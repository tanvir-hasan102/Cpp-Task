/*Friend Function:
--A friend function is a function that is not a member of a class, but it is allowed to access its private and protected data.
exp:*/

#include <iostream>
using namespace std;
class Box {
private:
    int length; // Private variable
public:
    Box() {
        length = 0;
    }
    friend void printLength(Box b);
};
void printLength(Box b) {
    cout << "Length is: " << b.length << endl;
}
int main() {
    Box myBox;
    printLength(myBox);
    return 0;
}
/*
 Friend Class:
--A friend class is a class that is given access to the private and protected members of another class.
exp:*/
#include <iostream>
using namespace std;
class A {
private:
    int sec = 42;
    friend class B;
};
class B {
public:
    void showSec(A obj) {
        cout << "private member of A: " << obj.sec << endl;
    }
};