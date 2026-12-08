#include "Student.hpp"

#include <ostream>
#include <cstring>

using namespace std;

int student::identify() {
    ++counter;
    return counter;
}

student::student(const char* m_name, int m_course, int m_group, const int64_t m_zachetka) :
    course(m_course), group(m_group), zachetka(m_zachetka), identifier(identify()), name(new char[strlen(m_name) + 1]) {
    strcpy(name, m_name);
}

student::student(const student& other) :
    course(other.course), group(other.group), zachetka(other.zachetka), identifier(other.identifier), name(new char[strlen(other.name) + 1]) {
    strcpy(name, other.name);
}

int64_t student::get_identifier() const {
    return identifier;
}

const char* student::get_name() const {
    return name;
}

int student::get_course() const {
    return course;
}

int student::get_group() const {
    return group;
}

int64_t student::get_zachetka() const {
    return zachetka;
}

void student::set_name(const char* new_name) {
    char* copy = new char[strlen(new_name) + 1];
    strcpy(copy, new_name);
    delete[] name;
    name = copy;
}

void student::set_course(int new_course) {
    course = new_course;
}

void student::set_group(int new_group) {
    group = new_group;
}

void student::print(ostream& out) const {
    out << identifier << '\n' << name << '\n' << course << '\n' << group << '\n' << zachetka << '\n';
}

student::~student() {
    delete[] name;
}



