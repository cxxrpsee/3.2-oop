#pragma once
#include "Person.h"

class Student : public Person
{
private:
    string university;
    int course;

protected:
    static void ValidateUniversity(const string& value);
    static void ValidateCourse(int value);

public:
    Student(const string& name = "Unknown",
        const int age = 18,
        const string& university = "Unknown university",
        const int course = 1);

    Student(const Student& r);
    virtual ~Student(void);

    Student& operator=(const Student& r);

    string getUniversity() const { return university; }
    int getCourse() const { return course; }

    void setUniversity(const string& value);
    void setCourse(const int value);

    void Print(ostream& out) const override;
    void Read(istream& in) override;

    operator string() const override;

    friend ostream& operator<<(ostream& out, const Student& r);
    friend istream& operator>>(istream& in, Student& r);
};