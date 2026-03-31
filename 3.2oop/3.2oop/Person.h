#pragma once
#include <iostream>
#include <string>
using namespace std;

class Person
{
private:
    string name;
    int age;

protected:
    static void Error(const string& message);
    static void ValidateName(const string& value);
    static void ValidateAge(int value);

public:
    Person(const string& name = "Unknown", const int age = 18);
    Person(const Person& r);
    virtual ~Person(void);

    Person& operator=(const Person& r);

    string getName() const { return name; }
    int getAge() const { return age; }

    void setName(const string& value);
    void setAge(const int value);

    virtual void Print(ostream& out) const;
    virtual void Read(istream& in);

    virtual operator string() const;

    friend ostream& operator<<(ostream& out, const Person& r);
    friend istream& operator>>(istream& in, Person& r);
};