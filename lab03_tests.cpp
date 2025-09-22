#include "Student.h"
using namespace std;
/*** Step #1 ***/

void test_step_1() {
    cout << fixed << left << setprecision(2);

    cout << "\n\nStep #1: Creating Students and Accessing Their Information.\n" << endl;

    Student S1("Mary", "Smith", 3.52);
    Student S2("Amy", "Jones", 2.57);

    cout << setw(7) << S1.GetLastName() <<
        setw(7) << S1.GetFirstName() <<
        setw(7) << S1.GetGPA() << endl;

    cout << setw(7) << S2.GetLastName() <<
        setw(7) << S2.GetFirstName() <<
        setw(7) << S2.GetGPA() << endl;

    assert(S1.GetFirstName() == "Mary");
    assert(S2.GetFirstName() == "Amy");
    assert(S1.GetLastName() == "Smith");
    assert(S2.GetLastName() == "Jones");
    assert(S1.GetGPA() == 3.52);
    assert(S2.GetGPA() == 2.57);
}


/*** Step #2 ***/
/*
void test_step_2() {
    cout << fixed << left << setprecision(2);
    cout << "\n\nStep #2: Adding Students to a Course and Accessing Course Size.\n" << endl;
    Course CPET_321;
    int courseSize;

    CPET_321.AddStudent(Student("Mary", "Smith", 3.52));
    CPET_321.AddStudent(Student("Amy", "Jones", 2.57));

    courseSize = CPET_321.CourseSize();
    cout << "Course size: " << courseSize << " students" << endl;
    assert(courseSize == 2);

    CPET_321.AddStudent(Student("John", "Adams", 2.29));
    CPET_321.AddStudent(Student("Karen", "Lake", 3.69));
    courseSize = CPET_321.CourseSize();
    cout << "Course size: " << courseSize << " students" << endl;
    assert(courseSize == 4);

    CPET_321.AddStudent(Student("Henry", "Nguyen", 3.58));
    CPET_321.AddStudent(Student("Brenda", "Stern", 2.60));
    CPET_321.AddStudent(Student("Lynda", "Robby", 2.12));
    CPET_321.AddStudent(Student("Sonya", "King", 2.39));
    courseSize = CPET_321.CourseSize();
    cout << "Course size: " << courseSize << " students" << endl;
    assert(courseSize == 8);
}
*/

/*** Step #3 ***/
/*
void test_step_3() {
    cout << fixed << left << setprecision(2);
    cout << "\n\nStep #3: Correct course size after dropping students.\n" << endl;
    Course CPET_321;
    int courseSize;
    string dropName;

    CPET_321.AddStudent(Student("Mary", "Smith", 3.52));
    CPET_321.AddStudent(Student("Amy", "Jones", 2.57));
    CPET_321.AddStudent(Student("John", "Adams", 2.29));
    CPET_321.AddStudent(Student("Karen", "Lake", 3.69));
    CPET_321.AddStudent(Student("Henry", "Nguyen", 3.58));
    CPET_321.AddStudent(Student("Brenda", "Stern", 2.60));
    CPET_321.AddStudent(Student("Lynda", "Robby", 2.12));
    CPET_321.AddStudent(Student("Sonya", "King", 2.39));

    dropName = "Adams";
    cout << "Dropping " << dropName << endl;
    CPET_321.DropStudent(dropName);
    courseSize = CPET_321.CourseSize();
    cout << "Course size: " << courseSize << " students" << endl;
    assert(courseSize == 7);

    dropName = "Stern";
    cout << "Dropping " << dropName << endl;
    CPET_321.DropStudent(dropName);
    courseSize = CPET_321.CourseSize();
    cout << "Course size: " << courseSize << " students" << endl;
    assert(courseSize == 6);
}
*/

