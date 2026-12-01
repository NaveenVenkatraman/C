#include <iostream>
using namespace std;

class Employee{
    public:
    virtual void salary(){

    }
};

class OvertimeEmployee : public Employee{
    public:
    void salary(){

    }
}

int main(){
     int choice;
    
    cout << "1. Regular employee "<< endl;
    cout << "2. Overtime employee  " << endl;
    
    cout << "Enter the Choice : ";
    cin >> choice;

    if(choice == 1){
        announce.show();
    }
    else if(choice == 2){
        sportA.show();
    }
    else if(choice == 3){
        Announcement announce = sportA;
        announce.show(); 
    }
    return 0;
}