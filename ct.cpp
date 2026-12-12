#include <iostream>
#include <string>
#include <iomanip>
#include <cmath>
#include <algorithm>
#include <vector>
#include <array>
#include <cstring>
#include <cstdlib>

using namespace std;
class Book{
    public:
    int book_id;
    string titel;
    double price;
    
    Book(int book_id,string title){
        this->book_id=book_id;
        this->titel=title;

    }
    Book(int book_id,string title,double price){
        this->book_id=book_id;
        this->titel=title;
        this->price=price;

    }
    void display(){
        cout <<book_id <<endl;
        cout <<titel <<endl;
        cout <<price <<endl;
    }
};

int main() {
    Book b1();
    Book b2(11,"eeee");
    Book b3(198,"ghhh",29.03);
    cout <<"Book" <<endl;
    b2.display();

    return 0;
}