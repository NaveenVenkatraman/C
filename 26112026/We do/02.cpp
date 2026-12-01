#include <iostream>
#include <iomanip>
using namespace std;

class BoardCalculator{
    public:
        void area(int side){
            cout << fixed << setprecision(2);
            cout << "Area : "<< (double)side * side << " square meters";
        }
        void area(double length, double width){
            cout << fixed << setprecision(2);
            cout << "Area : "<< length * width <<" square meters";
        }
};

int main(){
    BoardCalculator calc;
    int choice;
    int side;
    double length,width;
    cout << "1. Square "<< endl;
    cout << "2. Rectangle " << endl;
    
    cout << "Enter the Choice : ";
    cin >> choice;

    if(choice == 1){
        cout << "Enter the Side : ";
        cin >> side;
        calc.area(side);
    }else if(choice == 2){
        cout << "Enter the length : ";
        cin >> length;
        cout << "Enter the width : ";
        cin >> width;
        calc.area(length,width);
    }
    return 0;
}