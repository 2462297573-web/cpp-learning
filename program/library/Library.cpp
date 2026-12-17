#include<iostream>
#include"Library.h"
#include"Book.h"
#include<string>
#include<fstream>
std::string fmtTime(std::time_t t){
    char buf[32];
    std::tm* lt = std::localtime(&t);
    std::strftime(buf, sizeof(buf), "%Y-%m-%d", lt);
    return std::string(buf);
}

void Library::addBook(const Book& b){
    if(books.find(b.getId())!=books.end()){
        std::cout<<"图书ID已被使用"<<std::endl;
        return;
    }
    else{
        books.insert({b.getId(), b}); 
        std::cout<<"图书添加成功"<<std::endl;
    }
    
}

void Library::printAll()const{
    if(books.empty()){
        std::cout<<"图书馆为空"<<std::endl;
        return;
    }
    else{
        for(auto it=books.begin();it!=books.end();it++){
            std::cout<<"ID: "<<it->second.getId()<<" "<<"Title: "<<it->second.getTitle()<<" "<<"Total: "<<it->second.getTotal()<<" "<<"Available: "<<it->second.getAvailable()<<std::endl;

        }
    }

}

bool Library::has(const std::string& id)const{
    return books.find(id)!=books.end();
}

Book* Library::find(const std::string& id){
    auto it = books.find(id);
    if(it!=books.end()){
        return &(it->second);
    }
    else{
        return nullptr;
    }
}

Result Library::borrowBook(const std::string&user_id, const std::string& id){
    auto it = books.find(id);
    if(it!=books.end()){
            for(const auto& loan : loans){
        if(loan.bookId == id &&loan.readerName == user_id && !loan.returned){
            
            return Result::ALREADY_BORROWED;
        }
    }
        if(it->second.borrowOne()){
            std::time_t now = std::time(nullptr);
            std::time_t due = now + 30 * 24 * 60 * 60; // 30天后
            loans.push_back({id, user_id, now, due, false});
            return Result::SUCCESS;
        }
        else{
            
            return Result::NO_AVAILABLE_COPIES;
        }
    }
    else{
       
        return Result::BOOK_NOT_FOUND;
    }
}
    
Result Library::returnBook(const std::string& user_id,const std::string& id){
    bool found =false;
    for(auto& loan : loans){
                if(loan.bookId == id && loan.readerName == user_id && !loan.returned){
                    
                    found=true;
                    loan.returned = true;
                    break;
                }
            }
            if(!found){
                return Result::NOT_BORROWED;
            }

    auto it = books.find(id);
    if(it!=books.end()){
        if(it->second.returnOne()){
            return Result::SUCCESS;
        }
        else{
            return Result::BOOK_NOT_FOUND;
        }
    }
    else{
        return Result::BOOK_NOT_FOUND;
    }
}

void Library::printLoan(const std::string& user_id)const{
    bool found = false;
    for(const auto& loan : loans){
        if(loan.readerName == user_id){
            found = true;
            std::cout<<"Book ID: "<<loan.bookId<<" Borrowed At: "<<fmtTime(loan.borrowAt)<<" Due At: "<<fmtTime(loan.dueAt)<<" Returned: "<<(loan.returned ? "Yes" : "No")<<std::endl;
            if(!loan.returned&& std::time(nullptr)>loan.dueAt){
                std::cout<<"[已逾期]"<<std::endl;
            }
        }
    }
    if(!found){
        std::cout<<"No loans found for user: "<<user_id<<std::endl;
    }
}

void Library::loadFromFile(const std::string& bookpath,const std::string& loanpath){
    std::ifstream inBook(bookpath);
    if(!inBook){
        std::cerr<<"无法打开文件: "<<bookpath<<std::endl;
        return;
    }
    std::string line;
    while(std::getline(inBook,line)){
        std::stringstream ss(line);
        std::string id,title;
        int total,available;
        std::getline(ss,id,'|');
        std::getline(ss,title,'|');
        ss>>total;ss.ignore(1);ss>>available;
        Book b(id,title,total);
        b.setAvailable(available);
        books.insert({id,b});
    }
    std::ifstream inLoan(loanpath);
    if(!inLoan)return;
    while(std::getline(inLoan,line)){
        std::stringstream ss(line);
        std::string bookId,readerName;
        std::time_t borrowAt,dueAt;
        std::getline(ss,bookId,'|');
        std::getline(ss,readerName,'|');
        ss >> borrowAt;
        ss.ignore(1);          // 跳过 '|'
        ss >> dueAt;
        ss.ignore(1);
        int ret=0;
        ss >> ret;             // 0 或 1
        loans.push_back({bookId, readerName, borrowAt, dueAt, ret != 0});



    }
}

void Library::saveToFile(const std::string& bookpath,const std::string& loanpath)const{
    std::ofstream outBook(bookpath);
    if(!outBook){
        std::cerr<<"无法写入文件"<<loanpath<<std::endl;
        return;
    }
    std::string line;
    for(const auto& kv:books){
        outBook<<kv.second.getId()<<'|'<<kv.second.getTitle()<<'|'<<kv.second.getTotal()<<'|'<<kv.second.getAvailable()<<'\n';
    }
    std::ofstream outLoan(loanpath);
    if(!outLoan)return;
    for(const auto& loan:loans){
        outLoan<<loan.bookId<<'|'<<loan.readerName<<'|'<<loan.borrowAt<<'|'<<loan.dueAt<<'|'<<loan.returned<<'\n';
    }
}
