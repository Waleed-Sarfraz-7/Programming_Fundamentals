#include <iostream>
using namespace std;
main(){
    int numberOfWords;
    char letter;
    cout << "Enter how many words you want to enter: ";
    cin >> numberOfWords;
    string arr[numberOfWords];
    for(int i = 0; i<numberOfWords; i++){
        cout << "Enter word "<< i+1 <<": ";
        cin >> arr[i];
    }
    cout << "Enter the letter you want to count: ";
    cin >> letter;
    int wordsRepeated=0;
    for(int i = 0; i<numberOfWords; i++ ){
        for(char ch: arr[i]){
            if(letter==ch){
                wordsRepeated+=1;
            }
        }
    }
    cout << letter << " shows up " << wordsRepeated<< " times in the data.";
}