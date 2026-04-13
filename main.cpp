#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

const int NUM_MONTHS = 12;

class Month
{
    private:
        string name;
        int monthNumber;
        int startDay;

    public:
        Month();
        Month(string, int);
        void setStartDay(int);
        int getDays(int);
        int getNextStartDay(int);
        void print(int);
};

class Year
{
    private:
        int yearValue;
        Month months[NUM_MONTHS];

    public:
        Year(int);
        void printCalendar();
};
bool isDigit (char);
bool isLeap(int);
int getStartDay(int);
bool isValidInput(string);


//-------------------------------------------
// Verifies the input then executes the logic
//-------------------------------------------

int main()
{
    string userInput;
    cout << "Enter the year -> ";
    getline(cin, userInput);

    while (!isValidInput(userInput))
    {
        cout << "Please enter a valid input. ";
        getline(cin, userInput);
    }
    Year userYear(stoi(userInput));
    userYear.printCalendar();
    cout << endl;
    return 0;
}


//--------
// Default
//--------

Month::Month() {}


//--------------
// Parameterized
//--------------

Month::Month(string n, int num)
{
    name = n;
    monthNumber = num;
    startDay = 0;
}


//--------------------------
// Sets the start of the day
//--------------------------

void Month::setStartDay(int sd)
{
    startDay = sd;
}


//-----------------------------------------------------------------------------------------------------------------
// Only April, June, September, and November have 30 days so the rest will have the default unless it's a leap year 
//-----------------------------------------------------------------------------------------------------------------

int Month::getDays(int year)
{
    if (monthNumber == 2) return isLeap(year) ? 29 : 28;

    if (monthNumber == 4 || monthNumber == 6 ||
        monthNumber == 9 || monthNumber == 11)
        return 30;

    return 31;
}


//---------------------------------------------------
// Used to determine the start day for the next month
//---------------------------------------------------

int Month::getNextStartDay(int year)
{
    return (startDay + getDays(year)) % 7;
}


//-------------------
// Formats each month
//-------------------

void Month::print(int year)
{
    cout << "\n";
    string title = name + " " + to_string(year);

    int width = 28;
    int padding = (width - title.length()) / 2;
    cout << setw(padding + title.length()) << title << endl;
    cout << "  Su  Mo  Tu  We  Th  Fr  Sa\n";
    cout << "----------------------------\n";

    int days = getDays(year);
    for (int i = 0; i < startDay; i++) cout << "    ";

    for (int d = 1; d <= days; d++)
    {
        cout << setw(4) << d;
        if ((startDay + d) % 7 == 0 && d != days) cout << endl;
    }
}


//----------------------------------------
// Constructor for each month in the array
//----------------------------------------

Year::Year(int y)
{
    yearValue = y;

    months[0] = Month("JANUARY", 1);
    months[1] = Month("FEBRUARY", 2);
    months[2] = Month("MARCH", 3);
    months[3] = Month("APRIL", 4);
    months[4] = Month("MAY", 5);
    months[5] = Month("JUNE", 6);
    months[6] = Month("JULY", 7);
    months[7] = Month("AUGUST", 8);
    months[8] = Month("SEPTEMBER", 9);
    months[9] = Month("OCTOBER", 10);
    months[10] = Month("NOVEMBER", 11);
    months[11] = Month("DECEMBER", 12);

    months[0].setStartDay(getStartDay(yearValue));
    for (int i = 0; i < NUM_MONTHS - 1; i++)
    {
        int nextStart = months[i].getNextStartDay(yearValue);
        months[i + 1].setStartDay(nextStart);
    }
}


//------------------------
// A simple print function
//------------------------

void Year::printCalendar()
{
    for (int i = 0; i < NUM_MONTHS; i++) 
    {
        months[i].print(yearValue);
        cout << endl;
    }
}


//-----------------------------------------------
// This returns true if the character is a digit
//-----------------------------------------------

bool isDigit (char c)
{
    return (c >= '0' && c <= '9');
}


//----------------------------------------------------------------------------------------------------------------------------------------------------------------------
// This function is based on the logical proof we went over in class. If we let X4 = divisible by 4, X100 = divisible by 100, X400 = divisible by 400 then, we can prove
// X4 !(X100 ^ !X400). Using DeMorgan's, Distributive, Simplification, and Commutative Laws, we can get to the conclusion: X400 V (X4 ^ !X100)
//----------------------------------------------------------------------------------------------------------------------------------------------------------------------

bool isLeap(int year)
{
    return (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);
}


//-------------------------------------------------------------------------------------------------------------------------------------------------
// Since there are seven days in the week, we can let Sunday be equal to 1. This would make 3 equal to Wednesday which is our starting point.
// From there, we can count up each day from our starting point until we get to the start of the requested year and modding it to get the first day
//-------------------------------------------------------------------------------------------------------------------------------------------------

int getStartDay(int year)
{
    int totalDays = 0;
    for (int i = 1800; i < year; i++) totalDays += isLeap(i) ? 366 : 365;
    return (3 + totalDays) % 7;
}


//----------------------------------------------------------------------------------------
// Checks if each value is an integer and if it is, check if it's greater than the minimum
//----------------------------------------------------------------------------------------

bool isValidInput(string s)
{
    for (int i = 0; i < s.length(); i++) if (!isDigit(s[i])) return false;
    return (stoi(s) > 1800);
}