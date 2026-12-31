#include <stdio.h>
#include "student.h"

int read_students(const char *filename, Student *students, int max_count)
{
    FILE *fp;
    char line[256];
    int count = 0;
    int line_no = 0;
    int score;
    int n;

    fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("错误：无法打开文件 %s\n", filename);
        return -1;
    }

    while (fgets(line, sizeof(line), fp) != NULL) {
        line_no++;
        if (line[0] == '\n' || line[0] == '\r' || line[0] == '\0')
            continue;

        if (count >= max_count) {
            printf("错误：学生人数超过上限 %d\n", max_count);
            fclose(fp);
            return -4;
        }

        n = sscanf(line, "%31s %63s %d",
                   students[count].id, students[count].name, &score);
        if (n != 3) {
            printf("错误：第 %d 行格式不正确\n", line_no);
            fclose(fp);
            return -2;
        }
        if (score < 0 || score > 100) {
            printf("错误：第 %d 行成绩 %d 不在 0~100 范围内\n", line_no, score);
            fclose(fp);
            return -3;
        }
        students[count].score = score;
        count++;
    }

    fclose(fp);
    return count;
}

