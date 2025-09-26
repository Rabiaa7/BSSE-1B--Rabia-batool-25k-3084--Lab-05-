#include <stdio.h>

int main() {
    char username[10]= "coder";
    int password=12345;

    printf("enter your username:");
    scanf("%s",username);
    printf("enter your password:");
    scanf("%d",&password);

    if (username[0]=='c' && username[1]=='o' &&
        username[2]=='d' && username[3]=='e' &&
        username[4]=='r' && username[5]=='\0') {
        if (password == 12345) {
            printf("You are now logged in! \n");
        }else {
            printf("incorrect password. \n");
        }
    } else {
       printf("username not found \n");
    }

    return 0;
}