#pragma once
#include <string>
#include <iostream>

using namespace std;

class Car {
private:
    string brand;
    int cylinders;
    double power;

public:

    Car();
    Car(string b, int c, double p);
    Car(const Car& other);

    Car& operator=(const Car& other);

    string getBrand() const { return brand; }
    int getCylinders() const { return cylinders; }
    double getPower() const { return power; }

    void setBrand(const string& b) { if (!b.empty()) brand = b; }
    void setCylinders(int c) { if (c > 0) cylinders = c; }
    void setPower(double p) { if (p > 0) power = p; }

    void Init(const string& b, int c, double p);

    void Read();
    void Display() const;

    string toString() const;

    operator string() const;

    Car& operator++();
    Car operator++(int);

    Car& operator--();
    Car operator--(int);

    friend ostream& operator<<(ostream& out, const Car& c);
    friend istream& operator>>(istream& in, Car& c);
};