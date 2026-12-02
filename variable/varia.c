#include <stdio.h>
int main(){
float celc; /*variable declared celcius*/
float far;  /*variable fahrenheit declared*/
printf("enter the celcius");
scanf("%f",&celc);
far=((9*celc)/5)+32;
printf("the temp in fahrenheit is %f of celcius %f",far,celc);

}
