#include <stdio.h>

int main() {
    int a, b, c;
    float dicriminant;
    printf("Quadratic equation is of form: \n");
    printf("ax^2 + bx + c = 0\n");
    printf("Enter the first number (a): \n");
    scanf("%d", &a);
    printf("Enter the second number (b): \n");
    scanf("%d", &b);
    printf("Enter the third number (c): \n");
    scanf("%d", &c);

    dicriminant = (b*b) - (4*a*c);

    if (dicriminant > 0) {
        printf("The dicriminant is %.2f\n", dicriminant);
        printf("The quadratic equation has two real roots");
    }else if (dicriminant == 0) {
        printf("The dicriminant is %.2f\n", dicriminant);
        printf("The quadratic equation has one real roots");
    }else if (dicriminant < 0) {
        printf("The dicriminant is %.2f\n", dicriminant);
        printf("The quadratic equation has imaginary roots");
    }else{
        printf("try again");
    }

    return 0;
}