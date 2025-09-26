#include <stdio.h>
int main(){
    int age;
    printf("Enter your age: ");
    scanf("%d",&age);
    if (age < 5){
        printf("Your ticket is free! \n");
    }else if (age >= 5 && age <= 65){
        printf("You have to pay standard price. \n");
    }else {
        printf("You get a discount! \n");
    }
    return 0;
}