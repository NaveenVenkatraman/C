
#include <iostream>
using namespace std;

class Notification {
public:
    void send() {
        cout << "General notification" << endl;
    }
};

class EmailNotification : public Notification {
public:
    void send() {
        cout << "Email notification" << endl;
    }
};

int main() {
    int choice;

    cout << "1. Direct email call" << endl;
    cout << "2. Explicit base call" << endl;
    cout << "3. Base reference call" << endl;

    cout << "Enter choice: ";
    cin >> choice;

    EmailNotification email;

    if (choice == 1) {
        email.send();
    }
    else if (choice == 2) {
        email.Notification::send();
    }
    else if (choice == 3) {
        EmailNotification email;

Notification* ptr = &email;
ptr->send();
    }

    return 0;
}
