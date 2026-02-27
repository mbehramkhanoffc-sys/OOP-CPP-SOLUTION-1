#include <iostream>
using namespace std;


class LibraryMaterial {
protected:
    string title;
    string author;
    int id;

public:
    LibraryMaterial(string t, string a, int i) {
        title = t;
        author = a;
        id = i;
    }

    virtual void display() = 0; 
};


class Book : public LibraryMaterial {
private:
    int pages;
    string genre;

public:
    Book(string t, string a, int i, int p, string g)
        : LibraryMaterial(t, a, i) {
        pages = p;
        genre = g;
    }

    void display() override {
        cout << "\n--- Book ---\n";
        cout << "Title: " << title << endl;
        cout << "Author: " << author << endl;
        cout << "ID: " << id << endl;
        cout << "Pages: " << pages << endl;
        cout << "Genre: " << genre << endl;
    }
};


class Magazine : public LibraryMaterial {
private:
    int issueNumber;
    string month;

public:
    Magazine(string t, string a, int i, int issue, string m)
        : LibraryMaterial(t, a, i) {
        issueNumber = issue;
        month = m;
    }

    void display() override {
        cout << "\n--- Magazine ---\n";
        cout << "Title: " << title << endl;
        cout << "Author: " << author << endl;
        cout << "ID: " << id << endl;
        cout << "Issue Number: " << issueNumber << endl;
        cout << "Month: " << month << endl;
    }
};


class AudioBook : public LibraryMaterial {
private:
    double duration;
    string narrator;

public:
    AudioBook(string t, string a, int i, double d, string n)
        : LibraryMaterial(t, a, i) {
        duration = d;
        narrator = n;
    }

    void display() override {
        cout << "\n--- Audio Book ---\n";
        cout << "Title: " << title << endl;
        cout << "Author: " << author << endl;
        cout << "ID: " << id << endl;
        cout << "Duration (hours): " << duration << endl;
        cout << "Narrator: " << narrator << endl;
    }
};

int main() {


    Book b1("The Great Gatsby", "F.", 101, 180, "Fiction");
    Book b2("1984", "George Orwell", 102, 328, "Dystopian");

    Magazine m1("National ", "Various", 201, 45, "January");
    Magazine m2("Time", "Various", 202, 12, "March");

    AudioBook a1("Atomic Habits", "Jamer", 301, 5.5, "James ");
    AudioBook a2("The Hobbit", "J.R.R. ", 302, 11.0, "Andy ");

    b1.display();
    b2.display();
    m1.display();
    m2.display();
    a1.display();
    a2.display();

    return 0;
}