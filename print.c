void printMyClasses(int my[], int msize, struct st_class* c[], int csize); // Print my classes

void printMyClasses(int my[], int msize, struct st_class* c[], int csize){ //내가 수강신청한 과목의 모든 정보를 출력한다
	for (int i=0; i<msize; i++){
		for (int j=0; j<csize; j++){
			if(my[i] == c[j]->code){ //내 과목번호에 맞는 j를 찾았을때
				printf("%d\n", c[j]->code);
				printf("%s\n", c[j]->name);
				printf("%d\n", c[j]->unit);
				printf("%d\n", kname[c[j]->grading-1]); 
			}
		}
	}
}