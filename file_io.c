#include <stdio.h>
#include "student.h"
#include <ctype.h>

static int is_blank_line(const char *line)
{
    int i = 0;

    while (line[i] != '\0') {
        if (!isspace((unsigned char)line[i]))
            return 0;
        i++;
    }
    return 1;
}

int count_nonempty_lines(const char *filename)
{
    FILE *fp;
    char line[256];
    int count = 0;

    fp = fopen(filename, "r");
    if (fp == NULL)
        return -1;

    while (fgets(line, sizeof(line), fp) != NULL) {
        if (!is_blank_line(line))
            count++;
    }

    fclose(fp);
    return count;
}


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
        if (is_blank_line(line))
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

