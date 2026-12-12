#include <iostream>
using namespace std;
#include <string>


class Book {
private:
   
    string title;
    string author;
    double price;
    int pages;

public:
    
    Book(string t, string a, double p, int pr)
    {
        title = t;
        author = a;
        price = p;
        pages = pr;
    }

  
     void displayInfo() {
        cout << "Title: " << title << endl;
        cout << "Author: " << author << endl;
        cout << "Price: $" << price << endl;
        cout << "Pages: " << pages << endl;
    }

    
     string getTitle() {
        return title;
    }

    
     double getPrice() {
        return price;
    }

     
     void changePrice(double newPrice) {
        price = newPrice;
    }
};

int main() {
    
    Book book1("amar jibon i", "Lee", 150.2, 281);
    Book book2("1971", "kazi", 122.99, 328);
    Book book3("bidrohi", "kazi", 922.99, 416);

   
    cout << "Book 1 Details:" << endl;
    book1.displayInfo();

    cout << "Book 2 Details:" << endl;
    book2.displayInfo();

    cout << "Book 3 Details:" << endl;
    book3.displayInfo();

    
    cout << "Book 1 Title: " << book1.getTitle() << endl;
    cout << "Book 2 Title: " << book2.getTitle() << endl;
    cout << "Book 3 Title: " << book3.getTitle() << endl;

    
    cout << "Book 1 Price: $" << book1.getPrice() << endl;
    cout << "Book 2 Price: $" << book2.getPrice() << endl;
    cout << "Book 3 Price: $" << book3.getPrice() << endl;

   
    book1.changePrice(168.99);
    cout << "Book 1 Price after change: $" << book1.getPrice() <<endl;

    return 0;
}