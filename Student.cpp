#include "Student.h"
//Perameter Constructor
Student::Student(
	std::string fn, std::string ln, 
	double gpa):
	firstName(fn),lastName(ln),gpa(gpa)
{}
//Default Constructor 
Student::Student():
	firstName(""), lastName(""), gpa(0.0) {

}
//Deconstructor
Student::~Student() {}
std::string Student::GetFirstName(){
	return(Student::firstName);
}
std::string Student::GetLastName() {
	return(Student::lastName);
}
double Student::GetGPA() {
	return(Student::gpa);
}