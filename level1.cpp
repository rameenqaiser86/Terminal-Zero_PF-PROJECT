#include <iostream>
#include <string>
using namespace std;
const string hexacodes[4]={"4D2","B5E","FFF","9C4"};
const int hexaanswer[4]={1234,2910,4095,2500};
int life =3;
string name;
 
int rlife(){
    --life;
    return life;
}

void level2(){
    bool retry =false;
    int n,ans;
    char h='n';
    cout<<name<<"! WELCOME TO LEVEL 2!"<<endl;
    cout<<"You've found a digital safe!\n"
    <<"To escape you need to convert this Hexadecimal Code into a Four Digit Decimal Code"<<endl;
    cout<<"Pick a code! 1,2,3 or 4?"<<endl; cin>>n;
    switch (n) {
    //outcome of each code
        case 1: {
            int lif=0;
            //lif variable used as flag for using hint.
            cout << "decode: "<< hexacodes[0]<<endl;
            cin >>ans;

            while (ans != hexaanswer[0] && lif==0){
                rlife();
                // Subtract 1 life
                cout<<"Wrong answer! You lost one life! Lives left: "<<life<<endl;

                if (life == 0){
                    cout<<"Game Over!"<< endl;
                    return;
                    // Exit the function immediately
                }
                cout<<"Do you want a hint? (y/n): ";
                cin>>h;

                if (h =='y' || h =='Y'){
                    //if hint choosen lif is falgged as yes/1.
                    lif=1;
                    cout <<"The hint is: first 4 counting numbers.."<<endl;
                    cout <<"Enter answer again: ";
                    cin >>ans; 
                    // answer is checked again
                    if (ans!=hexaanswer[0]){
                        cout<<"level failed! RESTART!"<<endl;
                        rlife();
                        cout<<"you have "<<life<<" life remaining"<<endl;
                        level2();
                    }
                }
                if(h =='n' || h =='N'){
                    //if no hint used level restarts
                    cout<<"Level Restart!"<<endl;
                    level2();
                    return;
                }
            }

            if (ans == hexaanswer[0]){
                cout << "Bravo! Move onto level 3!" << endl;}
                // move to level 3
            break;
        }
        case 2:{
            int lif=0;
            //lif variable used as flag for using hint.
            cout << "decode: "<< hexacodes[1]<<endl;
            cin >>ans;

            while (ans != hexaanswer[1] && lif==0) {
                rlife();
                // Subtract 1 life
                cout <<"Wrong answer! You lost one life! Lives left: "<<life<<endl;

                if (life == 0){
                    cout<<"Game Over!"<<endl;
                    return;
                    // Exit the function immediately
                }
                cout<<"Do you want a hint? (y/n): ";
                cin>>h;

                if (h == 'y' || h == 'Y'){
                    //if hint choosen lif is falgged as yes/1.
                    lif=1;
                    cout << "The hint is: 29 then 10.."<<endl;
                    cout << "Enter answer again: ";
                    cin >> ans; 
                    // answer is checked again
                    if (ans!=hexaanswer[1]){
                        cout<<"level failed! RESTART!"<<endl;
                        rlife();
                        cout<<"you have "<<life<<" life remaining"<<endl;
                        level2();
                    }
                }
                if(h =='n' || h =='N'){
                    //if no hint used level restarts
                    cout<<"Level Restart!"<<endl;
                    level2();
                    return;
                }
            }

            if (ans == hexaanswer[1]){
                cout<<"Bravo! Move onto level 3!"<<endl;}
                // move to level 3
            break;
        }
        case 3:{
           int lif=0;
            //lif variable used as flag for using hint.
            cout << "decode: "<< hexacodes[2]<<endl;
            cin >>ans;

            while (ans != hexaanswer[2] && lif==0) {
                rlife();
                // Subtract 1 life
                cout <<"Wrong answer! You lost one life! Lives left: "<<life<<endl;

                if (life == 0){
                    cout<<"Game Over!"<<endl;
                    return;
                    // Exit the function immediately
                }
                cout<<"Do you want a hint? (y/n): ";
                cin>>h;

                if (h == 'y' || h == 'Y'){
                    //if hint choosen lif is falgged as yes/1.
                    lif=1;
                    cout << "The hint is:5000-905.."<<endl;
                    cout << "Enter answer again: ";
                    cin >> ans; 
                    // answer is checked again
                    if (ans!=hexaanswer[2]){
                        cout<<"level failed! RESTART!"<<endl;
                        rlife();
                        cout<<"you have "<<life<<" life remaining"<<endl;
                        level2();
                    }
                }
                if(h == 'n' || h == 'N'){
                    //if no hint used level restarts
                    cout<<"Level Restart!"<<endl;
                    level2();
                    return;
                }
            }

            if (ans == hexaanswer[2]){
                cout<<"Bravo! Move onto level 3!"<<endl;}
                // move to level 3
            break;
        }
        case 4:{
            int lif=0;
            //lif variable used as flag for using hint.
            cout << "decode: "<< hexacodes[3]<<endl;
            cin >>ans;

            while (ans != hexaanswer[3] && lif==0) {
                rlife();
                // Subtract 1 life
                cout <<"Wrong answer! You lost one life! Lives left: "<<life<<endl;

                if (life == 0){
                    cout<<"Game Over!"<<endl;
                    return;
                    // Exit the function immediately
                }
                cout<<"Do you want a hint? (y/n): ";
                cin>>h;

                if (h == 'y' || h == 'Y'){
                    //if hint choosen lif is falgged as yes/1.
                    lif=1;
                    cout << "The hint is: 29 then 10.."<<endl;
                    cout << "Enter answer again: ";
                    cin >> ans; 
                    // answer is checked again
                    if (ans!=hexaanswer[3]){
                        cout<<"level failed! RESTART!"<<endl;
                        rlife();
                        cout<<"you have "<<life<<" life remaining"<<endl;
                        level2();
                    }
                }
                if(h == 'n' || h == 'N'){
                    //if no hint used level restarts
                    cout<<"Level Restart!"<<endl;
                    level2();
                    return;
                }
            }

            if (ans == hexaanswer[3]){
                cout<<"Bravo! Move onto level 3!"<<endl;}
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
    cout<<"Welcome to TERMINAL ZERO. \n"
    << "You have accidentally entered a restricted computer system. The exit has been locked, and 2 security levels stand between you and freedom.\n"
    <<"Each level contains a different challenge. Solve all four challenges to unlock the exit.\n"
    <<"You have three lives. Every incorrect answer costs one life.\n"
    <<"Can you solve the challenges and escape TERMINAL ZERO?"<<endl;
    cout<<"Enter Your name!: "<<endl; 
    cin >> name;
    level2();
    return 0;
}
