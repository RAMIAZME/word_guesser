#include <iostream>
#include <ctime>
#include <cstdlib>
#include <fstream>
#include <vector>
#define RED "\033[31m"
# define GREEN "\033[32m"
#define RESET "\033[0m"
using namespace std;
void space(string word, char answ, string u[100],int & hp, int &co,string l[100],int &coun){
 bool c=false; string t;
for (int i = 0; i < word.length(); i++){
    if (word.at(i) == (answ)){
        u[i]=answ;
        c=true;
    }    
}
for (int i = 0; i < word.length(); i++){
   cout << u[i];
}
 for (int i = 0; i < word.length(); i++){
        t+=u[i];
        if (t == word){
        cout<< GREEN << "\nYOU WON\n" << RESET;
        co++;
        break;
    }
}
if (c){
    if (co==1){
        cout<<"";
    }
    else
     cout << GREEN << "\nYou got it right\n" << RESET;
}
else{
    cout << RED << "\nYou got it wrong -1 hp\n" << RESET;
    hp--;
    if (hp == 0){
        cout << RED << "You lost the word was: " << RESET;
            cout << word;
        cout << "\n";
    }
}
l[coun]=answ;
coun++;
cout << "You have used these letters: ";
for (int i = 0; i < coun; i++)
    {
        cout << l[i] << " ";
    }
}
int main(){
    string a[100],c,u[100],b,w="y",l[100],s;
    char b1;
     ifstream words; 
    vector <string> word;
   words.open("dictionary.csv");
    while (w=="y"){
     int hp=5,pl,co=0,count=0;
    cout << "Welcome to the word guesser, you have 5 lives, good luck guessing the word \n";
    cout << "How many Players are playing? 1 or 2\n";
    cin >> pl;
    if (pl == 1)
    {
        cout << "Welcome to single player mode goodluck finding the word:\n" ;
        while(getline(words,s)){
        word.push_back(s);
    } 
    srand(time(0));
   int r=0+rand()%466443;
    for (int i = 0; i < word[r].length() ; i++){
        u[i]="_";
        cout << u[i];
    }
    while(hp > 0){  
            cout << "\n Enter the letter: "; cin >> b1;
        space(word[r],b1,u,hp,co,l,count);
        if (co==1){
       break;
       } 
    cout << "\nYou have " << hp << " hp\n";
    }
    }
    else{
        string m;
        cout << "Welcome to multiplayer mode\n ";
        cout << "Enter your word: \n";
        cin >> m;
        for (int i = 0; i < m.length(); i++){
            a[i] = m.at(i);
            u[i]="_";
        }
        for (int i = 0; i < 100; i++){
            cout << "\n";
        }
        cout << "Okay now its the guesser's turn goodluck\n";
        for (int i = 0; i < m.length(); i++){
                cout << u[i];
            }
        while(hp > 0){  
            cout << "\n Enter the letter: "; cin >> b1;
        space(m,b1,u,hp,co,l,count);
        if (co==1){
       break;
       } 
    cout << "You have " << hp << " hp\n";
}
}cout << "Try again? y/n\n"; cin >> w;
}
}