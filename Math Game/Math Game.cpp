// Math Game.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
enum class  QuestionsLevel {Easy=1,Med=2,Hard=3,Mix=4};
enum  class OpertionType{Add=1,Sub=2,Mul=3,Div=4,Mix=5};
int RandomNumber(int From, int To)
{
    return rand() % (To - From + 1) + From;
}
int ReadnumofQuestion() {
    int num;
    do {
        cout << "How Many Questions do you want to answer ? ";
        cin >> num;
    } while (num < 0);
    return num;
}
QuestionsLevel ReadQuestoinlevel() {
    int num=1;
    do {
        cout << "Enter Questions Level [1] Easy,[2] Med,[3] Hard,[4] Mix ";
        cin >> num;
    } while (num > 4 || num < 1);
   
    return (QuestionsLevel)num;
}
OpertionType ReadOpertiontype() {
    int num=1;
    do {
        cout << "Enter Opertion Type [1] Add,[2] Sub,[3] Mul,[4] Div,[5] Mix ";
        cin >> num;
    } while (num < 1 || num>5);
  
    return(OpertionType)num;
}
int levelofQuestion(QuestionsLevel Choice) {
    switch (Choice) {
    case QuestionsLevel::Easy:
        return RandomNumber(1, 10);
    case QuestionsLevel::Med:
        return RandomNumber(10, 50);
    case QuestionsLevel::Hard:
        return RandomNumber(50, 100);

    case QuestionsLevel::Mix:
        return RandomNumber(1, 100);
    }
}
OpertionType Mixtype() {
    return(OpertionType)RandomNumber(1, 4);
}
int Resultofopertion(int num1, int num2, OpertionType Choice) {
    switch (Choice) {
    case OpertionType::Add:
        return num1 + num2;
    case OpertionType::Sub:
        return num1 - num2;
    case OpertionType::Mul:
        return num1 * num2;
    case OpertionType::Div:
        return num1 / num2;
    
    default:
        return num1 + num2;
    }
}
int ReadResult() {
    int Result;
    cin >> Result;
    return Result;
}

string PrintOpertionType(OpertionType Choice) {
    switch (Choice) {
    case OpertionType::Add:
        return "+";

    case OpertionType::Sub:
        return"-";
    case OpertionType::Mul:
        return"x";
    case OpertionType::Div:
        return"/";

    default:
        return "Mix";
    }
}
string PrintQuestionlevel(QuestionsLevel Choice) {
    switch (Choice) {
    case QuestionsLevel::Easy:
        return"Easy";
    case QuestionsLevel::Med:
        return"Med";
    case QuestionsLevel::Hard:
        return "Hard";
    case QuestionsLevel::Mix:
        return"Mix";
    }
}
string PrintOptype(OpertionType Choice) {
    switch (Choice) {
    case OpertionType::Add:
        return"Add";
    case OpertionType::Sub:
        return "Sub";
    case OpertionType::Mul:
        return"Mul";
    case OpertionType::Div:
        return"Div";

    case OpertionType::Mix:
        return"Mix";
    }
}
bool CompareResult(int Result1, int Result2) {
    return(Result1 == Result2);
}
void SetScreenColor(bool Right)
{
    if (Right)
        system("color 2F"); // Green for correct answers.
    else
    {
        system("color 4F"); // Red for incorrect answers.
        cout << "\a"; // Plays an alert sound.
    }
}

void PrintGameResult(int num, QuestionsLevel Choice, OpertionType optype, int Wrighanswer, int Wronganswer) {
    bool Pass = Wrighanswer > Wronganswer;
    cout << "_____________________";
    SetScreenColor(Pass);
    cout << "\n-----------------------------------\n";
    if (Pass)
        cout << "  Final Results is PASS :-) \n";
    else
        cout << "  Final Results is FAIL :-( \n";
    cout << "-----------------------------------\n";
    cout << "Number of Questions : " << num << endl;
    cout << "Questions Level     : " << PrintQuestionlevel(Choice) << endl;
    cout << "OpType              :" << PrintOptype(optype) << endl;
    cout << "Number of Right Answers: " << Wrighanswer << "\n";
    cout << "Number of Wrong Answers: " << Wronganswer<<endl;
    cout << "-----------------------------------\n";
}
void Play() {
    int num = ReadnumofQuestion();
    QuestionsLevel Choice1 = ReadQuestoinlevel();
    OpertionType Choice2= ReadOpertiontype();
    int num1,Result;
    int num2;
    string optype;

    int count1 = 0;
    int count2 = 0;
    
    for (int i = 1;i <= num;i++) {
        cout << endl;
        cout << "Question" << "[" << i << "/"<<num<<"]\n ";
        num1 = levelofQuestion(Choice1);
        num2= levelofQuestion(Choice1);
        OpertionType ActualOp = Choice2;
        if (Choice2 == OpertionType::Mix) {
            ActualOp = Mixtype(); // نختار عملية عشوائية لكل سؤال
        }
        optype = PrintOpertionType(ActualOp);
        cout << num1 << "\n" << num2 << " " << optype<<"\n";
        cout << "___________\n";
        Result = Resultofopertion(num1, num2, ActualOp);
       int a= ReadResult();
       bool Check = CompareResult(Result, a);
       if (Check) {
           cout << "Right Answer :-)\n";
           count1++;
        }
       else {
           cout << " Wrong Answer :-(\n ";
           cout <<"The Right Answer is " << Result << "\n";
           count2++;
       }
       SetScreenColor(Check);

    }
    PrintGameResult(num, Choice1, Choice2, count1, count2);

    
}

void Reset() {
    char WantPlay = 'Y';
    do {
        system("cls");
        system("color 0F");
        Play();

        
        cout << "Do you Want to Play again Y/N\n";
        cin >> WantPlay;
    } while (WantPlay == 'Y' || WantPlay == 'y');
}

int main()
{
    srand((unsigned)time(NULL));
    
    Reset();
}


// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
