#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int applyMyClasses(int my[], int msize, struct st_class* c[], int csize); // Apply a class

struct st_class{
	int code;		// class code
	char name[30]; 	// class name
	int unit;		// credites
	int grading;	// grading (1:A+~F, 2:P/F)
};

char kname[2][10] = {"A+~F", "P/F"};