#include "Person.h"
#include <sstream>
#include <cstdlib>

void Person::Error(const string& message)
{
    cerr << "Error: " << message << endl;
    exit(1);
}

void Person::ValidateName(const string& value)
{
    if (value.empty())
        Error("name cannot be empty");
}

void Person::ValidateAge(int value)
{
    if (value < 0 || value > 120)
        Error("age must be in range [0, 120]");
}

Person::Person(const string& name, const int age)
{
    setName(name);
    setAge(age);
}

Person::Person(const Person& r)
{
    setName(r.name);
    setAge(r.age);
}

Person::~Person(void)
{
}

Person& Person::operator=(const Person& r)
{
    if (this != &r)
    {
        setName(r.name);
        setAge(r.age);
    }
    return *this;
}

void Person::setName(const string& value)
{
    ValidateName(value);
    name = value;
}

void Person::setAge(const int value)
{
    ValidateAge(value);
    age = value;
}

void Person::Print(ostream& out) const
{
    out << "Name = " << name << ", age = " << age;
}

void Person::Read(istream& in)
{
    string tempName;
    int tempAge;

    cout << "Name = ";
    getline(in >> ws, tempName);

    cout << "Age = ";
    in >> tempAge;

    setName(tempName);
    setAge(tempAge);
}

Person::operator string() const
{
    stringstream ss;
    ss << "Name = " << name << ", age = " << age;
    return ss.str();
}

ostream& operator<<(ostream& out, const Person& r)
{
    r.Print(out);
    return out;
}

istream& operator>>(istream& in, Person& r)
{
    r.Read(in);
    return in;
}