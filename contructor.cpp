#include <iostream>
using namespace std;

class Customer{
    string name;
    int acc_no;
    int balance;
    int *roi;

    public:

    // default constructor:
    // Customer(){

    // }

    // default constructor
    Customer(){
        name = "Nav";
        acc_no = 1;
        balance = 9999999;
        roi = new int[100];
    }

    //parameterized constructor
    // Customer(string name, int acc_no, int balance){
    //     this->name = a;
    //     this->acc_no = b;
    //     this->balance = c; 
    //     // jo v object apa create karde a ode address nu store karke rakhda a this, for no name confusion with other pointer

    // }

// inline constructor: 
inline Customer(string a, int b, int c): name(a), acc_no(b), balance(c){

}

    void display(){
        cout<<name<< " "<< acc_no << " "<< balance << endl;
    }

    // copy constructor:
    Customer(Customer &B){
        name = B.name;
        acc_no = B.acc_no;
        balance = B.balance;
    }
    // now B and A3 are showing the same things 

};

int main(){
    Customer A1; // not given any parameters to it
    Customer A2("jot",19,1000); 

    A1.display();
    A2.display();
    Customer A3(A2);
    A3.display();

    // another way of copying constructor:
    Customer A4;
    A4 = A2;
    A4.display();
}
// constructor overloading : when constructor name is same but parameters are different