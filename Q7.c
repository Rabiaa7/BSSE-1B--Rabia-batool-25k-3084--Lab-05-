#include <stdio.h>

int main() {

    int permissions;

    printf("Enter the permissions: \n 1.READ \n 2.WRITE \n 3.READIWRITE \n 4.EXECUTE");
    scanf("%d",&permissions);

    if (permissions & 4) {
        printf("Access granted: full control");
    } else if ((permissions & 1) && (permissions & 2)) {
        printf("Access granted: read and write");
    } else if (permissions & 1) {
        printf("Access granted: read-only");
    } else {
        printf("Access denied");
    }

    return 0;
}