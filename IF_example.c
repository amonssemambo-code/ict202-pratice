#include<stdio.h>

int main(void)
{    
      int marks;
      printf("ENTER STUDENT MARKS: ");
      scanf("%d", &marks);
        
     if(marks >= 80 && marks <= 100)
        printf("GRADE: A");
     else if(marks >= 70 && marks <= 79)
        printf("GRAD: B");
     else if("marks >=60 && marks <= 69")
        printf("GRADE: C");
     else if(marks >= 50 && marks <= 59)
        printf("GRAD: D");
     else if(marks >= 0 && marks <= 0)
        printf("GRAD: E");

   return 0;
}
