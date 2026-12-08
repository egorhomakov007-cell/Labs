#include "first_student.hpp"

#include <iostream>
#include <ostream>
#include <stdexcept>

using namespace std;

first_student::first_student(char* m_name, int m_course, int m_group, const int64_t m_zachetka, vector <int> m_first_grades) :
    student(m_name, m_course, m_group, m_zachetka), first_grades(m_first_grades) {
}

first_student::first_student(const first_student& other) :
    student(other), first_grades(other.first_grades) {
}

vector<int> first_student::get_first_grades() const {
    return first_grades;
}

void first_student::set_first_grades() {
    int n;
    int new_grade;
    bool a = 1;
    do {
        cout << "What is the number of the grade you'd like to change?" << 'n';
        cin >> n;
        if (n > 4 || n < 1) {
            throw out_of_range("You have only 4 grades");
        }
        cout << "What grade do you want to establish?" << 'n';
        cin >> new_grade;
        if (new_grade > 10 || new_grade < 0) {
            throw out_of_range("Incorrect grade");
        }
        first_grades[n - 1] = new_grade;
        cout << "Do you like to change another grade? (choose 0, if you want to finish)" << 'n';
        cin >> a;
    } while (a);
}

void first_student::print(ostream& out) const {
    student::print(out);
    for (const int& grades : first_grades) {
        out << grades << '\n';
    }
}

double first_student::gpa() const {
    double gpa_1 = 0;
    for (int i = 0; i < 4; ++i) {
        gpa_1 += first_grades[i];
    }
    gpa_1 /= 4;
    return gpa_1;
}
