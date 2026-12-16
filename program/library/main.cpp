#include<iostream>
#include "Book.h"
#include "Library.h"

const std::string BOOK_FILE = "books.txt";
const std::string LOAN_FILE = "loans.txt";

int main(){
    Library lib;
    lib.loadFromFile(BOOK_FILE,LOAN_FILE);
    std::cout<<"欢迎来到图书管理系统"<<std::endl;
    std::cout<<"输入数字选择功能"<<std::endl;
    while(true){
        
        std::cout<<"1.添加图书"<<std::endl;
        std::cout<<"2.显示所有图书"<<std::endl;
        std::cout<<"3.查询书籍"<<std::endl;
        std::cout<<"4.借阅图书"<<std::endl;
        std::cout<<"5.归还图书"<<std::endl;
        std::cout<<"6.查询借阅记录"<<std::endl;
        std::cout<<"7.退出系统"<<std::endl;

        int choice;
        if(!(std::cin>>choice)){
            std::cout<<"输入错误，请重新输入"<<std::endl;
            std::cin.clear();
            std::cin.ignore(10000,'\n');
            continue;
        }

        switch(choice){

            case 1:{
                std::cout<<"请输入图书ID: ";
                std::string id;
                std::cin>>id;
                if(lib.has(id)){
                    std::cout<<"图书ID已存在，请重新输入"<<std::endl;
                    break;
                }
                std::cout<<"请输入图书标题: ";
                std::string title;
                getline(std::cin>>std::ws, title);
                std::cout<<"请输入图书总数: ";
                int total;
                std::cin>>total;
                Book b(id, title, total);
                lib.addBook(b);
                lib.saveToFile(BOOK_FILE,LOAN_FILE);
                break;
            }

            case 2:{
                lib.printAll();
                break;
            }

            case 3:{
                std::cout<<"请输入要查询的图书ID: ";
                std::string bookId;
                std::cin>>bookId;
                if(Book* book = lib.find(bookId)){
                    book->print();
                }
                else{
                    std::cout<<"图书馆没有该书"<<std::endl;
                }
                break;
            }

            case 4:{
                std::cout<<"请输入用户ID: ";
                std::string userId;
                std::cin>>userId;
                std::cout<<"请输入要借阅的图书ID: ";
                std::string borrowId;   
                std::cin>>borrowId;
                if(Book* book = lib.find(borrowId)){
                   switch(lib.borrowBook(userId, borrowId)){

                       case Result::SUCCESS:

                       lib.saveToFile(BOOK_FILE,LOAN_FILE);
                       std::cout<<"借阅成功"<<std::endl;

                           std::cout << "你借到了《" << book->getTitle() << "》" << std::endl;
                           std::cout << "剩余可借: " << book->getAvailable() << std::endl;
                            break;

                       case Result::ALREADY_BORROWED:
                       std::cout << "您已经借阅这本书但未归还，无法借阅" << std::endl;
                       break;

                       case Result::NO_AVAILABLE_COPIES:
                       std::cout << "该书已借完，无法借阅" << std::endl;
                       break;

                       case Result::BOOK_NOT_FOUND:
                       std::cout << "图书馆没有该书" << std::endl;
                       break;
                   }
                   
                   }
                else{
                    std::cout<<"图书馆没有该书"<<std::endl;
                }
                break;
            }

            case 5:{
                std::cout<<"请输入用户ID: ";
                std::string userId;
                std::cin>>userId;
                std::cout<<"请输入要归还的图书ID: ";
                std::string returnId;
                std::cin>>returnId;
                if(Book* book = lib.find(returnId)){
                    switch(lib.returnBook(userId, returnId)){
                        case Result::SUCCESS:
                            std::cout<<"归还成功"<<std::endl;
                            std::cout << "你归还了《" << book->getTitle() << "》" << std::endl;
                            std::cout << "剩余可借: " << book->getAvailable() << std::endl; 
                            break;
                        case Result::BOOK_NOT_FOUND:
                            std::cout<<"您没有该书未还记录"<<std::endl;
                            break;
                    }
                }
                else{
                    std::cout<<"图书馆没有该书"<<std::endl;
                }
                break;
            }

            case 6:{
                std::cout<<"查询借阅记录"<<std::endl;
                std::cout<<"请输入用户ID：";
                std::string userId;
                std::cin>>userId;
                lib.printLoan(userId); // Implementation for querying borrowing records
                break;
            }

            case 7:{
                std::cout<<"退出系统"<<std::endl;
                lib.saveToFile(BOOK_FILE,LOAN_FILE);
                return 0;
            }
            default:
                std::cout<<"输入错误，请重新输入"<<std::endl;
        }
    }
}