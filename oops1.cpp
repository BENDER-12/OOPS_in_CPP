#include <iostream>
using namespace std;

class Print {
public:
    void show(int x) { cout << "Integer: " << x << endl; }
    void show(double y) { cout << "Double: " << y << endl; }
};

int main() {
    Print p;
    p.show(5);       // calls int version
    p.show(5.5);     // calls double version
}



// #include <iostream>
// using namespace std;

// class Animal {
// public:
//     virtual void sound() { cout << "Animal sound" << endl; }
// };

// class Dog : public Animal {
// public:
//     void sound() override { cout << "Dog barks" << endl; }
// };

// int main() {
//     Animal* a = new Dog();
//     a->sound();   // runtime decision → "Dog barks"
//     delete a;
// }
