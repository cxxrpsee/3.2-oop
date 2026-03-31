#include "Student.h"
#include <sstream>

void Student::ValidateUniversity(const string& value)
{
    if (value.empty())
        Error("university cannot be empty");
}

void Student::ValidateCourse(int value)
{
    if (value < 1 || value > 6)
        Error("course must be in range [1, 6]");
}

Student::Student(const string& name, const int age, const string& university, const int course)
    : Person(name, age)
{
    setUniversity(university);
    setCourse(course);
}

Student::Student(const Student& r)
    : Person(r)
{
    setUniversity(r.university);
    setCourse(r.course);
}

Student::~Student(void)
{
}

Student& Student::operator=(const Student& r)
{
    if (this != &r)
    {
        Person::operator=(r);
        setUniversity(r.university);
        setCourse(r.course);
    }
    return *this;
}

void Student::setUniversity(const string& value)
{
    ValidateUniversity(value);
    university = value;
}

void Student::setCourse(const int value)
{
    ValidateCourse(value);
    course = value;
}

void Student::Print(ostream& out) const
{
    out << "Name = " << getName()
        << ", age = " << getAge()
        << ", university = " << university
        << ", course = " << course;
}

void Student::Read(istream& in)
{
    Person::Read(in);

    string tempUniversity;
    int tempCourse;

    cout << "University = ";
    getline(in >> ws, tempUniversity);

    cout << "Course = ";
    in >> tempCourse;

    setUniversity(tempUniversity);
    setCourse(tempCourse);
}

Student::operator string() const
{
    stringstream ss;
    ss << "Name = " << getName()
        << ", age = " << getAge()
        << ", university = " << university
        << ", course = " << course;
    return ss.str();
}

ostream& operator<<(ostream& out, const Student& r)
{
    r.Print(out);
    return out;
}

istream& operator>>(istream& in, Student& r)
{
    r.Read(in);
    return in;
}