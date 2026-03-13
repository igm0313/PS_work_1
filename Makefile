make : main.c add.o apply.o edit.o print.o save.o
	gcc -o $^