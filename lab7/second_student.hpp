#pragma once

#include "first_student.hpp"

#include <cstdint>
#include <vector>

using namespace std;

class second_student : public first_student {

private:
    vector<int> second_grades;

public:
    second_student(char* m_name, int m_course, int m_group, const int64_t m_zachetka,
        vector<int> m_first_grades, vector<int> m_second_grades);
    second_student(second_student& other);

    vector<int> get_second_grades() const;
    void set_second_grades();
    void print(ostream& out) const override;
    double gpa() const override;
};
