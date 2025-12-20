#pragma once
#include <iostream>
#include <string>
#include <vector>
#include "degree.h"


using namespace std;

class Student {
private:
	string studentId;
	string firstName;
	string lastName;
	string emailAddress;
	int age = 0;
	vector<int> numDaysToCompleteCourse; 
	DegreeProgram degreeProgram = NETWORK;




public:

	Student();
	Student(string sId, string fName, string lName, string eAddress, int s_age, vector<int> daysInCourse, DegreeProgram dProgram);

	string GetStudentId() const;
	string GetFirstName() const;
	string GetLastName() const;
	string GetEmailAddress() const;
	int GetAge() const;
	vector<int> GetNumDaysToCompleteCourse() const ;
	DegreeProgram GetDegreeProgram();

	void SetStudentID(string studentId);
	void SetFirstName(string firstName);
	void SetLastName(string lastName);
	void SetEmailAddres(string emailAddress);
	void SetAge(int age);

	void SetNumDaysToCompleteCourse( vector<int> daysInCourse);
	void SetDegreeProgram(DegreeProgram dProgram);


	void Print() const;






};
