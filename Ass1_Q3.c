
#include <stdio.h>
#include <string.h>

int main() {
    int age;
    char eyeTest;
    char writeTest;
    char driveTest;
    char answer;
    printf("to check your eligibility, enter your age\n");
    scanf("%d", &age);
    if (age >= 18){
        printf("have you passed your eye test? enter P for Pass and F for Fail\n");
        scanf(" %c", &eyeTest);
        if(eyeTest == 'P'){
            printf("have you passed your writing test? enter P for Pass and F for Fail\n");
            scanf(" %c", &writeTest);
            if(writeTest == 'P'){
                printf("have you passed your driving test? enter P for Pass and F for Fail\n");
                scanf(" %c", &driveTest);
                if (driveTest == 'P'){
                    if (age > 60){
                        printf("Do you have a Medical Fitness Certificate? enter P for avaialbe and F for unavailable.\n");
                        scanf(" %c", &answer);
                        if (answer == 'P'){
                            printf("You are eligible for license");
                        }else{
                            printf("You are not eligible for license");
                        }
                    }else{
                        printf("You are eligible for license");
                    }
                }else{
                    printf("You are not eligible for license");
                }
            }else{
                printf("You are not eligible for license");
            }
        }else{
            printf("You are not eligible for license");
        }
        
    }else{
        printf("You are not eligible for license");
    }
}