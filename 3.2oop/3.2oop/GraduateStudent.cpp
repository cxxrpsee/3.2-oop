#include "GraduateStudent.h"
#include <sstream>

void GraduateStudent::ValidateThesisTopic(const string& value)
{
    if (value.empty())
        Error("thesis topic cannot be empty");
}

GraduateStudent::GraduateStudent(const string& name,
    const int age,
    const string& university,
    const int course,
    const string& thesisTopic)
    : Student(name, age, university, course)
{
    setThesisTopic(thesisTopic);
}

GraduateStudent::GraduateStudent(const GraduateStudent& r)
    : Student(r)
{
    setThesisTopic(r.thesisTopic);
}

GraduateStudent::~GraduateStudent(void)
{
}

GraduateStudent& GraduateStudent::operator=(const GraduateStudent& r)
{
    if (this != &r)
    {
        Student::operator=(r);
        setThesisTopic(r.thesisTopic);
    }
    return *this;
}

void GraduateStudent::setThesisTopic(const string& value)
{
    ValidateThesisTopic(value);
    thesisTopic = value;
}

void GraduateStudent::Print(ostream& out) const
{
    out << "Name = " << getName()
        << ", age = " << getAge()
        << ", university = " << getUniversity()
        << ", course = " << getCourse()
        << ", thesis topic = " << thesisTopic;
}

void GraduateStudent::Read(istream& in)
{
    Student::Read(in);

    string tempTopic;

    cout << "Thesis topic = ";
    getline(in >> ws, tempTopic);

    setThesisTopic(tempTopic);
}

GraduateStudent::operator string() const
{
    stringstream ss;
    ss << "Name = " << getName()
        << ", age = " << getAge()
        << ", university = " << getUniversity()
        << ", course = " << getCourse()
        << ", thesis topic = " << thesisTopic;
    return ss.str();
}

ostream& operator<<(ostream& out, const GraduateStudent& r)
{
    r.Print(out);
    return out;
}

istream& operator>>(istream& in, GraduateStudent& r)
{
    r.Read(in);
    return in;
}