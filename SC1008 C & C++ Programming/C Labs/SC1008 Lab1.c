#include <stdio.h>
#include <math.h>
/*int main(){
    int a1,b1,c1,a2,b2,c2;
    double x,y;

    printf("Enter the values for a1,b1,c1,a2,b2,c2:\n");
    scanf("%d %d %d %d %d %d",&a1,&b1,&c1,&a2,&b2,&c2);
    x=(double)(b2*c1-b1*c2)/(a1*b2-a2*b1);
    y=(double)(a1*c2-a2*c1)/(a1*b2-a2*b1);
    printf("x=%.2lf and y=%.2lf\n",x,y);
    return 0;
}*/

int main() {
    char cha;
    int lettercount = 0;
    int digitcount = 0;

    printf("Enter your characters (# to end):\n");

    // This loop will continue until '#' is entered
    while (1) {
        scanf("%c", &cha);  // Take a character input

        // Check if the character is '#', if so, break out of the loop
        if (cha == '#') {
            break;
        }

        // Count letters (both uppercase and lowercase)
        if ((cha >= 'A' && cha <= 'Z') || (cha >= 'a' && cha <= 'z')) {
            lettercount++;
        }

        // Count digits (0-9)
        if (cha >= '0' && cha <= '9') {
            digitcount++;
        }
    }

    // Output the result
    printf("Letters: %d\n", lettercount);
    printf("Digits: %d\n", digitcount);

    return 0;
}