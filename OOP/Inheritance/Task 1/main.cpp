#include <iostream>
#include <string>

using namespace std;

class Person {
    protected: 
        string name;
        int age;
        int grades;

    public:
        Person(const string& name, int age, int grades) {
            this->name = name;
            this->age = age;
            this->grades = grades;
        }

        int GetGrades() const {
            return grades;
        }

        string GetName() const {
            return name;
        }
};


class Teacher : public Person {
    public:
        Teacher(const string& name, int age, int grades) : Person(name, age, grades) {}

        void ReviewGrades(const Person& student) const {
            cout << "Teacher " << name << " is reviewing "<< student.GetName() << "`s grade " << student.GetGrades();
        }
};


int main() {
    /*      Example usage:     */
  
    Person student("John", 18, 95);
    Teacher teacher("Ms. Johnson", 35, 5);
    teacher.ReviewGrades(student); 

    return 0;
}
