#include <stdio.h>
int main ()
{
    double mininyears,years,ifleapyear,days,min;
    printf("Enter Minutes to convert it into Years and Days : ");
    scanf("%lf",&min);
    years= min/525600;
    ifleapyear= min/525960;
    days=min/1440;

    printf("%lf Minutes is %lf years and %lf days. ", min,years,days);


}
