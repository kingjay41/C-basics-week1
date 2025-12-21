#include<stdio.h>
int main(){
int num;
   printf("Write a number: ");
    scanf("%d", &num);
   if (num %2 == 0) {
       printf("%d is even\n", num);
   }
   else {
       printf("%d is odd", num);
   }
return 0;
}
