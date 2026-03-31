#include <iostream>
using namespace std;

class Student{
    public:
    string name;
    int age, roll_no;
    string grade;

    // // function getter and setter
    // public:
    // void setName(string s){
    //     if(s.size() == 0){
    //         cout << "Invalid name" << " ";
    //         return;
    //     }
    //     name = s;
    // }
    // void setAge(int a){
    //     age = a;
    // }
    //  void setRoll_no(int b){
    //     roll_no = b;
    // }
    // void setGrade(string  a){
    //     grade = a;
    // }

    // // only retrieve grade when  particular pin is given
    // string getGrade(int pin){
    //     if(pin == 123)
    //      return grade;

    //      return " ";
    // }

    // void getname(){
    //     cout << name << "\n";
    // }


};

int main(){
    Student s1;

    // s1.name = "navjot";
    // s1.age = 20;
    // s1.roll_no = 48;
    // s1.grade = "s";

    // s1.setName("Rohit");
    // s1.setAge(24);
    // s1.setGrade("s");
    // s1.getname();
    // cout << s1.getGrade(123);   // the function is only returning the grade not printing it

    // for dynamic object
    Student *s = new Student;
    (*s).name = "Rohit";
    (*s).age = 25;
    s -> roll_no = 49;
    (*s).grade = "S";

    cout << (*s).grade << " " ;

}