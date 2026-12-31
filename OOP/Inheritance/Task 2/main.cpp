#include <iostream>
#include <vector>
#include <string>

using namespace std;

class LibraryItem {
    protected:
        string title;
        string authorOrDirector;
        int publicationYear;

    public:

        LibraryItem(string title, string authorOrDirector, int publicationYear) {
            this->title = title;
            this->authorOrDirector = authorOrDirector;
            this->publicationYear = publicationYear;
        }

        void displayInfo() const {
            cout << "Title: " << title << endl;
            cout << "Author: " << authorOrDirector << endl;
            cout << "Publication Date: " << publicationYear << endl;
        }

};


class Book : public LibraryItem {
    private:
        string isbn;

    public:

        Book(string title, string authorOrDirector, int publicationYear, string isbn)
            : LibraryItem(title, authorOrDirector, publicationYear) {
                this->isbn = isbn;
}
        void displayInfo() const{
            LibraryItem::displayInfo();

            cout << "ISBN: " << isbn << endl;
        }
};


class DVD : public LibraryItem {
    private:
        int runtime;

    public:

         DVD(string title, string authorOrDirector, int publicationYear, int runtime)
            : LibraryItem(title, authorOrDirector, publicationYear) {

                this->runtime = runtime;
        }

        void displayInfo() const{
            LibraryItem::displayInfo();

            cout << "Runtime: " << runtime << endl;
        }
};


class Library {
    private:
        vector<Book*> books;
        vector<DVD*> dvds;

    public:
        void addBook(Book* book) {
            books.push_back(book);
        }

        void addDVD(DVD* dvd) {
            dvds.push_back(dvd);
        }

        void displayAllItems() const {

            for (Book* book : books) {
                book->displayInfo();
            }

            for (DVD* dvd :dvds) {
                dvd->displayInfo();
            }

        }

};

int main() {

    Library library;

    Book book("The Great Gatsby", "F. Scott Fitzgerald", 1925, "978-3-16-148410-0");
    DVD  dvd("Inception", "Christopher Nolan", 2010, 148);

    library.addBook(&book);
    library.addDVD(&dvd);

    library.displayAllItems();

    return 0;
}
