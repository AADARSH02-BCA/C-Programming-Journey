#include<stdio.h>
int main(){
int age;
printf("enter age:");
scanf("%d\n",&age);

if(age>18){

 printf("adult\n");
 printf("they can vote\n");
}
 else{
 
 printf("not eligible to vote\n");
 printf("thank you:");
}

}