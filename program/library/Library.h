#include<iostream>
#include"Book.h"
#include<string>
#include<map>
#include<vector>
#include<ctime>
#include<fstream>
#include<sstream>

enum class Result{
    SUCCESS,
    BOOK_NOT_FOUND,
    NO_AVAILABLE_COPIES,
    ALREADY_BORROWED,
    NOT_BORROWED
};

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
    Result borrowBook(const std::string&user_id, const std::string& id);
    Result returnBook(const std::string& user_id,const std::string& id);
    void printLoan(const std::string& user_id)const;
    void loadFromFile(const std::string& bookpath,const std::string& loanpath); 
    void saveToFile(const std::string& bookpath,const std::string& loanpath)const;  
    
    
};
std::string fmtTime(std::time_t t);

