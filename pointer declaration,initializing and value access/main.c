#include <stdio.h>
#include <stddef.h>
#include <stdlib.h>
int main()
{
 int number=99;
 int*pnumber=NULL;
 pnumber=&number;

 printf("Number's address: %p\n",&number);
 printf("Pnumber's address: %p\n",&pnumber);
 printf("Value of pnumber: %p\n",pnumber);
 printf("Value of what the pnumber is pointing to : %d\n", *pnumber);

 return 0;

}
