#include <iostream>
#include <string>
using namespace std;

struct Book {
    int id;
    string title;
    Book* next;
};

class Library {
    Book* head;
public:
    Library() : head(NULL) {}

    void addBook(int id, string title) {
        Book* newBook = new Book{id, title, head};
        head = newBook;
    }

    void displayBooks() {
        Book* temp = head;
        while(temp) {
            cout << temp->id << " - " << temp->title << endl;
            temp = temp->next;
        }
    }

    void deleteBook(int id) {
        Book *temp = head, *prev = NULL;
        while(temp && temp->id != id) {
            prev = temp;
            temp = temp->next;
        }
        if(!temp) return;
        if(prev) prev->next = temp->next;
        else head = temp->next;
        delete temp;
    }
};

int main() {
    Library L;
    L.addBook(1, "DSA Basics");
    L.addBook(2, "C++ Guide");
    L.displayBooks();
    L.deleteBook(1);
    cout << "After deletion:\n";
    L.displayBooks();
}
