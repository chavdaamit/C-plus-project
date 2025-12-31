#include <iostream>

using namespace std;

class TimeConversion
{

public:
    void secondsToTime(int totalSeconds)
    {

        int hours = totalSeconds / 3600;
        int minutes = (totalSeconds % 3600) / 60;
        int seconds = totalSeconds % 60;

        cout << "HH:MM:SS => " << hours << ":" << minutes << ":" << seconds << endl;
    }

    void hoursToSeconds(int hours, int minutes, int second)
    {
        int totalseconds = (hours * 3600) + (minutes * 60) + second;
        cout << "total seconds => " << totalseconds << endl;
    }
};

int main()
{


    TimeConversion tc;
    int  choice;

    cout<<"time conversion menu "<<endl;
    cout<<"convert seconds to HM:MM:SS"<<endl;
    cout<<"convert HM:MM:SS to seconds"<<endl;
    cout<<"Enter your Choice"<<endl;
    cin>> choice;


    if (choice==1)
    {
        int totalseconds;
        cout<<"Enter total seconds: ";
        cin>>totalseconds;

        tc.secondsToTime(totalseconds);
    }

    else if (choice==2)
    {
        
        int hh,mm,ss;
        cout<<"Enter hours: ";
        cin>>hh;
        cout<<"Enter Minutes: ";
        cin>>mm;
        cout<<"Enter seconds: ";
        cin>>ss;

         tc.hoursToSeconds(hh,mm,ss);

    }
    
        else
    {
        cout << "Invalid choice!" << endl;
    }




    return 0;
}