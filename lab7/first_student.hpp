#pragma once

#include "Student.hpp"

#include <cstdint>
#include <vector>

using namespace std;

class first_student : public student {

private:

    vector<int> first_grades;
    
public:
    first_student(char* m_name, int m_course, int m_group, const int64_t m_zachetka,
        vector<int> m_first_grades);
    first_student(const first_student& other);

    vector<int> get_first_grades() const;
    void set_first_grades();
    void print(ostream& out) const override;
    virtual double gpa() const;
};
