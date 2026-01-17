#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

const int SIZE = 10;

struct Book {
    string title;
    string author;
    string publisher;
    string genre;
};

void printBook(const Book& b) {
    cout << "Title: " << b.title
        << " | Author: " << b.author
        << " | Publisher: " << b.publisher
        << " | Genre: " << b.genre << endl;
}

void printAll(const Book books[]) {
    for (int i = 0; i < SIZE; i++) {
        cout << i + 1 << ". ";
        printBook(books[i]);
    }
}

void editBook(Book& b) {
    cout << "Enter new title: ";
    getline(cin, b.title);
    cout << "Enter new author: ";
    getline(cin, b.author);
    cout << "Enter new publisher: ";
    getline(cin, b.publisher);
    cout << "Enter new genre: ";
    getline(cin, b.genre);
}

void searchByAuthor(const Book books[], const string& author) {
    bool found = false;
    for (int i = 0; i < SIZE; i++) {
        if (books[i].author == author) {
            printBook(books[i]);
            found = true;
        }
    }
    if (!found)
        cout << "No books found for this author.\n";
}

void searchByTitle(const Book books[], const string& title) {
    for (int i = 0; i < SIZE; i++) {
        if (books[i].title == title) {
            printBook(books[i]);
            return;
        }
    }
    cout << "Book not found.\n";
}

void sortByTitle(Book books[]) {
    sort(books, books + SIZE, [](const Book& a, const Book& b) {
        return a.title < b.title;
        });
}

void sortByAuthor(Book books[]) {
    sort(books, books + SIZE, [](const Book& a, const Book& b) {
        return a.author < b.author;
        });
}

void sortByPublisher(Book books[]) {
    sort(books, books + SIZE, [](const Book& a, const Book& b) {
        return a.publisher < b.publisher;
        });
}

int main() {
    Book library[SIZE] = {
        {"1984", "George Orwell", "Secker & Warburg", "Dystopian"},
        {"The Hobbit", "J.R.R. Tolkien", "Allen & Unwin", "Fantasy"},
        {"To Kill a Mockingbird", "Harper Lee", "J.B. Lippincott", "Novel"},
        {"Pride and Prejudice", "Jane Austen", "T. Egerton", "Romance"},
        {"The Catcher in the Rye", "J.D. Salinger", "Little, Brown", "Novel"},
        {"Moby-Dick", "Herman Melville", "Harper & Brothers", "Adventure"},
        {"The Great Gatsby", "F. Scott Fitzgerald", "Scribner", "Novel"},
        {"Brave New World", "Aldous Huxley", "Chatto & Windus", "Dystopian"},
        {"Fahrenheit 451", "Ray Bradbury", "Ballantine Books", "Science Fiction"},
        {"The Lord of the Rings", "J.R.R. Tolkien", "George Allen & Unwin", "Fantasy"}
    };

    cout << "All books:\n";
    printAll(library);

    cout << "\nSorted by title:\n";
    sortByTitle(library);
    printAll(library);

    cout << "\nSearch by author (J.R.R. Tolkien):\n";
    searchByAuthor(library, "J.R.R. Tolkien");

    cout << "\nSearch by title (1984):\n";
    searchByTitle(library, "1984");

    return 0;
}
