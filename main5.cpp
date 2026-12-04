#include <iostream>
using namespace std;

int main(){
    cout << "HELLO " << "\n\n"; //testuje
    cout << "WORD" << endl;
    cout << "They call him \"Johny Kliebitz\"." << "\n\n"; //ten kod
    int number = 5;
    cout << number <<"\n\n\n";
    int myInteger;
    myInteger = 15;
    cout << myInteger << endl << endl <<endl;

    bool yes = true;
    int age = 17;
    double height = 1.75;
    string myText = "Mateusz Zawisza";
    cout << "My name is " << myText << "and I am " << age << " years old. My heigh is " << height << "\n\n\n";

    int x = 6;
    int y = 4;
    int add = x + y;
    cout << x << "+" << y << "=" << add << "\n\n\n";

    int a = 3, b = 2, c = 1;
    cout<< a << b << c << "\n\n";

    int d, e, f;
    d = e = f = 43;
    cout<< d + e + f << "\n\n";

    const int g = 60;
    cout << g <<"\n\n\n";

    int number_one, number_two;
    int sum;
    cout<<"Wpisz pierwsza liczbe:";
    cin >> number_one;
    cout<<"\n Podaj druga liczbe:";
    cin >> number_two;
    sum = number_one + number_two;
    cout << "\n Suma wynosi:" << sum << "\n\n\n";
    return 0;
}
