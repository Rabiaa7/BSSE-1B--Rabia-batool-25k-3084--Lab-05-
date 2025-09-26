#include <stdio.h>

int main() {
    int  prerequisite;
    int coursefull;

    printf("Have you completed the prerequisite (1.yes, 0.no):  \n");
    scanf("%d",&prerequisite);
    printf("Is the course full (0.yes, 1.no): \n");
    scanf("%d",&coursefull);

    if (prerequisite == 1) {
        if (coursefull == 1) {
            printf("enrolled successfully \n");
        }else {
            printf("cannot enroll: course is full. \n");
        }
    }else if (prerequisite == 0 && coursefull == 0) {
        printf("cannot enroll: prerequisite missing and course is full. \n");
    }else {
        printf("prerequisite missing. \n");
    }

    return 0;
}
