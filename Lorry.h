#pragma once
#include "Car.h"
#include <string>
#include <iostream>

using namespace std;

class Lorry {
private:
    Car car;
    double loadCapacity;

public:

    Lorry();
    Lorry(const Car& c, double l);
    Lorry(const Lorry& other);

    Lorry& operator=(const Lorry& other);

    const Car& getCar() const { return car; }
    double getLoadCapacity() const { return loadCapacity; }

    void setCar(const Car& c) { car = c; }
    void setLoadCapacity(double l) { if (l > 0) loadCapacity = l; }

    void Init(const Car& c, double l);

    void Read();
    void Display() const;

    string toString() const;

    operator string() const;

    Lorry& operator++();
    Lorry operator++(int);

    Lorry& operator--();
    Lorry operator--(int);

    friend ostream& operator<<(ostream& out, const Lorry& l);
    friend istream& operator>>(istream& in, Lorry& l);
};