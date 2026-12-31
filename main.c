#include <stdio.h>
#include "student.h"

int main(int argc, char *argv[])
{
    Student students[MAX_STUDENTS];
    Stats stats;
    int count, i, ret,nonempty;

    if (argc != 2) {
        printf("用法：%s <students.txt 文件路径>\n", argv[0]);
        return 1;
    }

    count = read_students(argv[1], students, MAX_STUDENTS);
    if (count < 0)
        return 1;

    nonempty = count_nonempty_lines(argv[1]);
    if (nonempty < 0) {
        printf("错误：无法打开文件 %s\n", argv[1]);
        return 1;
    }

    if (count == 0) {
        printf("错误：文件中没有学生记录\n");
        return 1;
    }

    ret = analyze(students, count, &stats);
    if (ret != 0) {
        printf("错误：统计失败\n");
        return 1;
    }

    sort_by_score(students, count);

    printf("学生总人数：%d\n", stats.count);
    printf("非空行数量：%d\n", nonempty);
    printf("平均分：%.2f\n", stats.average);
    printf("最高分：%d\n", stats.max);
    printf("最低分：%d\n", stats.min);

    printf("\n按成绩从高到低排序结果：\n");
    printf("学号\t姓名\t成绩\n");
    for (i = 0; i < count; i++)
        printf("%s\t%s\t%d\n", students[i].id, students[i].name, students[i].score);

    return 0;
}
