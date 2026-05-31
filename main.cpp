#include <iostream>
using namespace std;

class Library{
    public:
        Library(){

        };

        void listBooks(){
            // This function will list all the books in the library
        };

        void issueBook(string title){
            // This function will issue a book to a user
        };

        void returnBook(string title){
            // This function will return a book to the library
        };
};

class Book : public Library{
    public:
        string title;
        string author;
        bool isIssued;

        Book(string title, string author){
            this->title = title;
            this->author = author;
            this->isIssued = false;
        };


        void listBooks(){
            cout << "Title: " << title << ", Author: " << author << ", Issued: " << (isIssued ? "Yes" : "No") << endl;
        }

        void issueBook(){
            if(!isIssued){
                isIssued = true;
                cout << "You have issued: " << title << endl;
            } else {
                cout << "Sorry, " << title << " is already issued." << endl;
            }
        }

        void returnBook(){
            if(isIssued){
                isIssued = false;
                cout << "You have returned: " << title << endl;
            } else {
                cout << title << " was not issued." << endl;
            }
        }
};

int main(){

    Library library;

    //Book book1("The Great Gatsby", "F. Scott Fitzgerald");
    //Book book2("To Kill a Mockingbird", "Harper Lee");

    bool isRunning = true;

    do{
        cout << "Welcome to the Library Management System!" << endl;
        cout << "1. List Books" << endl;
        cout << "2. Issue Book" << endl;
        cout << "3. Return Book" << endl;
        cout << "4. Exit" << endl;
        cout << "Please select an option: ";

        int choice;
        cin >> choice;

        switch(choice){
            case 1:
                // List Books
                break;
            case 2:
                // Issue Book
                break;
            case 3:
                // Return Book
                break;
            case 4:
                isRunning = false;
                cout << "Exiting the system. Goodbye!" << endl;
                break;
            default:
                cout << "Invalid option. Please try again." << endl;
        }
    }while(isRunning);

    return 0;
}