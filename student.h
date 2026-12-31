#ifndef STUDENT_H
#define STUDENT_H

#define MAX_STUDENTS 200

typedef struct {
    char id[32];
    char name[64];
    int score;
} Student;

typedef struct {
    int count;
    double average;
    int max;
    int min;
} Stats;

int read_students(const char *filename, Student *students, int max_count);
int count_nonempty_lines(const char *filename);
int analyze(const Student *students, int count, Stats *result);
void sort_by_score(Student *students, int count);

#endif
