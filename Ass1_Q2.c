// Online C compiler to run C program online
#include <stdio.h>

int main() {
   int xPoint;
   int yPoint;
   printf("Enter x-coordinate)\n");
   scanf("%d", &xPoint);
   printf("Enter y-coordinate)\n");
   scanf("%d", &yPoint);
   if (xPoint != 0 && yPoint != 0){
      if (xPoint > 0){
          if (yPoint > 0){
              printf("The point (%d,%d) lies in Quadrant 1\n" , xPoint, yPoint);
          }else{
              printf("The point (%d,%d) lies in Quadrant 4\n" , xPoint, yPoint);
          }
      }else{
          if (yPoint > 0){
               printf("The point (%d,%d) lies in Quadrant 2\n" , xPoint, yPoint);
          }else{
               printf("The point (%d,%d) lies in Quadrant 4\n" , xPoint, yPoint);
          }
      }
   }else{
       printf("The point lies on origin\n");
   }
}