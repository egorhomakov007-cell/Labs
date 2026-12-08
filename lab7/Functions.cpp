#include "Functions.hpp"
#include "first_student.hpp"
#include "second_student.hpp"
#include "Student.hpp"

using namespace std;

double group_gpa_first(vector <const first_student*> first_students, int group_number) {
    int number = 0;
    double group_gpa = 0;
    for (const first_student* student : first_students) {
        if (student->get_group() == group_number) {
            group_gpa += student->first_student::gpa();
            number++;
        }
    }
    return group_gpa / number;
}

double group_gpa_second(vector <const second_student*> second_students, int group_number) {
    int number = 0;
    double group_gpa = 0;
    for (const second_student* student : second_students) {
        if (student->get_group() == group_number) {
            group_gpa += student->gpa();
            number++;
        }
    }
    return group_gpa / number;
}

double all_gpa(vector <const student*> students) {
    double all_gpa = 0;
    int number = 0;
    for (const student* student : students) {
        const first_student* ptr = dynamic_cast <const first_student*> (student);
        if (ptr != nullptr) {
            all_gpa += ptr->gpa();
            number++;
        }
    }
    return all_gpa / number;
}


ostream& operator<<(ostream& out, const student& a) {
    a.print(out);
    return out;
}
