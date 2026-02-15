#include "StudentRecord.h"

StudentRecord::StudentRecord()//default constructor
{
	this->id=0;
	this->name="/0";
	this->count = 0;
	this->marks=new int[this->count];
	this->average = 0;
}
StudentRecord::StudentRecord(int id, std::string name, int* marks, int count)//parametrized constructor
{
	this->id = id;
	this->count = count;
	this->name = name;
	if (count > 0)
	{
		this->marks = new int[this->count];
	}
	else
	{
		return;
	}

	for (int i = 0; i < this->count; i++)
	{
		this->marks[i] = marks[i];
	}
	this->average = computeAverage(this->marks, this->count);
}

StudentRecord::StudentRecord(const StudentRecord& other):id(other.id),name(other.name), count(other.count)//deep copy
{
	if (this->count > 0)
	{
		this->marks = new int[this->count];
	}
	else
	{
		return;
	}
	//copying marks
	for (int i = 0; i < this->count; i++)
	{
		this->marks[i] = other.marks[i];
	}
	this->average = computeAverage(this->marks, this->count);
}

StudentRecord::~StudentRecord()// destructor
{
	delete[] this->marks;
	this->marks = NULL;
	cout << "MARKS ARE NULL\n";
}

void StudentRecord::setMarks(int* marks, int count) //seting marks
{
	if (this->marks != NULL)
	{
		delete[] this->marks;
	}
	this->count = count;
	if(this->count > 0)
	{
		this->marks = new int[this->count];
	}
	else
	{
		return;
	}
	for (int i = 0; i < this->count; i++)
	{
		this->marks[i] = marks[i];
	}
	this->average = computeAverage(this->marks, this->count);
}

double StudentRecord::computeAverage(int* marks, int count)
{
	int sum = 0;
	if (count > 0 && marks != nullptr)
	{
		for (int i = 0; i < count; i++)
		{
			sum = marks[i] + sum;
		}
		sum = sum / count;
		return sum;
	}
	else
	{
		return 0;
	}
}

void StudentRecord::print() //printing stident record
{
	cout << "ID: " << this->id << endl;
	cout << "Name: " << this->name << endl;
	cout << "Marks: ";
	for (int i = 0; i < this->count; i++)
	{
		cout << this->marks[i] << " ";
	}
	cout << endl;
	cout << "Average: " << this->average << endl;
}
