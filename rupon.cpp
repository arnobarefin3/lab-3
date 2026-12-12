#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

//================ BOOK CLASS ================
class Book
{
private:
    int bookID;
    string bookTitle;
    string authorName;
    double price;

public:
    // Default Constructor
    Book()
    {
        bookID = 0;
        bookTitle = "Unknown";
        authorName = "Unknown";
        price = 0;
    }

    // Parameterized Constructor
    Book(int bookID, string bookTitle, string authorName, double price)
    {
        this->bookID = bookID;
        this->bookTitle = bookTitle;
        this->authorName = authorName;
        this->price = price;
    }

    // Copy Constructor
    Book(const Book &b)
    {
        bookID = b.bookID;
        bookTitle = b.bookTitle;
        authorName = b.authorName;
        price = b.price;
    }

    // Setters
    void setall(int bookID, string bookTitle, string authorName, double price)
    {
        this->bookID = bookID;
        this->bookTitle = bookTitle;
        this->authorName = authorName;
        this->price = price;
    }

    // Getters
    int getBookID()
    {
        return bookID;
    }

    string getBookTitle()
    {
        return bookTitle;
    }

    string getAuthorName()
    {
        return authorName;
    }

    double getPrice()
    {
        return price;
    }

    void displayBook()
    {
        cout << "Book ID : " << bookID << endl;
        cout << "Title   : " << bookTitle << endl;
        cout << "Author  : " << authorName << endl;
        cout << "Price   : " << price << endl;
    }
};

//================ MEMBER CLASS ================
class Member
{
private:
    int memberID;
    string memberName;
    string memberEmail;

    int *borrowedBookIDs;
    int borrowedCount;
    int capacity;

    double totalFine;

public:
    // Default Constructor
    Member()
    {
        memberID = 0;
        memberName = "Unknown";
        memberEmail = "Unknown";
        capacity = 5;
        borrowedCount = 0;
        totalFine = 0;
        borrowedBookIDs = new int[capacity];
    }

    // Parameterized Constructor
    Member(int memberID, string memberName, string memberEmail, int capacity)
    {
        this->memberID = memberID;
        this->memberName = memberName;
        this->memberEmail = memberEmail;
        this->capacity = capacity;
        borrowedCount = 0;
        totalFine = 0;

        borrowedBookIDs = new int[capacity];
    }

    // Copy Constructor (Deep Copy)
    Member(const Member &m)
    {
        memberID = m.memberID;
        memberName = m.memberName;
        memberEmail = m.memberEmail;
        capacity = m.capacity;
        borrowedCount = m.borrowedCount;
        totalFine = m.totalFine;

        borrowedBookIDs = new int[capacity];

        for (int i = 0; i < borrowedCount; i++)
        {
            borrowedBookIDs[i] = m.borrowedBookIDs[i];
        }
    }

    // Destructor
    ~Member()
    {
        delete[] borrowedBookIDs;
        cout << "Memory released for Member: " << memberName << endl;
    }

    // Setters
    void setMemberID(int memberID)
    {
        this->memberID = memberID;
    }

    void setMemberName(string memberName)
    {
        this->memberName = memberName;
    }

    void setMemberEmail(string memberEmail)
    {
        this->memberEmail = memberEmail;
    }

    // Getters
    int getMemberID()
    {
        return memberID;
    }

    string getMemberName()
    {
        return memberName;
    }

    string getMemberEmail()
    {
        return memberEmail;
    }

    double getTotalFine()
    {
        return totalFine;
    }

    // Borrow Book
    void borrowBook(int bookID)
    {
        if (borrowedCount < capacity)
        {
            borrowedBookIDs[borrowedCount] = bookID;
            borrowedCount++;

            cout << "Book " << bookID << " borrowed successfully.\n";
        }
        else
        {
            cout << "Borrow limit reached.\n";
        }
    }

    // Return Book
    void returnBook(int bookID)
    {
        bool found = false;

        for (int i = 0; i < borrowedCount; i++)
        {
            if (borrowedBookIDs[i] == bookID)
            {
                found = true;

                for (int j = i; j < borrowedCount - 1; j++)
                {
                    borrowedBookIDs[j] = borrowedBookIDs[j + 1];
                }

                borrowedCount--;

                cout << "Book returned successfully.\n";
                break;
            }
        }

        if (!found)
        {
            cout << "Book not found.\n";
        }
    }

    // Fine
    void addFine(double amount)
    {
        totalFine += amount;
    }

    // Display Member
    void displayMember()
    {
        cout << "\nMember ID    : " << memberID << endl;
        cout << "Name         : " << memberName << endl;
        cout << "Email        : " << memberEmail << endl;

        cout << "Borrowed IDs : ";

        if (borrowedCount == 0)
        {
            cout << "None";
        }
        else
        {
            for (int i = 0; i < borrowedCount; i++)
            {
                cout << borrowedBookIDs[i] << " ";
            }
        }

        cout << endl;

        cout << "Total Fine   : " << totalFine << endl;
    }

    // Friend Function
    friend void compareFine(Member &, Member &);
};

// Friend Function
void compareFine(Member &m1, Member &m2)
{
    if (m1.totalFine > m2.totalFine)
    {
        cout << m1.memberName << " has higher fine.\n";
    }
    else if (m2.totalFine > m1.totalFine)
    {
        cout << m2.memberName << " has higher fine.\n";
    }
    else
    {
        cout << "Both members have equal fine.\n";
    }
}

//================ MAIN ================
int main()
{
    cout << fixed << setprecision(2);

    // Book Objects
    Book b1(101, "C++ Programming", "Bjarne Stroustrup", 1200);
    Book b2(102, "Data Structures", "Mark Allen", 900);

    // Copy Constructor
    Book b3 = b1;

    cout << "====== BOOK INFORMATION ======\n";

    b1.displayBook();

    cout << endl;

    b2.displayBook();

    cout << "\nCopied Book:\n";

    b3.displayBook();

    // Dynamic Member Objects
    Member *m1 = new Member(1, "Arefin Arnob", "arefin@gmail.com", 3);
    Member *m2 = new Member(2, "Rahim", "rahim@gmail.com", 2);

    // Borrow Books
    m1->borrowBook(101);
    m1->borrowBook(102);

    m2->borrowBook(102);

    // Fine
    m1->addFine(50);
    m2->addFine(20);

    // Return Book
    m1->returnBook(101);

    cout << "\n====== MEMBER INFORMATION ======\n";

    m1->displayMember();
    m2->displayMember();

    cout << endl;

    compareFine(*m1, *m2);

    delete m1;
    delete m2;

    return 0;
}