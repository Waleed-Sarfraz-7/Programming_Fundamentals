# include <iostream>
# include <conio.h>
# include <string>
std :: string timeCalculation (int hrs, int days, int workers);
using namespace std;
main ()
{
    int hours;
    int day;
    int worker;
    cout<<"Enter the needed hours: ";
    cin>>hours;
    cout<<"Enter the days that the firm has: ";
    cin>>day;
    cout<<"Enter the number of all workers: ";
    cin>>worker;
    cout<<timeCalculation(hours, day, worker);
}

std :: string timeCalculation (int hrs, int days, int workers)
{
    float daysh;
    float daysb;
    int hrsa;
    int hrsn;
    string shrsn;
    string answer;
    
    hrsa=((days*0.9)*10)*workers;
    if(hrsa<hrs)
    {
        hrsn=hrs-hrsa;
        
        shrsn=to_string(hrsn);
        answer += "Not enough time! "+shrsn+" hours needed.";
    }
    else{
        hrsn=hrsa-hrs;
        shrsn=to_string(hrsn);
        answer += "Yes!"+shrsn+" hours left.";
    }
    return answer;

}