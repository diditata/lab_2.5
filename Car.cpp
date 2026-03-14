#include "Car.h"
#include <sstream>

Car::Car() : brand("Unknown"), cylinders(0), power(0) {}

Car::Car(string b, int c, double p)
{
    Init(b, c, p);
}

Car::Car(const Car& other)
{
    brand = other.brand;
    cylinders = other.cylinders;
    power = other.power;
}

Car& Car::operator=(const Car& other)
{
    if (this != &other)
    {
        brand = other.brand;
        cylinders = other.cylinders;
        power = other.power;
    }
    return *this;
}

void Car::Init(const string& b, int c, double p)
{
    setBrand(b);
    setCylinders(c);
    setPower(p);
}

void Car::Read()
{
    cin >> *this;
}

void Car::Display() const
{
    cout << *this << endl;
}

string Car::toString() const
{
    stringstream ss;
    ss << "Brand: " << brand
        << "; Cylinders: " << cylinders
        << "; Power: " << power << " HP";
    return ss.str();
}

Car::operator string() const
{
    return toString();
}

Car& Car::operator++()
{
    power++;
    return *this;
}

Car Car::operator++(int)
{
    Car temp(*this);
    power++;
    return temp;
}

Car& Car::operator--()
{
    power--;
    return *this;
}

Car Car::operator--(int)
{
    Car temp(*this);
    power--;
    return temp;
}

ostream& operator<<(ostream& out, const Car& c)
{
    out << c.toString();
    return out;
}

istream& operator>>(istream& in, Car& c)
{
    string b;
    int cyl;
    double p;

    cout << "Brand: ";
    in >> b;

    cout << "Cylinders: ";
    in >> cyl;

    cout << "Power: ";
    in >> p;

    c.Init(b, cyl, p);

    return in;
}