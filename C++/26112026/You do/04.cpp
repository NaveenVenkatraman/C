#include <iostream>
using namespace std;

class Delivery{
    public:

    virtual charge();
};

class PriorityDelivery : public Delivery{
    void charge(){
        cout << "Delivery charge : "<< weight * 50;
    }
    void serviceFee(double weight , int fee){
        cout << "Delivery charge : "<< (weight * 50) + fee;
    }
};

int main(){
    Delivery d;
    PriorityDelivery pd;
    d = pd;
    int choice,fee;
    double weight;
    cout << "1. Standard delivery " << endl;
    cout << "2. Priority delivery " << endl;
    cout << "Enter the Choice : ";
    cin >> choice;

    cout << "Enter the Weight : ";
    cin >> weight;
    if(choice == 1){
        d.charge(weight);
    }else if(choice == 2){
        int fee;
        cout << "Enter the Service fee : ";
        cin >> fee;
        d.serviceFee(weight,fee);

    }
    return 0;
}