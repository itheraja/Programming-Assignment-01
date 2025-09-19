//Task 6
#include <stdio.h>
int main(){
        printf("Hello Fastians!\n");    
}

//Taask 7
#include <stdio.h>
int main(){
    int length;
    int width;
    int area;
    int perimeter;
    print("Enter the length of rectangle:  ");
    scanf("%d\n", &length);
    print("Enter the width of rectangle:  ");
    scanf("%d\n", &width);
    area = length * width;
    perimeter = length + length + width + width;
    printf("Your area is %d and perimeter is %d\n", area , perimeter);
}

//Task 8
#include <stdio.h>
int main(){
    int sub1;
    int sub2;
    int sub3;
    int total;
    float percentage;
    int max = 300;
    printf("enter your marks for subjects 1,2 and 3 each out of 100..");
    scanf("%d\n", &sub1);
    scanf("%d\n", &sub2);
    scanf("%d\n", &sub3);
    total = sub1 + sub2 + sub3; 
    percentage = (total/max) * 100;
    printf("your percentage is %f", percentage);
}

//Task 9
#include <stdio.h>
int main(){
    char name[30];
    int age;
    printf("enter your name and age");
    scanf("%s\n", &name);
    scanf("%d\n", &age);
    printf("your name is \"%s and your age is \"%d ", name , age)  ;

}

//Task 10
int main(){  //Using third variable
    int num1 = 10;
    int num2 = 20;
    int x;
    x = num1;
    num1 = num2;
    num2 = x;
    printf("num1= %d, num2=%d", num1 , num2);

}

int main(){  //Without using third variable
    int num1= 10;
    int num2= 20;
    num1 = num1 + num2;
    num2 = num1 - num2;
    num1 = num1 - num2;
    printf("num1= %d, num2= %d", num1, num2);


}