/*** Step #4 ***/
/*
void test_step_4() {
    cout << fixed << left << setprecision(2);
    cout << "\n\nStep #4: Finding Students with highest GPA.\n" << endl;
    Course CPET_321;
    Student S3;
    string dropName;

    CPET_321.AddStudent(Student("Mary", "Smith", 3.52));
    CPET_321.AddStudent(Student("Amy", "Jones", 2.57));
    CPET_321.AddStudent(Student("John", "Adams", 2.29));
    CPET_321.AddStudent(Student("Karen", "Lake", 3.69));
    CPET_321.AddStudent(Student("Henry", "Nguyen", 3.58));
    CPET_321.AddStudent(Student("Brenda", "Stern", 2.60));
    CPET_321.AddStudent(Student("Lynda", "Robby", 2.12));
    CPET_321.AddStudent(Student("Sonya", "King", 2.39));

    S3 = CPET_321.FindStudentHighestGpa();
    cout << "Top student: " <<
        setw(7) << S3.GetLastName() <<
        setw(7) << S3.GetFirstName() <<
        setw(7) << S3.GetGPA() << endl;
    assert(S3.GetLastName() == "Lake");
    assert(S3.GetFirstName() == "Karen");
    assert(S3.GetGPA() == 3.69);

    dropName = S3.GetLastName();
    cout << "Dropping " << dropName << endl;
    CPET_321.DropStudent(dropName);
    cout << "Course size: " << CPET_321.CourseSize() << " students" << endl;
    assert(CPET_321.CourseSize() == 7);
    S3 = CPET_321.FindStudentHighestGpa();
    cout << "Top student: " <<
        setw(7) << S3.GetLastName() <<
        setw(7) << S3.GetFirstName() <<
        setw(7) << S3.GetGPA() << endl;
    assert(S3.GetLastName() == "Nguyen");
    assert(S3.GetFirstName() == "Henry");
    assert(S3.GetGPA() == 3.58);
}
*/

/*** Step #5 ***/
/*
void test_step_5() {
    cout << fixed << left << setprecision(2);
    cout << "\n\nStep #5: Adding Four Students and Printing the Course Roster\n" << endl;
    Course CPET_321;

    CPET_321.AddStudent(Student("Mary", "Smith", 3.52));
    CPET_321.AddStudent(Student("Amy", "Jones", 2.57));
    CPET_321.AddStudent(Student("John", "Adams", 2.29));
    CPET_321.AddStudent(Student("Karen", "Lake", 3.69));
    CPET_321.AddStudent(Student("Henry", "Nguyen", 3.58));
    CPET_321.AddStudent(Student("Brenda", "Stern", 2.60));
    CPET_321.AddStudent(Student("Lynda", "Robby", 2.12));
    CPET_321.AddStudent(Student("Sonya", "King", 2.39));
    CPET_321.AddStudent(Student("Henry", "Cabot", 3.56));
    CPET_321.AddStudent(Student("Brenda", "Stern", 2.14));
    CPET_321.AddStudent(Student("Jane", "Flynn", 3.91));
    CPET_321.AddStudent(Student("Rob", "Lowe", 3.26));
    CPET_321.PrintRoster();
}
*/

/*** Step #6 ***/
/*
void test_step_6() {
    cout << fixed << left << setprecision(2);
    cout << "\n\nStep #6 : Prints Dean's List\n" << endl;
    vector<Student> deanList;
    Course CPET_321;

    CPET_321.AddStudent(Student("Mary", "Smith", 3.52));
    CPET_321.AddStudent(Student("Amy", "Jones", 2.57));
    CPET_321.AddStudent(Student("John", "Adams", 2.29));
    CPET_321.AddStudent(Student("Karen", "Lake", 3.69));
    CPET_321.AddStudent(Student("Henry", "Nguyen", 3.58));
    CPET_321.AddStudent(Student("Brenda", "Stern", 2.60));
    CPET_321.AddStudent(Student("Lynda", "Robby", 2.12));
    CPET_321.AddStudent(Student("Sonya", "King", 2.39));
    CPET_321.AddStudent(Student("Henry", "Cabot", 3.56));
    CPET_321.AddStudent(Student("Brenda", "Stern", 2.14));
    CPET_321.AddStudent(Student("Jane", "Flynn", 3.91));
    CPET_321.AddStudent(Student("Rob", "Lowe", 3.26));

    deanList = CPET_321.GetDeansList();
    cout << fixed << setprecision(2);
    for (Student student : deanList) {
        cout << setw(7) << student.GetLastName() <<
            setw(7) << student.GetFirstName() <<
            setw(7) << student.GetGPA() << endl;
        assert(student.GetGPA() >= 3.5);
    }
}
*/
