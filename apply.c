#include "apply.h"

int applyMyClasses(int my[], int msize, struct st_class* c[], int csize){ //myclass - 내 배열, mycount - 내 과목 수, classes - 구조체, count - 총 과목 수
	
	int code;
	printf("Enter the class code\n");
	scanf("%d",&code);
	for (int j=0; j < csize; j++){
		if(code == c[j]->code) break;
		else if(j == csize-1){
			printf("class code is wrong\n");
			return msize;
		}
	}
	for (int i=0 ; i < csize; i++){
		if(msize == 0 && code == c[i]->code){ //현재 담고있는 과목이 없고, 구조체 안에 과목이 존재할 때
			my[msize] = code;
			msize += 1;
		}
		else if(code == c[i]->code){ //구조체 안에 과목이 존재
			for (int j=0; j<msize; j++){
				if(my[j]==code){
					printf("You already have this class\n");
					return msize; //중복되면 탈출
				} 
				else if(j==msize-1){ //중복되지 않으면 추가
					printf("the class add your schedule\n");
					my[msize]= code;
					msize += 1;
					return msize;
				}
			}
		}
	}
	return msize;
}