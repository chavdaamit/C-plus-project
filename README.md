# ⏱️ C++ Time Conversion Program

This repository contains a **C++ program** that performs **time conversions** using a **class and member functions**.

---

## 📌 Features

* Convert **seconds** → **Hours : Minutes : Seconds**
* Convert **HH : MM : SS** → **Total Seconds**
* Uses Class Concepts (OOP in C++)

---

## 🧾 Source Code

```cpp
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
        cout << "Total seconds => " << totalseconds << endl;
    }
};

int main()
{
    TimeConversion tc;
    int choice;

    cout << "Time Conversion Menu" << endl;
    cout << "1. Convert Seconds to HH:MM:SS" << endl;
    cout << "2. Convert HH:MM:SS to Seconds" << endl;
    cout << "Enter your Choice: ";
    cin >> choice;

    if (choice == 1)
    {
        int totalseconds;
        cout << "Enter total seconds: ";
        cin >> totalseconds;
        tc.secondsToTime(totalseconds);
    }
    else if (choice == 2)
    {
        int hh, mm, ss;
        cout << "Enter hours: ";
        cin >> hh;
        cout << "Enter minutes: ";
        cin >> mm;
        cout << "Enter seconds: ";
        cin >> ss;
        tc.hoursToSeconds(hh, mm, ss);
    }
    else
    {
        cout << "Invalid choice!" << endl;
    }

    return 0;
}
```

---

## ▶️ Sample Outputs

### Option 1: Convert Seconds to HH:MM:SS

```
Time Conversion Menu
1. Convert Seconds to HH:MM:SS
2. Convert HH:MM:SS to Seconds
Enter your Choice: 1
Enter total seconds: 5000
HH:MM:SS => 1:23:20
```

### Option 2: Convert HH:MM:SS to Seconds

```
Time Conversion Menu
1. Convert Seconds to HH:MM:SS
2. Convert HH:MM:SS to Seconds
Enter your Choice: 2
Enter hours: 1
Enter minutes: 10
Enter seconds: 5
Total Seconds => 4205
```

### Invalid Choice

```
Enter your Choice: 5
Invalid choice!
```

---

## 🛠 Concepts Used

* Classes and Objects
* Member Functions
* Conditional Statements (if-else)
* Time Conversion Logic



