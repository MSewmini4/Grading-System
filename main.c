#include<stdio.h>
int main()
{
    int marks = 0;

    printf("Enter your marks: ");
    scanf("%d",&marks);

    if (marks>=75)
    {
        printf("Grade:A");
    }

    else if (75>marks && marks>=65)
    {

        printf("Grade:B");
    }
    else if (65>marks && marks>=55)
    {
        printf("Grade:C");
    }
    else if (55>marks && marks>=35)
    {
        printf("Grade:S");
    }

    else if (marks<35)
    {
        printf("Grade:F");
    }


    return 0;

}
