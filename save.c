void saveMyClass(int my[], int msize, struct st_class* c[], int csize); // Save my classes

void saveMyClass(int my[], int msize, struct st_class* c[], int csize){
	
	int total_unit=0;
	int grading_A=0;
	int grading_P=0;

	FILE* fp;
	fp = fopen("my_classes.txt", "w");
	for (int i=0; i<msize; i++){
		for (int j=0; j<csize; c++){
			if(my[i] == c[j]->code){
				fprintf(fp, "%d %s %d %d\n",c[j]->code, c[j]->name, c[j]->unit, kname[c[j]->grading-1]);
				total_unit += c[j]->unit; //총 수강학점
				if(c[j]->grading == 1) grading_A += c[j]->unit; //A+~F 수강학점
				else grading_P += c[j]->unit; // P/F 수강학점
			}
		}
	}

	fprintf(fp,"All : %d classes, %d credits (A+~F %d credits, P/F %d credits)", msize, total_unit, grading_A, grading_P);
	fclose(fp);
}