#include <stdio.h>

int main(){
    int power;
    char colur;
    printf("is the power on or off? \n 1.power on \n 2.power off \n ");
    scanf("%d",&power);
    if(power==1){
        printf("what colour is the light \n");
        printf(" R=red \n Y=yellow \n G=green \n");
        scanf(" %c",&colur);
        if(colur=='r' || colur=='R'){
            printf("stopp light is red. \n");
        } else if(colur=='y' || colur=='Y'){
            printf("cauntionn light is yellow. \n");
        } else if(colur=='g' || colur=='G'){
            printf("goo light is green. \n");
        }

    } else{
        printf("signal off \n");
    }
    return 0;
}