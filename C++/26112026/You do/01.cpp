
#include <iostream>
using namespace std;

class VolumeCalculator {
public:
    int volume(int side) {
        return side * side * side;
    }

    int volume(int length, int width, int height) {
        return length * width * height;
    }
};

int main() {
    VolumeCalculator obj;

    int choice;
    int side, length, width, height;

    cout << "1. Cube" << endl;
    cout << "2. Rectangular carton" << endl;

    cout << "Enter choice: ";
    cin >> choice;

    if (choice == 1) {
        cout << "Enter side: ";
        cin >> side;

        cout << "Volume: " << obj.volume(side)
             << " cubic centimetres" << endl;
    }
    else if (choice == 2) {
        cout << "Enter length: ";
        cin >> length;

        cout << "Enter width: ";
        cin >> width;

        cout << "Enter height: ";
        cin >> height;

        cout << "Volume: " << obj.volume(length, width, height)
             << " cubic centimetres" << endl;
    }

    return 0;
}
