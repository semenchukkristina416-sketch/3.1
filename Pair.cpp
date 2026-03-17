#include "Pair.h"

Pair::Pair(int f, int s) : first(f), second(s) {}

Pair::Pair(const Pair& p) : first(p.first), second(p.second) {}

bool Pair::operator>(const Pair& other) const {
    return (first > other.first) || (first == other.first && second > other.second);
}

bool Pair::operator==(const Pair& other) const {
    return (first == other.first && second == other.second);
}

Pair::operator string() const {
    stringstream ss;
    ss << "(" << first << ", " << second << ")";
    return ss.str();
}

ostream& operator<<(ostream& out, const Pair& p) {
    return out << (string)p;
}

istream& operator>>(istream& in, Pair& p) {
    int f, s;
    cout << "Enter first: "; in >> f;
    cout << "Enter second: "; in >> s;
    p.setFirst(f);
    p.setSecond(s);
    return in;
}
