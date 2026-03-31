#pragma once
#include "Student.h"

class GraduateStudent : public Student
{
private:
    string thesisTopic;

protected:
    static void ValidateThesisTopic(const string& value);

public:
    GraduateStudent(const string& name = "Unknown",
        const int age = 18,
        const string& university = "Unknown university",
        const int course = 1,
        const string& thesisTopic = "Undefined topic");

    GraduateStudent(const GraduateStudent& r);
    virtual ~GraduateStudent(void);

    GraduateStudent& operator=(const GraduateStudent& r);

    string getThesisTopic() const { return thesisTopic; }
    void setThesisTopic(const string& value);

    void Print(ostream& out) const override;
    void Read(istream& in) override;

    operator string() const override;

    friend ostream& operator<<(ostream& out, const GraduateStudent& r);
    friend istream& operator>>(istream& in, GraduateStudent& r);
};