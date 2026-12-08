#include "second_student.hpp"

#include <iostream>
#include <ostream>
#include <stdexcept>

using namespace std;

second_student::second_student(char* m_name, int m_course, int m_group, const int64_t m_zachetka, vector <int> m_first_grades, vector <int> m_second_grades) :
    first_student(m_name, m_course, m_group, m_zachetka, m_first_grades), second_grades(m_second_grades) {
}

second_student::second_student(second_student& other) :
    first_student(other), second_grades(other.second_grades) {
}

vector<int> second_student::get_second_grades() const {
    return second_grades;
}

void second_student::set_second_grades() {
    int s;
    bool b = 1;
    do {
        cout << "What is the semester, in which you would like to change the grade?" << 'n';
        cin >> s;
        if (s == 1) {
            set_first_grades();
        }
        else if (s == 2) {
            int n;
            int new_grade;
            bool a = 1;
            do {
                cout << "What is the number of the grade you'd like to change (start from the 2 semester)?" << 'n';
                cin >> n;
                if (n > 5 || n < 1) {
                    throw out_of_range("You have only 5 grades");
                }
                cout << "What grade do you want to establish?" << 'n';
                cin >> new_grade;
                if (new_grade > 10 || new_grade < 0) {
                    throw out_of_range("Incorrect grade");
                }
                second_grades[n - 1] = new_grade;
                cout << "Do you like to change another grade? (choose 0, if you want to finish)" << 'n';
                cin >> a;
            } while (a);
        }
        else {
            cout << "You are just pervash, sorry" << 'n';
        }
        cout << "Maybe you would like to change the grades in another semester or to continue changing in current semester?" << 'n';
        cout << "Tap 0, if you would like to finish" << 'n';
        cin >> b;
    } while (b);
}

void second_student::print(ostream& out) const {
    first_student::print(out);
    for (const int& grades : second_grades) {
        out << grades << '\n';
    }
}

double second_student::gpa() const {
    double gpa_1 = 0;
    gpa_1 += first_student::gpa();
    double gpa_2 = 0;
    double gpa;
    for (int i = 0; i < 5;i++) {
        gpa_2 += second_grades[i];
    }
    gpa_2 /= 5;
    gpa = (gpa_1 + gpa_2) / 2;
    return gpa;
}
