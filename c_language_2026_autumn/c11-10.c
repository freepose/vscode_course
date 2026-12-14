
#include <stdio.h>
#include <stdlib.h>

typedef struct _Student
{
    char name[20];
    char gender;
    struct _Student *p_next;
} Student;

Student *create_students()
{
    Student *ss = malloc(3 * sizeof(Student));
    ss[0] = (Student){"Amily", 'F', NULL};
    ss[1] = (Student){"Bony", 'M', NULL};
    ss[2] = (Student){"Cate", 'F', NULL};

    ss[0].p_next = &ss[1];
    ss[1].p_next = &ss[2];

    return ss;
}

void print_students(Student *p_head)
{
    Student *p = p_head;
    while (p != NULL)
    {
        printf("%s\t%c\n", p->name, p->gender);
        p = p->p_next;
    }
}

int main()
{
    Student *p_head = create_students();
    print_students(p_head);

    return 0;
}