#include <stdio.h>

int main() {
    int c1, c2, c3, c4, c5;
    int count1 = 0, count2 = 0;
    int val1, val2;

    printf("Enter 5 card values (1 to 13):\n");
    scanf("%d %d %d %d %d", &c1, &c2, &c3, &c4, &c5);

    val1 = c1;

    if (c2 != val1) val2 = c2;
    else if (c3 != val1) val2 = c3;
    else if (c4 != val1) val2 = c4;
    else if (c5 != val1) val2 = c5;
    else val2 = val1; 

    
    if (c1 == val1) count1++; else count2++;
    if (c2 == val1) count1++; else count2++;
    if (c3 == val1) count1++; else count2++;
    if (c4 == val1) count1++; else count2++;
    if (c5 == val1) count1++; else count2++;

    
    if ((count1 == 3 && count2 == 2) || (count1 == 2 && count2 == 3)) {
        printf("Full House\n");
    } else {
        printf("Not a Full House\n");
    }

    return 0;
}