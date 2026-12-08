#pragma once

#include <cstdint>
#include <iosfwd>

using namespace std;


class student {

private:

    const int64_t identifier;

    char* name;

    int course;

    int group;

    const int64_t zachetka;

    inline static int counter = 0;

    static int identify();

public:

    student(const char* m_name, int m_course, int m_group, const int64_t m_zachetka);

    student(const student& other);

    student() = delete;

    int64_t get_identifier() const;

    const char* get_name() const;

    int get_course() const;

    int get_group() const;

    int64_t get_zachetka() const;

    void set_name(const char* new_name);

    void set_course(int new_course);

    void set_group(int new_group);

    virtual void print (ostream& out) const;

    virtual ~student();
};

