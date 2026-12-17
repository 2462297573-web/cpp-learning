#include<cassert>
#include<cstdio>
#include "../Book.h"
#include "../Library.h"

void test_book_borrow(){
    Book b("T1","title",2);
    assert(b.getAvailable()==2);
    assert(b.borrowOne());      // 2 -> 1
    assert(b.borrowOne());      // 1 -> 0
    assert(!b.borrowOne());     // 0 -> 失败
    assert(b.returnOne());      // 0 -> 1
    assert(b.getAvailable() == 1);
    std::cout << "[PASS] Book borrow/return" << std::endl;
}

void test_add_and_find() {
    Library lib;
    lib.addBook(Book("B1", "A", 2));
    lib.addBook(Book("B1", "dup", 5));        // 重复 id → 不应覆盖
    assert(lib.has("B1"));
    assert(lib.find("B1")->getTotal() == 2);
    assert(!lib.has("B9"));
    assert(lib.find("B9") == nullptr);
    std::cout << "[PASS] add/find" << std::endl;
}

void test_borrow_rules() {
    Library lib;
    lib.addBook(Book("B1", "A", 2));
    assert(lib.borrowBook("u1", "B1") == Result::SUCCESS);
    assert(lib.borrowBook("u1", "B1") == Result::ALREADY_BORROWED);   // 重复借
    assert(lib.borrowBook("u2", "B1") == Result::SUCCESS);            // 别人借同一本
    assert(lib.borrowBook("u2", "B9") == Result::BOOK_NOT_FOUND);     // 不存在的书
    std::cout << "[PASS] borrow rules" << std::endl;
}

void test_return_rules() {
    Library lib;
    lib.addBook(Book("B1", "A", 1));
    lib.borrowBook("u1", "B1");
    assert(lib.returnBook("u1", "B1") == Result::SUCCESS);
    assert(lib.returnBook("u1", "B1") == Result::NOT_BORROWED);       // 还两次
    std::cout << "[PASS] return rules" << std::endl;
}

void test_save_load_roundtrip() {
    Library lib;
    lib.addBook(Book("B1", "A", 3));
    lib.borrowBook("u1", "B1");                 // available 3 -> 2
    lib.saveToFile("test_books.txt", "test_loans.txt");

    Library lib2;
    lib2.loadFromFile("test_books.txt", "test_loans.txt");
    assert(lib2.has("B1"));
    assert(lib2.find("B1")->getAvailable() == 2);
    assert(lib2.borrowBook("u1", "B1") == Result::ALREADY_BORROWED);  // loans 也读回来了
    remove("test_books.txt");
    remove("test_loans.txt");
    std::cout << "[PASS] save/load roundtrip" << std::endl;
}

int main(){
    test_book_borrow();
    test_add_and_find();
    test_borrow_rules();
    test_return_rules();
    test_save_load_roundtrip();
    std::cout << "全部通过" << std::endl;
}

