#include "Rational.h"

Pair processBaseObject(Pair p) {
    cout << "[Function call] Processing object: " << (string)p << endl;
    return p;
}

int main() {
    
    Pair p1(10, 5);             
    Rational r1(1, 2);         
    Rational r2(r1);            
    Rational r3;                

    cout << "Enter values for Rational r3 (numerator then denominator):" << endl;
    cin >> r3;

    
    cout << "\n--- Comparison Results ---" << endl;
    cout << "Pair p1: " << p1 << endl;
    cout << "Rational r1: " << r1 << ", r3: " << r3 << endl;

    if (r1 > r3) cout << "r1 is GREATER than r3" << endl;
    else if (r1 == r3) cout << "r1 is EQUAL to r3" << endl;
    else cout << "r1 is LESS than r3" << endl;

    
    cout << "\n--- Substitution Principle ---" << endl;
    processBaseObject(r1); 

    
    cout << "\n--- Array of Base Pointers ---" << endl;
    Pair* list[2];
    list[0] = &p1;
    list[1] = &r1;

    for (int i = 0; i < 2; i++) {
        cout << "Array index [" << i << "]: " << (string)*list[i] << endl;
    }

    
    cout << "\n--- Testing Error Handling (Denominator = 0) ---" << endl;
    r1.setSecond(0);

    return 0;
}