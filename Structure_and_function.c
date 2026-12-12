#include <stdio.h>

struct student {
    int rollno;
    int marks;
};

/* The struct is passed by value here, so display works on a copy. */
void display(struct student s)
{
    printf("Roll no: %d\n", s.rollno);
    printf("Marks: %d\n", s.marks);
}

int main()
{
    struct student s1;
    s1.rollno = 7;
    s1.marks = 81;
    display(s1);
    return 0;
} 
