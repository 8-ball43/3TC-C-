#include <iostream>
using namespace std;

int main(){
    bool isCodingFun = true;
    bool isFishTasty = false;

    cout << boolalpha;
    cout << isCodingFun << endl;

    cout << noboolalpha;
    cout << isFishTasty << "\n\n\n";

    cout << (10 > 9) << "\n\n\n";
    int x = 10;
    cout << (x == 10) << "\n\n\n";

    int a = 10;
    int b = 9;
    bool isGreater = a > b;
    cout << isGreater << "\n\n\n";


    if(20 > 18){
        cout << "20 is greater than 18" << "\n\n\n";
    }

    int time = 20;
    if(time  < 18){
        cout << "Good morning";
    }else{
        cout << "Good evening";
    }
    cout << "\n\n\n";

    int time_2 = 20;
    bool isDay = time > 18;
    if(isDay){
        cout << "Good day";
    }
    else{
        cout << "Good evening";
    }
    cout << "\n\n\n";

    int time_3 = 16;

    if(time_3 < 12){
        cout << "Good morning.";
    }
    else if(time_3 < 18){
        cout << "Good Day.";
    }
    else{
        cout << "Good evening.";
    }
    cout << "\n\n\n";

    int Time = 20;
    string result = (Time < 18) ? "Good day." : "Good evening.";
    cout << result << "\n\n\n";
    int A = 3;
    int B = 5;
    int c = 7;
    if(a+b > c && a+c > b && b+c > a){
        cout << "Trójkat";
    }
    else{
        cout << "nie";
    }
    cout << "\n\n\n";
    int day = 4;
    switch (day){
     case 1:
        cout << "Monday";
        break;
     case 2:
        cout << "Tuesday";
        break;
     case 3:
        cout << "Wednesday";
        break;
     case 4:
        cout << "Thursday";
        break;
     case 5:
        cout << "Friday";
        break;
     case 6:
        cout << "Saturday";
        break;
     case 7:
        cout << "Sunday";
        break;
    }
    return 0;
}
