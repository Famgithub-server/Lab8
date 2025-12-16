/*
"Enter your age: "
"Enter your height: "
"Enter your bounty: "
"Your character = "
"Zoro"
"Sanji"
"Usopp"
"Chopper"
"Franky"
"Brook"
"Jinbe"
*/


#include <iostream>
#include <string>
using namespace std;

int main() {
    string chr;
    float age;
    cout<<"Enter your age: "; 
    cin>>age;
    if (age <= 25) {
        float h; 
        cout<<"Enter your height: ";
        cin>>h;
        if (h < 100) chr = "Chopper";
        else if (h < 180) chr = "Usopp";
        else {
            float bo; 
            cout<<"Enter your bounty: ";
            cin>>bo;
            if (bo > 1100000000) chr = "Zoro";
            else chr = "Sanji";
        }
    } else if (age <= 60) {
        double bo; 
        cout<<"Enter your bounty: ";
        cin>>bo;
        if (bo > 500000000) chr = "Jinbe";
        else chr = "Franky";
    } else chr = "Brook";

    cout<<"Your character = "<<chr;
    return 0;
}