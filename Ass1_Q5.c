#include <stdio.h>
int main(){
    int num;
    int count0 =0;
    int count1 =0;
    int count2 =0;
    int count3 =0;
    int count4 =0;
    int count5 =0;
    int count6 =0;
    int count7 =0;
    int count8 =0;
    int count9 =0;
    char Flag = 'T';
    
    while (Flag == 'T'){
        printf("Enter a number between 0 and 9\n");
        scanf("%d", &num);
        if (num > -1 && num < 10){
            switch (num){
                case 0:
                    count0 = count0 + 1;
                    break;
                case 1:
                    count1 = count1 + 1;
                    break;
                case 2:
                    count2 = count2 + 1;
                    break;
                case 3:
                    count3 = count3 + 1;
                    break;
                case 4:
                    count4 = count4 + 1;
                    break;
                case 5:
                    count5 = count5 + 1;
                    break;
                case 6:
                    count6 = count6 + 1;
                    break;
                case 7:
                    count7 = count7 + 1;
                    break;
                case 8:
                    count8 = count8 + 1;
                    break;
                case 9:
                    count9 = count9 + 1;
                    break;                 
            }

        }else{
            //printf("Enter single digit number between 0 and 9\n");
            Flag = 'F';
        }

    }
    printf("Number\tNumber of Occurrences\n");
    printf("0\t\t %d\n", count0);
    printf("1\t\t %d\n", count1);
    printf("2\t\t %d\n", count2);
    printf("3\t\t %d\n", count3);
    printf("4\t\t %d\n", count4);
    printf("5\t\t %d\n", count5);
    printf("6\t\t %d\n", count6);
    printf("7\t\t %d\n", count7);
    printf("8\t\t %d\n", count8);
    printf("9\t\t %d\n", count9);
    
}