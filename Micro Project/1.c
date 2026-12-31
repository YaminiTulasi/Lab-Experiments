
#include <stdio.h>
#include <time.h>
int main()
{
    int dob, mob, yob;
    int cd, cm, cy;
    int age, days, months, years;
    int maxdays;
    time_t t;
    struct tm *today;
    printf("Enter date of birth (DD MM YYYY): ");
    scanf("%d %d %d", &dob, &mob, &yob);
    // Get current system date
    t = time(NULL);
    today = localtime(&t);
    cd = today->tm_mday;
    cm = today->tm_mon + 1;
    cy = today->tm_year + 1900;
    // Check leap year
    if(yob % 400 == 0 || (yob % 4 == 0 && yob % 100 != 0))
        maxdays = 29;
    else
        maxdays = 28;
    // Validate month
    if(mob < 1 || mob > 12)
    {
        printf("Invalid month");
        return 0;
    }
    // Validate date
    if(mob == 2)
    {
        if(dob < 1 || dob > maxdays)
        {
            printf("Invalid date");
            return 0;
        }
    }
    else if(mob == 4 || mob == 6 || mob == 9 || mob == 11)
    {
        if(dob < 1 || dob > 30)
        {
            printf("Invalid date");
            return 0;
        }
    }
    else
    {
        if(dob < 1 || dob > 31)
        {
            printf("Invalid date");
            return 0;
        }
    }
    // Check future date
    if(yob > cy || (yob == cy && mob > cm) ||
       (yob == cy && mob == cm && dob > cd))
    {
        printf("Date of birth cannot be in the future");
        return 0;
    }
    // Calculate age
    years = cy - yob;
    months = cm - mob;
    days = cd - dob;
    if(days < 0)
    {
        months--;
        int prevmonth = cm - 1;
        if(prevmonth == 0)
            prevmonth = 12;
        if(prevmonth == 2)
        {
            if(cy % 400 == 0 || (cy % 4 == 0 && cy % 100 != 0))
                days += 29;
            else
                days += 28;
        }
        else if(prevmonth == 4 || prevmonth == 6 ||
                prevmonth == 9 || prevmonth == 11)
            days += 30;
        else
            days += 31;
    }
    if(months < 0)
    {
        years--;
        months += 12;
    }
    printf("\nCurrent Date: %02d-%02d-%d", cd, cm, cy);
    printf("\nAge: %d years, %d months and %d days",
           years, months, days);

    return 0;
}
