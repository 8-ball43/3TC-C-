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
    return 0;
}
