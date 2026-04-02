#include <iostream>
using namespace std;

class Media {
protected:
    string title, publicationDate, uniqueID, publisher;
public:
    Media(string t,string d,string id,string p)
        : title(t), publicationDate(d), uniqueID(id), publisher(p) {}

    virtual void displayInfo() {
        cout << "Title: " << title << "\nDate: " << publicationDate
             << "\nID: " << uniqueID << "\nPublisher: " << publisher << endl;
    }

    virtual void checkOut() { cout << title << " checked out.\n"; }
    virtual void returnItem() { cout << title << " returned.\n"; }
};

class Book : public Media {
    string author, ISBN;
    int pages;
public:
    Book(string t,string d,string id,string p,string a,string isbn,int pg)
        : Media(t,d,id,p), author(a), ISBN(isbn), pages(pg) {}

    void displayInfo() override {
        Media::displayInfo();
        cout << "Author: " << author << "\nISBN: " << ISBN
             << "\nPages: " << pages << endl;
    }
};

class DVD : public Media {
    string director, rating;
    int duration;
public:
    DVD(string t,string d,string id,string p,string dir,int dur,string r)
        : Media(t,d,id,p), director(dir), duration(dur), rating(r) {}

    void displayInfo() override {
        Media::displayInfo();
        cout << "Director: " << director << "\nDuration: " << duration
             << " mins\nRating: " << rating << endl;
    }
};

class CD : public Media {
    string artist, genre;
    int tracks;
public:
    CD(string t,string d,string id,string p,string art,int tr,string g)
        : Media(t,d,id,p), artist(art), tracks(tr), genre(g) {}

    void displayInfo() override {
        Media::displayInfo();
        cout << "Artist: " << artist << "\nTracks: " << tracks
             << "\nGenre: " << genre << endl;
    }
};

// Overloaded search functions
void search(string title) { cout << "Searching by title: " << title << endl; }
void search(int year) { cout << "Searching by publication year: " << year << endl; }
void search(string author, bool isAuthor) {
    if(isAuthor) cout << "Searching by author: " << author << endl;
}
