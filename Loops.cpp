//Name: Gurusaran Sathish
//Date: 10/21/2025
//Project: Loops Exercise
//Extra: This project includes, transforming and the use of tolower.  

#include <iostream>
#include <bits/stdc++.h>
using namespace std;

string loopInput;
string exitString = "exit";
bool prevInputValid=true;
string input;
void programOne(){
    //vector to be able to modify the array
    string days[7]={"Monday","Tuesday","Wednesday","Thursday","Friday","Saturday","Sunday"};
    vector<string> quotes;
    cout<<"Enter positive quote every day!\n";
    for(int i=0;i<7;i++){
        cout<<days[i]<<": ";
        getline(cin,input);
        //adds to array
        quotes.push_back(input);
    }
     for(int i=0;i<7;i++){
        cout<<days[i]<<" - "<<quotes[i]<<"\n"; 
    }
}
//Void because no return value is needed
void programTwo(){
    int energy=5;
    int supplies=0;
    bool won=false;
    while(energy>0){
        if(supplies>=10){
             won = true;
             break;
        }
        cout<<"You have "<<energy<<" energy and "<<supplies<<" supplies.\n";
        cout<<"Do you want to (gather) supplies or (rest)? ";
        getline(cin,input);
        //Explanation: starts from input begin to input end, transforms each character to lowercase using tolower function and stores back in input
        transform(input.begin(), input.end(), input.begin(), ::tolower);
        if(input=="gather"){
            supplies+=1;
            energy-=1;
            cout<<"You gathered 1 supplies but lost 1 energy.\n";
        }else if(input=="rest"){
            energy+=2;
            cout<<"You rested and gained 2 energy.\n";
        }else{
            cout<<"Invalid action. Please choose 'gather' or 'rest'.\n";
        }
    }
    if(won){
        cout<<"Congratulations! You have Escaped!\n";
    }else{
        cout<<"You have run out of energy and failed to escape.\n";
    } 
    
}

void programThree(){
    int guess;
    char YN;
    srand(static_cast<unsigned int>(time(nullptr)));
    int randomLock = rand() % 899 + 100; 
    do{
        cout<<"Enter your 3 digit guess for the lock: ";
        cin>>guess;
        if(guess==randomLock){
            cout<<"Lock opened successfully!\n";
        }
        else{
            cout<<"Incorrect guess.\n";
            cout<<"Do you want to try again? (Y/N): ";
            cin>>YN;
            cin.ignore();
            YN = ::tolower(YN);
        }

    } while (YN != 'n');
    cout<<"The lock will stay sealed. "<<"\n";
}
//Really big loop to keep program running until user wants to exit
int main(){
    do{
        if(prevInputValid==true){
            cout<<"Enter Num (word form is allowed) Accordingly for Loop Excercise \n(type 'exit' to quit): ";
        }else{
            cout<<"Enter VALID Num (word form is allowed) for Loop Excercise \n(type 'exit' to quit): ";
        }
        getline(cin, loopInput);
        //Lowers all characters in the string
        transform(loopInput.begin(), loopInput.end(), loopInput.begin(), ::tolower);
        if(loopInput==exitString){
            continue;
        }
        if(loopInput=="one" || loopInput=="1"){
            cout<<"Entering 1st program->\n";
            prevInputValid=true;
            programOne();
        }else if(loopInput=="two" || loopInput=="2"){
            cout<<"Entering 2nd program->\n";
            prevInputValid=true;
            programTwo();    
        }else if(loopInput=="three" || loopInput=="3"){
            cout<<"Entering 3rd program->\n";    
            prevInputValid=true;
            programThree();
        }else{
            cout<<"Invalid Input\n";
            prevInputValid=false;
            continue;
        }
        cout<<"----------------------------------------------------\n";

    } while(loopInput != exitString);
 cout<<"Exiting...";
    return 0;
}