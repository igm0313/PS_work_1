// Functions for modifying

void editClass(struct st_class* c[], int csize); // Modify a class in the list

void editClass(struct st_class* c[], int csize){
		struct st_class* p = (struct st_class*)malloc(sizeof(struct st_class)); //p 공간 할당;
	int code;
	int t=0;
	printf(">> Enter a code of class > ");
	scanf("%d", &code); // 과목 코드를 받음

	
	// You must complete this section.
	int num = csize + 1; // 바뀔 위치가 없으면, 즉 과목코드가 없으면 error
	for (int i=0; i<csize; i++){
		if(code == c[i]->code){
			num = i; //바꾸는 위치 확인
			t=1;
		}
	}

	if(t == 0){
		printf("Error. there's no code of class\n"); //에러 출력 
		return;
	}

	printf("> Current: [%d] %s [credits %d - %s]\n",p->code, p->name, p->unit, kname[p->grading-1]);
	printf("> Enter new class name > ");
	scanf("%s", p->name);
	printf("> Enter new credits > ");
	scanf("%d", &(p->unit));
	printf("> Enter new grading(1:Grade, 2: P/F) > ");
	scanf("%d", &(p->grading));

	c[num] = p; //교체

	printf("> Modified.\n");
}