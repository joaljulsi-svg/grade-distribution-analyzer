#include <stdio.h>

int main(void)
{
    int grade;

    int acount = 0;
    int bcount = 0;
    int ccount = 0;
    int dcount = 0;
    int fcount = 0;

    printf("Enter your grades (Q to quit):\n");

    while ((grade = getchar()) != 'Q') {

        switch (grade) {

            case 'A':
                ++acount;
                break;

            case 'B':
                ++bcount;
                break;

            case 'C':
                ++ccount;
                break;

            case 'D':
                ++dcount;
                break;

            case 'F':
                ++fcount;
                break;

            case '\n':
            case ' ':
                break;

            default:
                printf("Incorrect letter\n");
                printf("Enter another letter:\n");
                break;
        }
    }

    printf("Acount = %d\n", acount);
    printf("Bcount = %d\n", bcount);
    printf("Ccount = %d\n", ccount);
    printf("Dcount = %d\n", dcount);
    printf("Fcount = %d\n", fcount);

    return 0;
}
