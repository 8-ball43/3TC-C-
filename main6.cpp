#include <iostream>
#include <string>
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
    cout << Text[0];
    return 0;
}
