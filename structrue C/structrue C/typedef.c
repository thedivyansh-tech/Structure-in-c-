#include <stdio.h>

 typedef  struct student 
 {
  int roll_no;
  char name [20];
  int age ;
}candidate;
   
int main()
{
   candidate s1 ;
    printf("Enter your roll no : ");
    scanf("%d",s1.roll_no);

      printf("Enter your name : ");
    scanf("%c",s1.name);

      printf("Enter your age : ");
    scanf("%d",s1.age);

   return 0 ;
}