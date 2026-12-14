#include<iostream>
#include "Book.h"
#include "Library.h"

int main(){
    Library lib;
    std::cout<<"欢迎来到图书管理系统"<<std::endl;
    std::cout<<"输入数字选择功能"<<std::endl;
    while(true){
        std::cout<<"1.添加图书"<<std::endl;
        std::cout<<"2.显示所有图书"<<std::endl;
        std::cout<<"3.查询书籍"<<std::endl;
        std::cout<<"4.借阅图书"<<std::endl;
        std::cout<<"5.归还图书"<<std::endl;
        std::cout<<"6.退出系统"<<std::endl;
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
                   if(Book* b= lib.borrowBook(userId, borrowId)){
                       std::cout<<"借阅成功"<<std::endl;
                           std::cout << "你借到了《" << b->getTitle() << "》" << std::endl;
                           std::cout << "剩余可借: " << b->getAvailable() << std::endl;
                   }
                   else{
                       std::cout<<"借阅失败"<<std::endl;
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
                    if(Book* returnedBook = lib.returnBook(userId, returnId)){
                        std::cout<<"归还成功"<<std::endl;
                        std::cout << "你归还了《" << returnedBook->getTitle() << "》" << std::endl;
                        std::cout << "剩余可借: " << returnedBook->getAvailable() << std::endl; 
                    }
                    else{
                        std::cout<<"您没有该书未还记录"<<std::endl;
                    }
                }
                else{
                    std::cout<<"图书馆没有该书"<<std::endl;
                }
                break;
            }
            case 6:{
                std::cout<<"退出系统"<<std::endl;
                return 0;
            }
            default:
                std::cout<<"输入错误，请重新输入"<<std::endl;
        }
    }
}