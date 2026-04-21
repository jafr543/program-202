#include <iostream>
#include <string>

using namespace std;

short EnterNumber(string massage)
{
short Number;
cout << massage;
cin >> Number;
return Number;
}

bool IsLeapyear(short Year)
{
    return(Year%400==0) || (Year%4==0 && Year%100!=0);
}

short daysinMonth(short month,short year)
{
    if(month<1 || month>12)
    return 0;

    if(month==2)
    {
        return IsLeapyear(year)? 29 : 28;
    }

    short arr31[7]={1,3,5,7,8,10,12};
    for(short i=0;i<7;i++)
    {
        if(arr31[i]==month)
        {
            return 31;
        }
    }

   return 30;
}

short Hoursinyear(short month,short year)
{
return daysinMonth(month,year)*24;
}

int Minutesinyear(short month,short year)
{
return Hoursinyear(month,year)*60;
}

int SecoundsinYear(short month,short year)
{
return Minutesinyear(month,year)*60;
}

void printResult(short month,short year)
{
    cout << "\nNumber of Days   in month [" << month << "] " << daysinMonth(month,year) << endl;
    cout << "Number of Hours   in month [" << month << "] " << Hoursinyear(month,year) << endl;
    cout << "Number of Minutea   in month [" << month << "] " << Minutesinyear(month,year) << endl;
    cout << "Number of Secounds   in month [" << month << "] " << SecoundsinYear(month,year) << endl;

    return;
}

int main()
{
short Year=EnterNumber("Enter Number of Year to check: ");

short month=EnterNumber("\nEnter Number of Month to check: ");

printResult(month,Year);
}
