#include "StudentRecord.h"

int main()
{
	int* marks = new int[3];
	marks[0]=1;
	marks[1] = 2;
	marks[2] = 3;
	StudentRecord student1(1, "John Doe", marks, 3);
	student1.print();
	StudentRecord student2 = student1; // Using copy constructor
	student2.print();
	int newMarks[] = { 92, 88, 95 };
	student2.setMarks(newMarks, 3); // Updating marks for student2
	student2.print();
	return 0;
	delete[] marks;
}