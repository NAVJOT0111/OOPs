#include <iostream>
using namespace std;

class Customer {
    string name;
    int *data;

public:

    Customer(){
        name = "4";
        cout << "constructor" << name <<"\n";
    }

    Customer(string name){
        this->name = name;
        cout << "constructor" << name <<"\n";
    }

    ~Customer(){
        cout << "Destructor" << name << endl;
    }
};

int main(){
    Customer A1("1"),A2("2"), A3("3"); 
    Customer *A4 = new Customer;
    // A4 li memory destroy nahi hoi a 
    delete A4;
}

// constructor1
// constructor2
// constructor3
// constructor4
// Destructor3
// Destructor2
// Destructor1