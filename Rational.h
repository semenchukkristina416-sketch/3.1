#pragma once
#include "Pair.h"

class Rational : public Pair {
public:
    Rational(int n = 0, int d = 1);

    void setSecond(int s) override;

    bool operator>(const Rational& other) const;
    bool operator<(const Rational& other) const;
    bool operator==(const Rational& other) const;

    operator string() const override;
};
