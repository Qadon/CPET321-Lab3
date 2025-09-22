#pragma once
#include "Student.h"
#include <vector>

class Course {
private:
	std::vector<Student> roster;
public:
	Course();
	~Course();
	void AddStudent(Student);
	int CourseSize();
	void DropStudent();
	Student FindStudentHighestGPA();
	std::vector<Student> PrintRoster();
	std::vector<Student> GetDeansList();
};