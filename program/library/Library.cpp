#include<iostream>
#include"Library.h"
#include"Book.h"
#include<string>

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

Book* Library::borrowBook(const std::string&user_id, const std::string& id){
    auto it = books.find(id);
    if(it!=books.end()){
            for(const auto& loan : loans){
        if(loan.bookId == id &&loan.readerName == user_id && !loan.returned){
            std::cout << "您已经借阅这本书但未归还，无法借阅" << std::endl;
            return nullptr;
        }
    }
        if(it->second.borrowOne()){
            std::time_t now = std::time(nullptr);
            std::time_t due = now + 30 * 24 * 60 * 60; // 30天后
            loans.push_back({id, user_id, now, due, false});
            return &(it->second);
        }
        else{
            std::cout<<"图书已借完"<<std::endl;
            return nullptr;
        }
    }
    else{
        std::cout<<"图书馆没有该书"<<std::endl;
        return nullptr;
    }
}

Book* Library::returnBook(const std::string& user_id,const std::string& id){
    for(auto& loan : loans){
                if(loan.bookId == id && loan.readerName == user_id && !loan.returned){
                    loan.returned = true;
                    break;
                }
            }
    auto it = books.find(id);
    if(it!=books.end()){
        if(it->second.returnOne()){
            return &(it->second);
        }
        else{
            return nullptr;
        }
    }
    else{
        std::cout<<"图书馆没有该书"<<std::endl;
        return nullptr;
    }
}

void Library::printLoan(const std::string& user_id)const{
    bool found = false;
    for(const auto& loan : loans){
        if(loan.readerName == user_id){
            found = true;
            std::cout<<"Book ID: "<<loan.bookId<<" Borrowed At: "<<fmtTime(loan.borrowAt)<<" Due At: "<<fmtTime(loan.dueAt)<<" Returned: "<<(loan.returned ? "Yes" : "No")<<std::endl;
        }
    }
    if(!found){
        std::cout<<"No loans found for user: "<<user_id<<std::endl;
    }
}
