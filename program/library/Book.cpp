#include"Book.h"
#include<iostream>

Book::Book(std::string id,std::string title,int total):id(id),title(title),total(total),available(total){}

std::string Book::getId() const{
    return id;
}

std::string Book::getTitle() const{
    return title;
}
int Book::getTotal()const{
    return total;
}

int Book::getAvailable()const{
    return available;
}

void Book::print() const{
    std::cout<<"ID: "<<id<<std::endl;
    std::cout<<"Title: "<<title<<std::endl;
    std::cout<<"Total: "<<total<<std::endl;
    std::cout<<"Available: "<<available<<std::endl;
}

bool Book::borrowOne(){

    if(available>0){
        available--;
        return true;
    }
    else{
        return false;
    }
}

bool Book::returnOne(){
    if(available<total){
        available++;
        return true;
    }
        else{
            return false;
    }
}