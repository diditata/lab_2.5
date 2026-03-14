#include "Lorry.h"
#include <sstream>

Lorry::Lorry() : car(), loadCapacity(0) {}

Lorry::Lorry(const Car& c, double l)
{
    Init(c, l);
}

Lorry::Lorry(const Lorry& other)
{
    car = other.car;
    loadCapacity = other.loadCapacity;
}

Lorry& Lorry::operator=(const Lorry& other)
{
    if (this != &other)
    {
        car = other.car;
        loadCapacity = other.loadCapacity;
    }
    return *this;
}

void Lorry::Init(const Car& c, double l)
{
    setCar(c);
    setLoadCapacity(l);
}

void Lorry::Read()
{
    cin >> *this;
}

void Lorry::Display() const
{
    cout << *this << endl;
}

string Lorry::toString() const
{
    stringstream ss;
    ss << car.toString() << "; Load capacity: " << loadCapacity << " kg";
    return ss.str();
}

Lorry::operator string() const
{
    return toString();
}

Lorry& Lorry::operator++()
{
    loadCapacity++;
    return *this;
}

Lorry Lorry::operator++(int)
{
    Lorry temp(*this);
    loadCapacity++;
    return temp;
}

Lorry& Lorry::operator--()
{
    loadCapacity--;
    return *this;
}

Lorry Lorry::operator--(int)
{
    Lorry temp(*this);
    loadCapacity--;
    return temp;
}

ostream& operator<<(ostream& out, const Lorry& l)
{
    out << l.toString();
    return out;
}

istream& operator>>(istream& in, Lorry& l)
{
    Car c;
    double cap;

    cout << "\nEnter car info:\n";
    in >> c;

    cout << "Load capacity: ";
    in >> cap;

    l.Init(c, cap);

    return in;
}