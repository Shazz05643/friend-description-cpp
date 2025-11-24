#include <iostream>
using namespace std;

class Friend {
private:
    string name;
    int age;
    string gender;
    string hobby;

public:
    // Setter method
    void setDetails(string n, int a, string g, string h) {
        name = n;
        age = a;
        gender = g;
        hobby = h;
    }

    // Display method
    void displayDetails() {
        cout << "My friend's name is " << name << "." << endl;
        cout << "They are " << age << " years old." << endl;
        cout << "Their gender is: " << gender << endl;
        cout << "Their hobby is " << hobby << "." << endl;
    }
};

int main() {
    Friend f1;

    string n, g, h;
    int a;

    cout << "Enter friend's name: ";
    getline(cin, n);

    cout << "Enter friend's age: ";
    cin >> a;

    cout << "Enter friend's gender: ";
    cin >> g;

    cout << "Enter friend's hobby: ";
    getline(cin, h);

    f1.setDetails(n, a, g, h);

    cout << "\n--- Friend Description ---\n";
    f1.displayDetails();

    return 0;
}

