int addNewClass(struct st_class* c[], int csize); // Add a class into the list

int addNewClass(struct st_class* c[], int csize){
// Caution : Don't allow the duplicate class code.
// You must complete this function.

	struct st_class* p = (struct st_class*)malloc(sizeof(struct st_class));

	printf(">> code number > ");
	scanf("%d", &(p->code));

	for (int i = 0; i < csize; i++){
		if(c[i]->code == p->code){ //중복 있으면
			printf("the code is duplicated!\n"); 
			return csize;	//돌아가기
		}	
	}

	printf(">> class name > "); //중복 없으면 나머지 입력받고
	scanf("%s", p->name);
	printf(">> credits > ");
	scanf("%d", &(p->unit));
	printf(">> grading (1: A+~F, 2: P/F) > ");
	scanf("%d", &(p->grading));

	c[csize] = p; //추가하고
	return csize + 1; //1증가
}