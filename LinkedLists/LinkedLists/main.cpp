
#include <iostream>
using namespace std;

struct Book {
    string author;
    string title;
    string ISBN;
    Book* next;
};

class LinkedList {
private:
    Book* head;
public:
    LinkedList(){ head = nullptr; }
    void addEnd(string a, string t, string i);
    void display();
};

void LinkedList::addEnd(string a, string t, string i){
    // create node
    // if list is empty, make first node
    // if not empty, traverse and add at end
    Book* newBook = new Book;
    newBook->author = a;
    newBook->title = t;
    newBook->ISBN = i;
    newBook->next = nullptr;
    
    if (head == nullptr){
        head = newBook;
    } else {
        Book* temp = head;
        while (temp->next != nullptr){
            temp = temp->next;
        }
        temp->next = newBook;
    }
}

void LinkedList::display(){
    Book* cur = head;
    while (cur != nullptr){
        cout << "{ Author: " << cur->author << ", Title: " << cur->title << ", ISBN: " << cur->ISBN << " } " << endl;
        cur = cur->next;
    }
}


int main() {
    
    LinkedList library;
    library.addEnd("George Orwell", "1984", "9780451524935");
    library.addEnd("J.K. Rowling", "Harry Potter and the Sorcerer's Stone", "9780439554930");
    library.addEnd("F. Scott Fitzgerald", "The Great Gatsby", "9780743273565");
    library.addEnd("Harper Lee", "To Kill a Mockingbird", "9780060935467");
    library.addEnd("J.R.R. Tolkien", "The Lord of the Rings", "9780544003415");
    library.addEnd("Gabriel Garcia Marquez", "One Hundred Years of Solitude", "9780060883287");
    library.addEnd("Leo Tolstoy", "War and Peace", "9781400079988");
    library.display();
    return 0;
}
