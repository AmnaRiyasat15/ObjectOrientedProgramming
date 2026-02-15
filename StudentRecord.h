#pragma once

#include <iostream>
using namespace std;

class StudentRecord
{
private:
	int id;
	std::string name;
	int* marks;
	int count;
	double computeAverage(int* marks, int count);
	double average;

public:
	StudentRecord();//default constructor
	StudentRecord(int id, std::string name, int* marks, int count);//parametrized constructor

	StudentRecord(const StudentRecord& other);//deep copy
	~StudentRecord();// destructor

	void setMarks(int* marks, int count); //seting marks
	
	void print(); //printing stident record




};

