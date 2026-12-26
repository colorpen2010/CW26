#include <iostream>
#include <string>
using namespace std;

class Passport {
protected:
    string fullName;
    string passportNumber;
    string dateOfBirth;
public:
    Passport(string name, string number, string birthDate) {
        fullName = name;
        passportNumber = number;
        dateOfBirth = birthDate;
    }

    void showInfo() {
        cout << "Full name: " << fullName << endl;
        cout << "Passport number: " << passportNumber << endl;
        cout << "Date of birth: " << dateOfBirth << endl;
    }
};

class ForeignPassport : public Passport {
private:
    string foreignPassportNumber;
    string visa;
public:
    ForeignPassport(string name, string number, string birthDate, string foreignNumber, string passportVisa)
        : Passport(name, number, birthDate) {
        foreignPassportNumber = foreignNumber;
        visa = passportVisa;
    }

    void showForeignInfo() {
        showInfo();
        cout << "Foreign passport number: " << foreignPassportNumber << endl;
        cout << "Visa: " << visa << endl;
    }
};

int main() {
    ForeignPassport passport("Olena Shevchenko", "AB123456", "15.05.2000", "FE987654", "Poland");
    passport.showForeignInfo();
    return 0;
}
