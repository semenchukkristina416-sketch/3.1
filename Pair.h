#pragma once
#include <iostream>
#include <string>
#include <sstream>

using namespace std;

class Pair {
protected:
    int first, second; 

public:
    Pair(int f = 0, int s = 0);
    Pair(const Pair& p);
    virtual ~Pair() {}

    int getFirst() const { return first; }
    int getSecond() const { return second; }

    virtual void setFirst(int f) { first = f; }
    virtual void setSecond(int s) { second = s; }

  
    bool operator>(const Pair& other) const;
    bool operator==(const Pair& other) const;

    
    virtual operator string() const;

    friend ostream& operator<<(ostream& out, const Pair& p);
    friend istream& operator>>(istream& in, Pair& p);
};

