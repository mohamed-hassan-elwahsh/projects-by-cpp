#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

struct Book
{
    string title;
    string author;
    string isbn;
    string genre;
    bool available;
};

bool compareByTitle(const Book& book1, const Book& book2)
{
    return book1.title < book2.title;
}

bool compareByAuthor(const Book& book1, const Book& book2)
{
    return book1.author < book2.author;
}

bool compareByGenre(const Book& book1, const Book& book2)
{
    return book1.genre < book2.genre;
}

template <typename T>
class BookCatalog
{
public:
    BookCatalog() {}
    ~BookCatalog() {}

    void addBook(T book)
    {
        books.push_back(book);
    }

    void removeBook(int index)
    {
        if (index >= 0 && index < books.size())
        {
            books.erase(books.begin() + index);
        }
        else
        {
            cout << "Invalid index!" << endl;
        }
    }

    void printCatalog()
    {
        for (int i = 0; i < books.size(); i++)
        {
            cout << "Title: " << books[i].title << endl;
            cout << "Author: " << books[i].author << endl;
            cout << "ISBN: " << books[i].isbn << endl;
            cout << "Genre: " << books[i].genre << endl;
            cout << "Availability: " << (books[i].available ? "Available" : "Not available") << endl;
            cout << endl;
        }
    }

    void searchBooks(string keyword)
    {
        bool found = false;
        for (int i = 0; i < books.size(); i++)
        {
            if (books[i].title == keyword || books[i].author == keyword ||
                    books[i].isbn == keyword || books[i].genre == keyword)
            {
                cout << "Title: " << books[i].title << endl;
                cout << "Author: " << books[i].author << endl;
                cout << "ISBN: " << books[i].isbn << endl;
                cout << "Genre: " << books[i].genre << endl;
                cout << "Availability: " << (books[i].available ? "Available" : "Not available") << endl;
                cout << endl;
                found = true;
            }
        }
        if (!found)
        {
            cout << "No matching books found." << endl;
        }
    }

    void borrowBook(int index)
    {
        if (index >= 0 && index < books.size())
        {
            if (books[index].available)
            {
                books[index].available = false;
                cout << "Book borrowed successfully!" << endl;
            }
            else
            {
                cout << "Book is not available for borrowing." << endl;
            }
        }
        else
        {
            cout << "Invalid index!" << endl;
        }
    }

    int getTotalBooks()
    {
        return books.size();
    }

    int getAvailableBooks()
    {
        int count = 0;
        for (int i = 0; i < books.size(); i++)
        {
            if (books[i].available)
            {
                count++;
            }
        }
        return count;
    }

    int getBorrowedBooks()
    {
        int count = 0;
        for (int i = 0; i < books.size(); i++)
        {
            if (!books[i].available)
            {
                count++;
            }
        }
        return count;
    }

private:
    vector<T> books;
};

int main()
{
    BookCatalog<Book> catalog;
    int choice;
    do
    {
        cout << "Choose an option:" << endl;
        cout << "1. Add a book" << endl;
        cout << "2. Remove a book" << endl;
        cout << "3. Print catalog" << endl;
        cout << "4. Search books" << endl;
        cout << "5. Borrow a book" << endl;
        cout << "6. Get book statistics" << endl;
        cout << "7. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
        {
            Book book;
            cout << "Enter book title: ";
            cin.ignore();
            getline(cin, book.title);
            cout << "Enter book author: ";
            getline(cin, book.author);
            cout << "Enter book ISBN: ";
            getline(cin, book.isbn);
            cout << "Enter book genre: ";
            getline(cin, book.genre);
            cout << "Is the book available? (1 for available, 0 for not available): ";
            cin >> book.available;
            catalog.addBook(book);
            cout << "Book added successfully!" << endl;
            break;
        }
        case 2:
        {
            int index;
            cout << "Enter the index of the book to remove: ";
            cin >> index;
            catalog.removeBook(index);
            break;
        }
        case 3:
            catalog.printCatalog();
            break;
        case 4:
        {
            string keyword;
            cout << "Enter a keyword to search for: ";
            cin.ignore();
            getline(cin, keyword);
            catalog.searchBooks(keyword);
            break;
        }
        case 5:
        {
            int index;
            cout << "Enter the index of the book to borrow: ";
            cin >> index;
            catalog.borrowBook(index);
            break;
        }

        case 6:
            cout << "Total books: " << catalog.getTotalBooks() << endl;
            cout << "Available books: " << catalog.getAvailableBooks() << endl;
            cout << "Borrowed books: " << catalog.getBorrowedBooks() << endl;
            break;
        case 7:
            cout << "Exiting..." << endl;
            break;
        default:
            cout << "Invalid choice!" << endl;
            break;
        }
        cout << endl;
    }
    while (choice != 7);

    return 0;
}
