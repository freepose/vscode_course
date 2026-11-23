
#include <stdio.h>
#include <string.h>


typedef struct _student
{
    char number[20]; // Ñ§ºÅ
    char name[20];   // ĞÕÃû
    char gender;
    unsigned int age;
    int score;
} Student;

// deliver a struct variable to a function.
void print_student(Student *p)
{
    printf("%s\t%s\t%c\t%u\t%d\n", p->number, p->name, p->gender, p->age, p->score);
}

void print_student_array(Student ss[], int n)
{
    for (int i = 0; i < n; i++)
    {
        print_student(ss + i);
    }
}

void swap(Student *p1, Student *p2)
{
    Student t = *p1;
    *p1 = *p2;
    *p2 = t;
}

void sort_students_by_name(Student ss[], int n)
{
    for (int i = 1; i < n - 1; i++)
    {
        for (int j = 0; j < n - i; j++)
        {
            if (strcmp(ss[j].number, ss[j + 1].number) > 0)
            {
                swap(&ss[j], &ss[j + 1]);
            }
        }
    }
}

void sort_students_by_score(Student ss[], int n)
{
    for (int i = 1; i < n - 1; i++)
    {
        for (int j = 0; j < n - i; j++)
        {
            if (ss[j].score > ss[j + 1].score)
            {
                swap(&ss[j], &ss[j + 1]);
            }
        }
    }
}

int main()
{
    Student ss[100] = {
        {"20261010001", "ÁãÁãçÛ", 'M', 20, 88},
        {"20261010002", "ÁãÁã¶ş", 'M', 20, 89},
        {"20261010003", "ÁãÁãÈı", 'F', 20, 90},
        {"20261010007", "ÁãÁãÆß", 'M', 20, 80},
        {"20261010004", "ÁãÁãËÄ", 'F', 20, 95}};

    int n = 5;

    printf("Student size is %d\n", sizeof(Student));

    // sort_students_by_name(ss, n);
    sort_students_by_score(ss, n);
    print_student_array(ss, n);

    return 0;
}
