#pragma once

#include <vector>

using namespace std;

class student;
class first_student;
class second_student;

double group_gpa_first(vector<const first_student*> first_students, int group_number);
double group_gpa_second(vector<const second_student*> second_students, int group_number);
double all_gpa(vector<const student*> students);


ostream& operator<<(ostream& out, const student& a);
