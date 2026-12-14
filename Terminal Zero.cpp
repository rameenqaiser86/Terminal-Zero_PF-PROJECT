#include <iostream>
#include <string>
using namespace std;
 string questions[12] =
    {
        "Sarah is 30 years old. Her sister is 5 years younger. How old is her sister?",
        "A shop has 5 boxes containing 6 items each. How many items are there?",
        "A number multiplied by 4 equals 36. What is the number?",
        "Ali has 50 points and loses 17. How many points remain?",
        "What is 12 + 8 * 2?",
        "What is 45 / 5 + 7?",
        "What is 9 multiplied by 7?",
        "A student has 100 marks and loses 38. How many marks remain?",
        "What is 144 divided by 12?",
        "What is (15 + 5) multiplied by 3?",
        "What is 72 divided by 8?",
        "What is 25 + 19?"
    };

    // Array of corresponding correct answers
    int answers[12] =
    {
        25, 30, 9, 33, 28, 16,
     63, 62, 12, 60, 9, 44
    };

    // Array of hints
    string hints[12] =
    {
        "Subtract 5 from 30.",
     "Multiply 5 by 6.",
        "Divide 36 by 4.",
        "Subtract 17 from 50.",
        "Multiply 8 by 2, then add 12.",
        "Divide 45 by 5, then add 7.",
     "Multiply 9 by 7.",
        "Subtract 38 from 100.",
        "Divide 144 by 12.",
        "Add 15 and 5, then multiply by 3.",
        "Divide 72 by 8.",
        "Add 25 and 19." };


const string hexacodes[4]={"4D2","B5E","FFF","9C4"};
const int hexaanswer[4]={1234,2910,4095,2500};
int life =3;
string name;
int lives = 3;
int userAnswer;
int choice;
int randomIndex;
 
int rlife(){
    --life;
    return life;
}

void level1(){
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
                        level1();
                    }
                }
                if(h =='n' || h =='N'){
                    //if no hint used level restarts
                    cout<<"Level Restart!"<<endl;
                    level1();
                    return;
                }
            }

            if (ans == hexaanswer[0]){
                cout << "Bravo! Move onto level 3!" << endl;}
                level2();// move to level 3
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
                        level1();
                    }
                }
                if(h =='n' || h =='N'){
                    //if no hint used level restarts
                    cout<<"Level Restart!"<<endl;
                    level1();
                    return;
                }
            }

            if (ans == hexaanswer[1]){
                cout<<"Bravo! Move onto level 3!"<<endl;}
                level2();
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
                        level1();
                    }
                }
                if(h == 'n' || h == 'N'){
                    //if no hint used level restarts
                    cout<<"Level Restart!"<<endl;
                    level1();
                    return;
                }
            }

            if (ans == hexaanswer[2]){
                cout<<"Bravo! Move onto level 3!"<<endl;}
                level2();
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
                        level1();
                    }
                }
                if(h == 'n' || h == 'N'){
                    //if no hint used level restarts
                    cout<<"Level Restart!"<<endl;
                    level1();
                    return;
                }
            }

            if (ans == hexaanswer[3]){
                cout<<"Bravo! Move onto level 3!"<<endl;}
                level2();
            break;
        }
        default:{
            cout<<"invalid choice entered.. :( \n RESTART! "<<endl;
            cout<<endl;
            level1();
            return;
        }
    }
}

// Display a mathematical question
void displayQuestion(string question)
{ cout << "\nQUESTION: " << question << endl;}

// Check whether the player's answer is correct
bool checkAnswer(int userAnswer, int correctAnswer)
{ return userAnswer == correctAnswer}

// Display a hint
void showHint(string hint)
{ cout << "\nHINT: " << hint << endl;}

int level2()
{
    // Seed the random number generator
    srand(static_cast<unsigned int>(time(0)));

    cout << "====================================" << endl;
 cout << "       TERMINAL ZERO - LEVEL 2      " << endl;
    cout << "====================================" << endl;
    cout << "\nWelcome to the Final Security Level!" << endl;
    cout << "You have 3 lives." << endl;
    cout << "Solve the mathematical question to escape." << endl;

    // Continue while the player has lives remaining
    while (lives > 0)
    {
        // Select a random question
        randomIndex = rand() % 12;
        displayQuestion(questions[randomIndex]);

        cout << "Enter your answer: ";
        cin >> userAnswer;

        if (checkAnswer(userAnswer, answers[randomIndex])) {
            cout << "\nCORRECT ANSWER!" << endl;
            cout << "Security System Unlocked!" << endl;
            cout << "Congratulations! You escaped TERMINAL ZERO!" << endl;
            return 0;
        }
        else
        { lives--;
            cout << "\nWRONG ANSWER!" << endl;
            cout << "Remaining Lives: " << lives << endl;

            if (lives == 0)
         break;

            cout << "\nChoose an option:" << endl;
            cout << "1. Retry" << endl;
            cout << "2. Request a Hint" << endl;
            cout << "3. Exit Game" << endl;
            cout << "Enter your choice: ";
            cin >> choice;

            if (choice == 1)
            {
        cout << "\nRetrying the same question..." << endl;
                cout << "Enter your answer: ";
         cin >> userAnswer;

                if (checkAnswer(userAnswer, answers[randomIndex]))
{
             cout << "\nCORRECT! SYSTEM UNLOCKED!" << endl;
                    cout << "You escaped TERMINAL ZERO!" << endl;
                    return 0;
   }
                else
                {
                    lives--;
                    cout << "Wrong Answer! Remaining Lives: " << lives << endl;
                }
            }
            else if (choice == 2)
            {
                showHint(hints[randomIndex]);
            }
            else if (choice == 3)
            {
                cout << "\nYou exited the game." << endl;
                return 0; }
     else
            {
         cout << "Invalid Choice!" << endl;
            }
        }
    }

    cout << "\n====================================" << endl;
    cout << "              GAME OVER!            " << endl;
    cout << "     TERMINAL ZERO REMAINS LOCKED!   " << endl;
    cout << "====================================" << endl;

    return 0;
}


int main(){

    cout << "====================================" << endl;
    cout << "              WELCOME             " << endl;
    cout << "          TO TERMINAL ZERO!       " << endl;
    cout << "====================================" << endl;

    cout<< "You have accidentally entered a restricted computer system. The exit has been locked, and 2 security levels stand between you and freedom.\n"
    <<"Each level contains a different challenge. Solve all four challenges to unlock the exit.\n"
    <<"You have three lives. Every incorrect answer costs one life.\n"
    <<"Can you solve the challenges and escape TERMINAL ZERO?"<<endl;
    cout<<"Enter Your name!: "<<endl; 
    cin >> name;
    level2();
    return 0;
}
