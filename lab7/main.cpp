#include "Student.hpp"
#include "first_student.hpp"
#include "second_student.hpp"
#include "Functions.hpp"

#include <iostream>
#include <vector>

using namespace std;

int main() {
    char egor[] = "egor";
    char zhenya[] = "zhenya";

    student olya("Оля", 1, 4, 67);
    first_student egor_after_first(egor, 1, 4, 68, { 4, 5, 8, 6 });
    second_student zhenya_after_second(zhenya, 1, 4, 69,
        { 5, 9, 10, 8 }, { 6, 7, 7, 8, 9 });

    vector<const student*> students = { &olya, &egor_after_first, &zhenya_after_second };

    for (const student* current : students) {
        cout << *current << '\n';
    }

    cout << "GPA of group 4 after the first session: "
        << group_gpa_first({ &egor_after_first, &zhenya_after_second }, 4) << '\n';
    cout << "GPA of group 4 after the second session: "
        << group_gpa_second({ &zhenya_after_second }, 4) << '\n';
    cout << "GPA of group 4 at all: " << all_gpa(students) << '\n';

    return 0;
}
