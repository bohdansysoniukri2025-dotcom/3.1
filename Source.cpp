#include "Ellipse.h"

using namespace std;

Pair processPair(Pair p) {
    cout << "Processing Pair product: " << p.product() << endl;
    return p;
}

int main() {

    Pair p1(10, 20);
    Ellipse e1(5.5, 3.2);

    cout << "Pair 1: " << p1 << endl;
    cout << "Ellipse 1: " << e1 << endl;
    cout << "Area of Ellipse: " << e1.area() << endl;
    cout << "Perimeter of Ellipse: " << e1.perimeter() << endl;

    cout << "\n--- Demonstration of Liskov Substitution Principle ---" << endl;

    Pair p2 = processPair(e1); 
    cout << "Returned pair: " << p2 << endl;

    cout << "\n--- Array of Base Class Pointers ---" << endl;
    Pair* arr[2];
    arr[0] = new Pair(1, 2);
    arr[1] = new Ellipse(4, 5); 

    for (int i = 0; i < 2; i++) {
        cout << "Object " << i << ": " << (string)*arr[i] << " | Product: " << arr[i]->product() << endl;
        delete arr[i];
    }

    cout << "\n--- Input test ---" << endl;
    Ellipse e_user;
    cin >> e_user;
    cout << "You entered: " << e_user << endl;

    return 0;
}