# student_analyzer 学生成绩统计程序

## 功能介绍
读取学生成绩文件 students.txt（每行格式为“学号 姓名 成绩”），统计学生人数、平均分、最高分和最低分，并按成绩从高到低排序输出；同时统计并输出文件中的非空行数量（不含任何字符，或只包含空格、制表符等空白字符的行视为空行）。

## 编译方法
在项目目录下执行：

    make

清理编译生成的目标文件和可执行文件：

    make clean

## 使用方法
    ./student_analyzer <students.txt 文件路径>

例如：

    ./student_analyzer /home/qy0250857/linux_project/data/students.txt

当参数不足、文件无法打开或成绩不在 0~100 范围内时，程序会给出对应的错误提示。

## 文件说明
- main.c：程序入口
- student.h：结构体和函数声明
- file_io.c：数据读取与非空行统计
- statistics.c：成绩统计
- sort.c：成绩排序
- Makefile：编译与清理规则
