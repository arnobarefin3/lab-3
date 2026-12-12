#include <iostream>
#include <string>
#include <iomanip>
using namespace std ;
class BankAccount {
      private :
      string accountNumber ;
      double balance ;
      public :
       string acHolder ;

       BankAccount ( string hol , string accNum , double initialBalance ) {
       acHolder = hol ;
       accountNumber = accNum ;
       balance = initialBalance ;
       cout << " Account created for " << acHolder << endl ;
}

       void showAccount () {
       cout << fixed << setprecision (2) ;
       cout << "\n=== Account Details === " << endl ;
       cout << " Holder : " << acHolder << endl ;
       cout << " Account #: " << accountNumber << endl ;
       cout << " Balance : $" << balance << endl ;

}

              void deposit ( double amount ) {
             if( amount > 0) {
                balance += amount ;
              cout << " Deposited : $" << amount << endl ;
              cout << "New Balance : $" << balance << endl ;
} 
else {
cout << " Invalid deposit amount !" << endl ;
}
}

        void withdraw ( double amount ) {
         if( amount > 0 && amount <= balance ) {
            balance -= amount ;
      cout << " Withdrew : $" << amount << endl ;
      cout << "New Balance : $" << balance << endl ;
} 
else if( amount > balance ) {
   cout << " Insufficient funds !" << endl ;
   cout << " Current Balance : $" << balance << endl ;
} 
else {
cout << " Invalid withdrawal amount !" << endl ;
}
}

double checkBalance () {
return balance ;
}
};
int main () {
cout << " === Simple Banking System === " << endl ;
BankAccount account1 (" John Doe", " ACC001 ", 1000.00) ;
BankAccount account2 (" Jane Smith ", " ACC002 ", 500.00) ;



account1 . showAccount () ;
account2 . showAccount () ;



cout << "\n === Transactions === " << endl ;
account1 . deposit (250.50) ;
account1 . withdraw (100.75) ;
cout << "\n";
account2 . withdraw (600.00) ; 
account2 . deposit (200.00) ;
account2 . withdraw (150.00) ;


cout << "\n === Final Balances === " << endl ;
cout << account1 . acHolder << ": $" << account1 . checkBalance ()
<< endl ;
cout << account2 . acHolder << ": $" << account2 . checkBalance ()
<< endl ;
return 0;
}