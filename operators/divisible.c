#include <stdio.h>
int main(){
int a;/*the number to be checked*/
printf("enter the number:");
scanf("%d",&a);/*& used to store in a address*/
if(((a%6)==0)&&((a%4)==0)) /*checks both divisiblity with 4 and 6 with help of and operator */
{
printf("the number %d is divisible by 6",a);

}
else{
printf("%d is not divisible by 4 and 6 ",a);
}
}
