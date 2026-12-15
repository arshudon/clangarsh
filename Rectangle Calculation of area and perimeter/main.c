#include <stdio.h>
int main()
{
    double height,width,perimeter=0.0,area=0.0;
    int choice;
    printf("Enter the height of the rectangle : ");
    scanf("%lf",&height);
    printf("Enter the width of the rectangle : ");
    scanf("%lf",&width);
    printf("Type 1 for calculation of perimeter , 2 for area and 3 to exit the program.\n");
    while (1)
    {

     printf("Your choice : ");
     scanf("%d",&choice);


     switch(choice){
         case 1 : perimeter= 2.0*(height+width);
                  printf("The perimeter of the rectangle : %.2lf\n",perimeter);
                  break;
         case 2 : area = width * height;
                  printf("The area of the rectangle : %.2lf\n", area);
                  break;
         case 3 :
                  printf("You have exited the program.");
                  return 0;
         default :
             printf("You have entered an invalid choice of command !\n");

     }
    }
}
