#include <iostream>
#include <string>
using namespace std;

const string hexacodes[4] = {"4D2", "B5E", "FFF", "9C4"};
const int hexaanswer[4] = {1234, 2910, 4095, 2500};
const string hexahints[4] = {
    "first 4 counting numbers..",
    "starts with 29 and ends with 10..",
    "5 less than 4100..",
    "a quarter of 10,000.." };

int life = 3;
string name;

int rlife() {
    --life;
    return life;
}

void level2();

bool decode(int index){
    int ans;
    char h ='n';
    int lif = 0; // flag for using hint

    cout<<"decode: "<<hexacodes[index]<<endl;
    cin>>ans;

    while (ans != hexaanswer[index] && lif==0){
        rlife();
        cout <<"Wrong answer! You lost one life! Lives left: "<< life<< endl;

        if (life<= 0) {
            cout<<"Game Over!"<<endl;
            return false;
        }

        cout << "Do you want a hint? (y/n): ";
        cin >> h;

        if (h =='y'|| h == 'Y') {
            lif = 1;
            cout<<"The hint is: " << hexahints[index]<<endl;
            cout<<"Enter answer again: ";
            cin>>ans;

            if (ans != hexaanswer[index]){
                rlife();
                if (life <=0){
                    cout<<"Game Over!"<<endl;
                    return false;
                }
                cout<<"Level failed! RESTART!"<<endl;
                cout<<"You have " << life << " life remaining"<<endl;
                level2();
                return false; // Stops this old decode() call from continuing
            }
        } else if (h =='n' || h =='N'){
            cout<<"Level Restart!"<< endl;
            level2();
            return false;
        }
    }

    // Check if the final answer was correct
    if (ans==hexaanswer[index]){
        return true;
    }
    return false;
}

void level2(){
    int n;
    cout <<"====================================" <<endl;
    cout <<"       TERMINAL ZERO - LEVEL 2      " <<endl;
    cout <<"====================================" <<endl;
    cout <<name<<" You've found a digital safe!\n"
         <<"To escape you need to convert this Hexadecimal Code into a Four Digit Decimal Code"<<endl;
    cout <<"Pick a code! 1, 2, 3 or 4?" << endl;
    cin>>n;

    switch (n){
        case 1:{
            if (decode(n - 1)){
                cout << "Bravo! Move onto level 3!" <<endl;
            }
            break;
        }
        case 2:{
            if (decode(n - 1)) {
                cout << "Bravo! Move onto level 3!" <<endl;
            }
            break;
        }
        case 3:{
            if (decode(n - 1)){
                cout << "Bravo! Move onto level 3!" <<endl;
            }
            break;
        }
        case 4: {
            if (decode(n - 1)){
                cout << "Bravo! Move onto level 3!" <<endl;
            }
            break;
        }
        default: {
            cout<<"Invalid choice entered.. :( \n RESTART! "<<endl;
            level2();
            return;
        }
    }
}

int main(){
    cout << "====================================" << endl;
    cout << "      Welcome to TERMINAL ZERO.      " << endl;
    cout << "====================================" << endl;
    cout << "You have accidentally entered a restricted computer system. The exit has been locked, and 2 security levels stand between you and freedom.\n"
         << "Each level contains a different challenge. Solve all four challenges to unlock the exit.\n"
         << "You have three lives. Every incorrect answer costs one life.\n"
         << "Can you solve the challenges and escape TERMINAL ZERO?" << endl;
    cout << "Enter Your name!: " << endl;
    cin >> name;
    level2();
    return 0;
}
