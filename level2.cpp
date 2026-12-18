  #include <iostream>
  #include <string>
  using namespace std;
  
  // Display a mathematical question
  void displayQuestion(string question)
  { cout << "\nQUESTION: " << question << endl;}
  
  // Check whether the player's answer is correct
  bool checkAnswer(int userAnswer, int correctAnswer)
  { return userAnswer == correctAnswer;}
  
  // Display a hint
  void showHint(string hint)
  { cout << "\nHINT: " << hint << endl;}
  
  int main()
  {// Array of mathematical questions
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
  
      int lives = 3;
      int userAnswer;
      int choice;
      int randomIndex;
  
      // Seed the random number generator
      srand(static_cast<unsigned int>(time(0)));
  
      cout << "====================================" << endl;
      cout << "       TERMINAL ZERO - LEVEL 4      " << endl;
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
          else{
           lives--;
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
                  return 0;}
                 else {
                  lives--;
                  cout << "Wrong Answer! Remaining Lives: " << lives << endl;}
                }
                else if (choice == 2){
                      showHint(hints[randomIndex]);
                      cout << "Enter your answer: ";
                      cin >> userAnswer;
                    if (checkAnswer(userAnswer, answers[randomIndex])){
                           cout << "\nCORRECT! SYSTEM UNLOCKED!" << endl;
                           cout << "You escaped TERMINAL ZERO!" << endl;
                           return 0;}
                    else
                       {
                            lives--;
                            cout << "Wrong Answer! Remaining Lives: " << lives << endl;
                       }
                   }
            else if (choice == 3){
             
             cout << "\nYou exited the game." << endl;
             return 0; }
            else {
             cout << "Invalid Choice!" << endl;}
          }
      }
  
      cout << "\n====================================" << endl;
      cout << "              GAME OVER!            " << endl;
      cout << "     TERMINAL ZERO REMAINS LOCKED!   " << endl;
      cout << "====================================" << endl;
  
      return 0;
  }
