CC = gcc
OBJS = main.o file_io.o statistics.o sort.o
CFLAGS = -Wall -g
OBJ = student_analyzer

$(OBJ) : $(OBJS)
	$(CC) $^ -o $@
main.o : main.c student.h
	$(CC) $(CFLAGS) -c $< -o $@
file_io.o : file_io.c student.h
	$(CC) $(CFLAGS) -c $< -o $@
statistics.o : statistics.c student.h
	$(CC) $(CFLAGS) -c $< -o $@
sort.o : sort.c student.h
	$(CC) $(CFLAGS) -c $< -o $@

.PHONY: clean
clean:
	rm -f *.o $(OBJ)

