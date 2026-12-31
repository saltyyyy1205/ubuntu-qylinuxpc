#include "student.h"

int analyze(const Student *students, int count, Stats *result)
{
    int i;
    int sum = 0;

    if (count <= 0)
        return -1;

    result->count = count;
    result->max = students[0].score;
    result->min = students[0].score;

    for (i = 0; i < count; i++) {
        sum += students[i].score;
        if (students[i].score > result->max)
            result->max = students[i].score;
        if (students[i].score < result->min)
            result->min = students[i].score;
    }

    result->average = (double)sum / count;
    return 0;
}
