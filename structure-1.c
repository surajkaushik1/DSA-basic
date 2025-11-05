#include<stdio.h>

struct s{
    char name[20];
    int marks[3];
    float tot;
    float avg;
};

int main()
{
    struct s s{
    printf("Enter the name of the student:\n");
    scanf("%s",s.name);
    printf("enter the markes of the subjects:\n");
    s.tot=0;
    for(int i=0;i<n;i++)
    {
        scanf("%d",s.marks[i]);
        s.tot += s.marks[i];
    }
    s.avg=s.tot/3;
    printf("total marks:%.2f\n",s.tot);
    printf("avg marks:%.2f\n",s.avg);
}
}