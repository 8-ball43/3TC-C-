#include <iostream>
#include <string>
#include <cmath>
using namespace std;

int main() {
    double myDouble = 9.56;
    int MyInt = myDouble;
    cout << MyInt <<"\n\n\n";

    double mySecondDouble = 9.76;
    int myInt = static_cast<int>(mySecondDouble);
    cout << myInt << "\n\n\n";

    string greting = "Hello Dear Cousin, Do you want go bowling?";
    cout << greting << "\n\n\n\n";

    string firstname = "Niko";
    string lastname = "Belic";
    string fullname = firstname + " " + lastname;
    cout << fullname << endl;
    string FullName = firstname.append(lastname);
    cout << FullName << "\n\n\n";

    string text = "abcdefghijklmnopryz";
    cout << "This text have " << text.length() << " letters" << endl;
    cout << "This text have " << text.size() << " letters" << "\n\n\n";

    string Text = "Hello";
    cout << Text[0] << "\n\n\n";

    string x = "10";
    string y = "20";
    cout << x+y << endl;
    cout << stoi(x) + stoi(y) << "\n\n\n";

    string price = "9.99";
    double myPrice = stod(price);
    cout << myPrice*2 << "\n\n\n";

    int score = 100;
    string text2 = "Score is: " + to_string(score);

    cout << text2 << "\n\n\n";


    cout << max(5, 10) << endl;
    cout << min(5, 10) << "\n\n\n";

    cout << sqrt(64) << endl;
    cout << round(2.6) << endl;
    cout << log(2) << "\n\n\n";


    return 0;
}
