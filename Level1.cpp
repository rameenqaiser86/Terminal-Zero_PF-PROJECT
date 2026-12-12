#include <iostream>
#include <string>
using namespace std;
const string name = "rumi";
int life =3;
const string hexacodes[4]={"4D2","B5E","FFF","9C4"};
const int hexaanswer[4]={1234,2910,4095,2500};
 
int rlife(){
    --life;
    return life;
}

void level2(){
    bool retry =false;
    int n,ans;
    char h='n';
    cout<<name<<"! WELCOME TO LEVEL 2!"<<endl;
    cout<<"To escape you need to convert this hexadecimal code into a 4 digit decimal code"<<endl;
    cout<<"pick a code! 1,2,3 or 4?"<<endl; cin>>n;
    switch (n) {
        case 1: {
            int lif=0;
            cout << "decode: " << hexacodes[0] << endl;
            cin >> ans;

            while (ans != hexaanswer[0] && lif==0) {
                rlife(); // Subtract 1 life
                cout << "Wrong answer! You lost one life! Lives left: " << life << endl;

                if (life == 0) {
                    cout << "Game Over!" << endl;
                    return; // Exit the function immediately
                }
                cout << "Do you want a hint? (y/n): ";
                cin>>h;
                if (h == 'y' || h == 'Y') {
                    lif=1;
                    cout << "The hint is: first 4 counting numbers..\n";
                     // Locks out future hint prompts
                    cout << "Enter answer again: ";
                    cin >> ans; // Updates 'ans' so the while loop can check it
                    if (ans!=hexaanswer[0]){
                        cout<<"level failed! RESTART!"<<endl;
                        rlife();
                        cout<<"you have "<<life<<" life remaining"<<endl;
                        level2();
                    }
                }
                if(h == 'n' || h == 'N'){
                    cout<<"Level Restart!"<<endl;
                    level2();
                    return;
                }
            }

            if (ans == hexaanswer[0]) {
                cout << "Bravo! Move onto level 3!" << endl;}
                // move to level 3
            break;
        }
        case 2:{
            int lif=0;
            cout << "decode: " << hexacodes[1] << endl;
            cin >> ans;

            while (ans != hexaanswer[1] && lif==0) {
                rlife(); // Subtract 1 life
                cout << "Wrong answer! You lost one life! Lives left: " << life << endl;

                if (life == 0) {
                    cout << "Game Over!" << endl;
                    return; // Exit the function immediately
                }
                cout << "Do you want a hint? (y/n): ";
                cin>>h;
                if (h == 'y' || h == 'Y') {
                    lif=1;
                    cout << "The hint is:29 then ten..\n";
                     // Locks out future hint prompts
                    cout << "Enter answer again: ";
                    cin >> ans; // Updates 'ans' so the while loop can check it
                    if (ans!=hexaanswer[1]){
                        cout<<"level failed! RESTART!"<<endl;
                        rlife();
                        cout<<"you have "<<life<<" life remaining"<<endl;
                        level2();
                    }
                }
                if(h == 'n' || h == 'N'){
                    cout<<"Level Restart!"<<endl;
                    level2();
                    return;
                }
            }

            if (ans == hexaanswer[1]) {
                cout << "Bravo! Move onto level 3!" << endl;}
                // move to level 3
            break;
        }
        case 3:{
            int lif=0;
            cout << "decode: " << hexacodes[2] << endl;
            cin >> ans;

            while (ans != hexaanswer[2] && lif==0) {
                rlife(); // Subtract 1 life
                cout << "Wrong answer! You lost one life! Lives left: " << life << endl;

                if (life == 0) {
                    cout<<"Game Over!"<<endl;
                    return; // Exit the function immediately
                }
                cout << "Do you want a hint? (y/n): ";
                cin>>h;
                if (h == 'y' || h == 'Y') {
                    lif=1;
                    cout << "The hint is: 5000-905..\n";
                     // Locks out future hint prompts
                    cout << "Enter answer again: ";
                    cin >> ans; // Updates 'ans' so the while loop can check it
                    if (ans!=hexaanswer[2]){
                        cout<<"level failed! RESTART!"<<endl;
                        rlife();
                        cout<<"you have "<<life<<" life remaining"<<endl;
                        level2();
                    }
                }
                if(h == 'n' || h == 'N'){
                    cout<<"Level Restart!"<<endl;
                    level2();
                    return;
                }
            }

            if (ans == hexaanswer[2]) {
                cout << "Bravo! Move onto level 3!" << endl;}
                // move to level 3
            break;
        }
        case 4:{
            int lif=0;
            cout << "decode: " << hexacodes[3] << endl;
            cin >> ans;

            while (ans != hexaanswer[0] && lif==0) {
                rlife(); // Subtract 1 life
                cout << "Wrong answer! You lost one life! Lives left: " << life << endl;

                if (life == 0) {
                    cout << "Game Over!" << endl;
                    return; // Exit the function immediately
                }
                cout << "Do you want a hint? (y/n): ";
                cin>>h;
                if (h == 'y' || h == 'Y') {
                    lif=1;
                    cout << "The hint is:25*100..\n";
                     // Locks out future hint prompts
                    cout << "Enter answer again: ";
                    cin >> ans; // Updates 'ans' so the while loop can check it
                    if (ans!=hexaanswer[3]){
                        cout<<"level failed! RESTART!"<<endl;
                        rlife();
                        cout<<"you have "<<life<<" life remaining"<<endl;
                        level2();
                    }
                }
                if(h == 'n' || h == 'N'){
                    cout<<"Level Restart!"<<endl;
                    level2();
                    return;
                }
            }

            if (ans == hexaanswer[3]) {
                cout << "Bravo! Move onto level 3!" << endl;}
                // move to level 3
            break;
        }
        default:{
            cout<<"invalid choice entered.. :( \n RESTART! "<<endl;
            cout<<endl;
            level2();
            return;
        }
    }
}

int main(){
    level2();
    return 0;
}
