#include <iostream>
using namespace std;

class Reception{
    string name;
    string department;
    public:
    void welcome(string name){
        this->name = name;
        cout << "Welcome " << this->name;
    }

    void welcome(string name,string dept){
        this->name = name;
        this->department = dept;
        cout << "Welcome "<<this->name <<" to "<<this->department;
    }
    
};

int main(){
    Reception guest;
    int choice;
    string name,dept;
    cout << "1. Name only "<< endl;
    cout << "2. Name and department " << endl;
    
    cout << "Enter the Choice : ";
    cin >> choice;
    if(choice == 1){
        cout << "Enter visitor name : ";
        cin >> name;
        guest.welcome(name);
    }else if(choice == 2){
        cout << "Enter visitor name : ";
        cin >> name;
        cout << "Enter the department : ";
        cin >> dept;
        guest.welcome(name,dept);
    }
    return 0;
}