#include<stdio.H>
 int main()
 { 
     float num1,num2,result;
     int option;
     printf("ENTER FIRST NUMBER: ");
     scanf("%f",&num1);
     printf("ENTER FIRST SECOND NUMBER: ");
     scanf("%f",&num2);
     printf("\nOPERATIONS AVAILABLE: ");
     printf("\n1-ADD,2-SUBTRACT,3-DIVIDE,4-MULTPLICATION\n");
     printf("enter your option here: ");
     scanf("%d",&option);
     if(option == 1)
         result = num1 + num2;
	 
	 else if(option == 2)
	    result = num1 - num2;
	     
	 else if(option == 3)
	    result = num1 / num2;
	    
	else if(option == 4)
	    result = num1 * num2;
	    
	else
	  printf("Invalid Input");
	  printf("\nRESULT = %.1f",result);
	
	
	 
	    
	 
     
 
 
    return 0;
 }
