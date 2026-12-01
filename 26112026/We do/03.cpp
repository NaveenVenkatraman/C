#include <iostream>
using namespace std;

class Announcement {
    public:
        void show(){ 
            cout << "General announcement";
        }    
};
class SportsAnnouncement : public Announcement{
    public:
        void show(){ 
            cout << "Sports announcement";
        }    
};

int main(){
    SportsAnnouncement sportA;
    Announcement announce;
    int choice;
    
    cout << "1. General annoucement "<< endl;
    cout << "2. Sports announcement  " << endl;
    cout << "3. General through sports object  " << endl;
    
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