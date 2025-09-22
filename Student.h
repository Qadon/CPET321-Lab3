#pragma once
#include <string>
#include <iostream>
#include <iomanip>
#include <cassert>
class Student {
private:
	std::string firstName;
	std::string lastName;
	double gpa;
public:
	Student(std::string, std::string, double);
	Student();
	~Student();
	std::string GetFirstName();
	std::string GetLastName();
	double GetGPA();
};