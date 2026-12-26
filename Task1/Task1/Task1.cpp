#include <iostream>
#include <string>
using namespace std;

class Student {
protected:
    string name;
    int age;
    string university;
public:
    Student(string studentName, int studentAge, string studentUniversity) {
        name = studentName;
        age = studentAge;
        university = studentUniversity;
    }

    void showInfo() {
        cout << "Student: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "University: " << university << endl;
    }
};

class Aspirant : public Student {
private:
    string researchTopic;
public:
    Aspirant(string studentName, int studentAge, string studentUniversity, string topic)
        : Student(studentName, studentAge, studentUniversity) {
        researchTopic = topic;
    }

    void showAspirantInfo() {
        showInfo();
        cout << "Research topic: " << researchTopic << endl;
    }
};

int main() {
    Aspirant aspirant("Ivan Petrenko", 24, "Kyiv University", "Artificial intelligence");
    aspirant.showAspirantInfo();
    return 0;
}
