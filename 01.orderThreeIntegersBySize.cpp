#include <iostream>
using namespace std;

int main()
{
    int first, second, third;   //How to initialize multiple variables at once?
    cout << "Enter three integer numbers: ";
    cin >> first >> second >> third;    //How to store in multiple variables?

    if ((first >= second)and(first >= third)) {
        cout << first << endl;
        if (second >= third) {
            cout << second << endl << third << endl;    //How to print multiple lines?
        }
        else {
            cout << third << endl << second << endl;
        }
    }
    else if ((second > first) and (second >= third)) {
        cout << second << endl;
        if (first >= third){
            cout << first << endl << third << endl;
        }
        else {
            cout << third << endl << first << endl;
        }
    }
    else {
        cout << third << endl;
        if (first >= second) {
            cout << first << endl << second << endl;
        }
        else {
            cout << second << endl << first << endl;
        }
    }
    return 0;
}