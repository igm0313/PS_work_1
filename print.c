#include "print.h"
char cname[2][10] = {"A+~F", "P/F"};
void printMyClasses(int my[], int msize, struct st_class* c[], int csize){ //내가 수강신청한 과목의 모든 정보를 출력한다
	for (int i=0; i<msize; i++){
		for (int j=0; j<csize; j++){
			if(my[i] == c[j]->code){ //내 과목번호에 맞는 j를 찾았을때
				printf("%d ", c[j]->code);
				printf("%s ", c[j]->name);
				printf("%d ", c[j]->unit);
				printf("%s\n", cname[c[j]->grading-1]); 
			}
		}
	}
}