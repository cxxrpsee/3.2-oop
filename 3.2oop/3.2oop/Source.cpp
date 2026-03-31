#include "GraduateStudent.h"
using namespace std;

Person MakePerson(Person p)
{
    return p;
}

void ShowPerson(const Person& p)
{
    cout << p << endl;
}

int main()
{
    Person p1("Ivan Petrenko", 30), p2, p3(p1);
    Student s1("Olena Kovalenko", 19, "LNU", 2), s2, s3(s1);
    GraduateStudent g1("Andrii Shevchenko", 23, "LNU", 5, "AI in education"), g2, g3(g1);

    cout << "Objects of class Person:" << endl;
    cout << "p1 = " << p1 << endl;
    cout << "p2 = " << p2 << endl;
    cout << "p3 = " << p3 << endl;

    cout << endl << "Enter p2:" << endl;
    cin >> p2;
    cout << "p2 = " << p2 << endl;

    cout << endl << "Objects of class Student:" << endl;
    cout << "s1 = " << s1 << endl;
    cout << "s2 = " << s2 << endl;
    cout << "s3 = " << s3 << endl;

    cout << endl << "Enter s2:" << endl;
    cin >> s2;
    cout << "s2 = " << s2 << endl;

    cout << endl << "Objects of class GraduateStudent:" << endl;
    cout << "g1 = " << g1 << endl;
    cout << "g2 = " << g2 << endl;
    cout << "g3 = " << g3 << endl;

    cout << endl << "Enter g2:" << endl;
    cin >> g2;
    cout << "g2 = " << g2 << endl;

    p2 = p1;
    s2 = s1;
    g2 = g1;

    cout << endl << "After assignment:" << endl;
    cout << "p2 = " << p2 << endl;
    cout << "s2 = " << s2 << endl;
    cout << "g2 = " << g2 << endl;

    p2.setName("Maria Bondar");
    p2.setAge(28);

    s2.setName("Taras Melnyk");
    s2.setAge(20);
    s2.setUniversity("UCU");
    s2.setCourse(3);

    g2.setName("Sofiia Hnatiuk");
    g2.setAge(24);
    g2.setUniversity("KPI");
    g2.setCourse(6);
    g2.setThesisTopic("Computer vision");

    cout << endl << "After changing fields:" << endl;
    cout << "p2 = " << p2 << endl;
    cout << "s2 = " << s2 << endl;
    cout << "g2 = " << g2 << endl;

    Person returnedPerson = MakePerson(p1);
    cout << endl << "Function returned base object: " << returnedPerson << endl;

    cout << endl << "Substitution principle:" << endl;
    ShowPerson(s1);
    ShowPerson(g1);

    Person personArray[2] = {
        Person("Oksana Romanenko", 35),
        Person("Dmytro Marchenko", 40)
    };

    Student* studentArray = new Student[2]{
        Student("Iryna Koval", 18, "LNU", 1),
        Student("Maksym Tkach", 21, "KPI", 4)
    };

    Person* mixedArray[3];
    mixedArray[0] = new Person("Petro Ivanov", 50);
    mixedArray[1] = new Student("Nazar Boyko", 20, "UCU", 2);
    mixedArray[2] = new GraduateStudent("Yuliia Savchuk", 24, "KNU", 6, "Data science");

    cout << endl << "Array of Person objects:" << endl;
    for (int i = 0; i < 2; i++)
        cout << personArray[i] << endl;

    cout << endl << "Dynamic array of Student objects:" << endl;
    for (int i = 0; i < 2; i++)
        cout << studentArray[i] << endl;

    cout << endl << "Array of pointers to base class:" << endl;
    for (int i = 0; i < 3; i++)
        cout << *mixedArray[i] << endl;

    delete[] studentArray;

    for (int i = 0; i < 3; i++)
        delete mixedArray[i];

    return 0;
}