#pragma once
#include <iostream>
using namespace std;
//student
struct Student {
	char id[10];
	char hoTen[30];
	int gioiTinh;
	char lop[10];
	Student* next;
	Student* pre;
};
typedef Student* stu;
struct ListStu {
	stu first;
	stu last;
};

void init(ListStu& list);
int isEmpt(ListStu list);
stu createNode(Student x);
void addStu(ListStu& list, Student x);
bool isDuplicate(ListStu list, const char* id);
void nhapsv(ListStu& list);
void xuatsv(ListStu list);
stu findstu(ListStu list, const char* id);
void deletestu(ListStu& list, const char* id);


//subject
struct Subject {
	char maMH[10];
	char tenMH[30];
	Subject* next;
	Subject* pre;
};
typedef Subject* sub;
struct ListSub {
	sub first;
	sub last;
};

//mark
struct Mark {
	char id[10];
	char maMH[30];
	float diem;
	Mark* next;
	Mark* pre;
};
typedef Mark* mrk;
struct ListMrk {
	mrk first;
	mrk last;
};