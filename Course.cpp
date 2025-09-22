#include "Course.h"

Course::Course(std::vector <Student> stud) :
	roster(stud)
{
}
Course::~Course() 
{
}
void Course::AddStudent(Student stud) {
	roster.push_back(stud);
}
int Course::CourseSize() {
	return(roster.size());
}
void Course::DropStudent(std::string studName) {
	for (int i = 0; i < roster.size(); i++) {
		if (roster.at(i).GetLastName() == studName) {
			roster.erase(roster.begin() + i);
			return;
		}
	}
	std::cout << "Student Not Found" << std::endl;
}
Student Course::FindStudentHighestGPA() {
	if (roster.size() == 0) {
		Student NewStudent;
		return(NewStudent);
	}
	Student highestStud = roster.at(0);
	for (int i = 1; i < roster.size(); i++) {
		if (roster.at(i).GetGPA() > highestStud.GetGPA()) {
			highestStud = roster.at(i);
		}
	}
	return(highestStud);
}

void Course::PrintRoster() {
	//Get Space Size
	
	int fNameSpace = 0;
	int lNameSpace = 0;
	for (int i = 0; i < roster.size(); i++) {
		if (roster.at(i).GetFirstName().size() > fNameSpace) {
			fNameSpace = roster.at(i).GetFirstName().size() + 1;
		}
	}
	for (int i = 0; i < roster.size(); i++) {
		if (roster.at(i).GetLastName().size() > fNameSpace) {
			lNameSpace = roster.at(i).GetLastName().size() + 1;
		}
	}

	for (int i = 0; i < roster.size(); i++) {
		Student CurrentStudent = roster.at(i);
		std::cout << CurrentStudent.GetFirstName();
		int spaceNumber = fNameSpace - CurrentStudent.GetFirstName().size();
		for (int spaces = 0; spaces < spaceNumber; spaces++) {
			std::cout << " ";
		}
		std::cout << CurrentStudent.GetLastName();
		spaceNumber = lNameSpace - CurrentStudent.GetLastName().size();
		for (int spaces = 0; spaces < spaceNumber; spaces++) {
			std::cout << " ";
		}
		std::cout << CurrentStudent.GetGPA() << std::endl;
	}
	std::cout << "Students: " << roster.size() << std::endl;
}

std::vector <Student> Course::GetDeansList() {
	std::vector <Student> DeansList;
	for (int i = 0; i < roster.size(); i++) {
		if (roster.at(i).GetGPA() >= 3.50) {
			DeansList.push_back(roster.at(i));
		}
	}
	return(DeansList);
}
