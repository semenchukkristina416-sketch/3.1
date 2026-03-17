#include "Rational.h"

Rational::Rational(int n, int d) : Pair(n, d) {
    if (d == 0) {
        cout << "Error: Denominator cannot be zero! Terminating program." << endl;
        exit(1);
    }
}

void Rational::setSecond(int s) {
    if (s == 0) {
        cout << "Error: Attempted to set denominator to zero! Terminating program." << endl;
        exit(1);
    }
    second = s; 
}

bool Rational::operator>(const Rational& other) const {
    return (double)first / second > (double)other.first / other.second;
}

bool Rational::operator<(const Rational& other) const {
    return (double)first / second < (double)other.first / other.second;
}

bool Rational::operator==(const Rational& other) const {
    return (double)first / second == (double)other.first / other.second;
}

Rational::operator string() const {
    stringstream ss;
    ss << first << "/" << second;
    return ss.str();
}
