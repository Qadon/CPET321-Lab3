#pragma once
#include "Student.h"
#include <vector>
#include <string>

class Course {
private:
	std::vector<Student> roster;
public:
	Course(std::vector <Student>);
	~Course();
	void AddStudent(Student);
	int CourseSize();
	void DropStudent(std::string);
	Student FindStudentHighestGPA();
	void PrintRoster();
	std::vector<Student> GetDeansList();
};