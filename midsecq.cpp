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
class Employe{
    public:
    string name;
    int id;
    double salary;
    Employe(){
        name="unknown";
        id=0;
        salary=0.00;


    }
    Employe(string n,int i,double s){
        name=n;
        id=i;
        salary=s;

    }
    Employe(Employe &e2){
        name=e2.name;
        id=e2.id;
        salary=e2.salary;
        cout <<"copy constractor called";
    }
    void showinfo(){
        cout<<"Name"<<name<<endl;
        cout<<"id"<<id<<endl;
        cout<<"salary"<<salary<<endl;
        cout <<"done";

    }
    ~Employe(){
        cout<<"destractor function called";
    }

};

int main() {
    Employe e1;
    Employe e2("raju",196,29.48);
    Employe e3(e2);
    cout << "employ detels";
    e1.showinfo();
    cout << "employ detels";
    e2.showinfo();
    cout << "employ detels";
    e3.showinfo();
    

    
    return 0;
}