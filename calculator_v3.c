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
     switch(option)
     { 
       case 1:
          result = num1 +num2;
          break;
       case 2:
       	  result = num1 - num2;
       	  break;
       	case 3:
       	  result = num1 / num2;
       	  break;
       	case 4:
       	  result = num1 * num2;
       	  break;
       	default:
       		printf("Invalid  Input!!! \nEnter options 1-4");
	 }
     printf("\nResult: %f",result);
      return 0;
 }
