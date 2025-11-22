#include <iostream>
#include <string>
using namespace std;

class Student 
{
protected:
    string name;
    int course;
public:
    Student(string n, int c) : name(n), course(c) {}
    void show() 
    {
        cout << "Студент: " << name << " Курс: " << course << endl;
    }
};

class Aspirant : public Student 
{
private:
    string topic;
public:
    Aspirant(string n, int c, string t) : Student(n, c), topic(t) {}
    void show() 
    {
        cout << "Аспірант: " << name << " Курс: " << course
            << " Тема: " << topic << endl;
    }
};

int main() 
{
    setlocale(LC_ALL, " ");
    Student s("Іванов Іван", 3);
    Aspirant a("Іванова Марія", 2, "Тлумачення норм права");

    s.show();
    a.show();

    return 0;
}