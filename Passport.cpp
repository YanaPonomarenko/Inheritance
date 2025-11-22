#include <iostream>
#include <string>
using namespace std;

class Passport 
{
protected:
    string fullName;
    string birthDate;
    string passportID;

public:
    Passport(const string& fullName,
        const string& birthDate,
        const string& passportID)
        : fullName(fullName), birthDate(birthDate), passportID(passportID) 
    {
    }

    void show() const 
    {
        cout << "ПІБ: " << fullName << "\n";
        cout << "Дата народження: " << birthDate << "\n";
        cout << "Номер паспорта: " << passportID << "\n";
    }
};

class ForeignPassport : public Passport 
{
private:
    string foreignID;
    string visas;

public:
    ForeignPassport(const string& fullName,
        const string& birthDate,
        const string& passportID,
        const string& foreignID,
        const string& visas)
        : Passport(fullName, birthDate, passportID),
        foreignID(foreignID), visas(visas) 
    {
    }

    void show() const 
    {
        Passport::show();
        cout << "Номер закордонного паспорта: " << foreignID << "\n";
        cout << "Візи: " << visas << "\n";
    }
};

int main() 
{
    setlocale(LC_ALL, " ");
    ForeignPassport pass("Іваненко Іван Іванович", "11.11.2000",
        "КН123456", "UP1234567", "Віза США");

    pass.show();
    return 0;
}