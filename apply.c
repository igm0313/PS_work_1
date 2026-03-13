#include "apply.h"

int applyMyClasses(int my[], int msize, struct st_class* c[], int csize){ //myclass - 내 배열, mycount - 내 과목 수, classes - 구조체, count - 총 과목 수
	
	int code; // 입력받을 정수형 변수 선언
	printf("Enter the class code\n");
	scanf("%d",&code); // 클래스 코드 입력
	for (int j=0; j < csize; j++){
		if(code == c[j]->code) return msize; // 중복된다면 탈출
		else if(j == csize-1){ // j가 끝까지 탐색해도 없을 때
			printf("class code is wrong\n");
			return msize; // 탈출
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
					my[msize]= code; // 내 장바구니에 과목 담기
					msize += 1; //과목이 추가되었으니 갯수를 1 늘리고
					return msize; //리턴
				}
			}
		}
	}
	return msize;
}