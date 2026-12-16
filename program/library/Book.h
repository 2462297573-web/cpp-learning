#pragma once
#include<iostream>
#include<string>


class Book{
    std::string id;
    std::string title;
    int total;
    int available;
    public:
    std::string getId() const;
    std::string getTitle() const;
    int getTotal() const;
    int getAvailable() const;
    Book(std::string id,std::string title,int total);
    void print() const;
    bool borrowOne();
    bool returnOne();
    void setAvailable(int available){
        this->available = available;
    }
    
};
    
