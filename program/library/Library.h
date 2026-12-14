#include<iostream>
#include"Book.h"
#include<string>
#include<map>
#include<vector>
#include<ctime>

struct Loan{
     std::string bookId;
    std::string readerName;
    std::time_t borrowAt;
    std::time_t dueAt;
    bool returned;

};

class Library{
    private:
    std::map<std::string, Book> books;
    std::vector<Loan> loans;
    public:
    
    void addBook(const Book& b);
    void printAll()const;
    bool has(const std::string& id)const;
    Book* find(const std::string& id);
    Book* borrowBook(const std::string&user_id, const std::string& id);
    Book* returnBook(const std::string& user_id,const std::string& id);
    void printLoan(const std::string& user_id)const;
    
};
std::string fmtTime(std::time_t t);

