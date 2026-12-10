#include<iostream>
#include "Book.h"

int main(){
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
            case 1:
                //添加图书
                break;
            case 2:
                //显示所有图书
                break;
            case 3:
                //查询书籍
                break;
            case 4:
                //借阅图书
                break;
            case 5:
                //归还图书
                break;
            case 6:
                std::cout<<"退出系统"<<std::endl;
                return 0;
            default:
                std::cout<<"输入错误，请重新输入"<<std::endl;
        }
    }
}