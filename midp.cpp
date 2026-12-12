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
    int bookid;
    string booktitel;
    string authorname;
    double price;
     //defalt constractor called
    Book(){
        bookid=0;
        booktitel="unknown";
        authorname="unknown";
        price=0.00;

    }
    Book(int bookid,string booktitel,string authorname,double price){
      
        this->bookid=bookid;
        this->booktitel=booktitel;
        this->authorname=authorname;
        this->price=price;

    }



};
class Member{
    public:
    int memberID;
  string memberName;
  string memberEmail;
  int  *borrowedBookIDs;
  int borrowedCount;
  int capacity;
  double totalFine;
  //default constractor called
  Member(){
    memberID = 0;
    memberName = "Unknown";
   memberEmail = "Not Assigned";
   *borrowedBookIDs= 0;
   totalFine = 0;

  }
  //peramitarized costractor called
  Member(int memberID,string memberName,string memberEmail){
    this->memberID=memberID;
    this->memberName=memberName;
    this->memberEmail=memberEmail;
   
  }


};

int main() {
    
    return 0;
}