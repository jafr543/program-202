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

    short arr31[12]={31,28,31,30,31,30,31,31,30,31,30,31};

    return (month==2)? (IsLeapyear(year)? 29 : 28) : (month=arr31[month-1]);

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
