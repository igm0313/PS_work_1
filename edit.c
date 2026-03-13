#include "edit.h"

void editClass(struct st_class* c[], int csize){
	struct st_class* p = (struct st_class*)malloc(sizeof(struct st_class)); //p 공간 할당;
	int code; //과목 코드 받을 변수 선언
	int t=0; // 불값 대용
	char cname[2][10];

	printf(">> Enter a code of class > ");
	scanf("%d", &code); // 과목 코드를 받음

	
	// You must complete this section.
	int num = csize + 1; //num이라는 변수에 사이즈보다 큰 값을 받음 (num이 잘못된 값을 인식하지 못하게)
	for (int i=0; i<csize; i++){
		if(code == c[i]->code){//내부에 코드가 매치되면
			num = i; //바꾸는 위치 확인
			t=1; //불 ture 값으로 바꿈
		}
	}

	if(t == 0){ //false 라면 즉 내부에 상응하는 코드가 없다면
		printf("Error. there's no code of class\n"); //에러 출력 
		return;
	}

	printf("> Current: [%d] %s [credits %d - %s]\n",c[num]->code, c[num]->name, c[num]->unit, cname[c[num]->grading-1]);
	printf("> Enter new class name > ");
	scanf("%s", p->name);
	printf("> Enter new credits > ");
	scanf("%d", &(p->unit));
	printf("> Enter new grading(1:Grade, 2: P/F) > ");
	scanf("%d", &(p->grading));
	p->code = code; //code는 처음에 입력 받았던 값과 동일

	c[num] = p; //교체

	printf("> Modified.\n");
}