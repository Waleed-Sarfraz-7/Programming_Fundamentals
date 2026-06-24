#include <iostream>
using namespace std;
string longestSeven(string word[],int numberOfWords);
main(){


    int numberOfWords;
    cout << "Enter the number of words: ";
    cin >> numberOfWords;
    string word[numberOfWords];
    cout << "Enter the words, one by one: " << endl;
    for(int i = 0; i<numberOfWords ;i++ ){
        cin >> word[i];
    }
    cout << "Longest 7-segment word: " << longestSeven(word,numberOfWords);
}

string longestSeven (string word[],int numberOfWords){
    string check, result;
    char condition = 't';
    string fresult = " ";
    int count1 = 0;
    int count2 = 0;
    for (int i = 0; i<numberOfWords;i++){
        condition = 't';
        result = "";
        count1 = 0;
        check = word[i];
        for(int b = 0 ; check[b] !='\0' ; b++ ){
            if(check[b]=='k'||check[b]=='m'||check[b]=='v'||check[b]=='w'||check[b]=='x'){
                condition = 'f';
                break;
                
            }
            result=check;
        }
        for( int c = 0 ; result[c] !='\0' ; c++ ){
            count1++;
        }
        if(count1 > count2 && condition=='t'){
            count2 = count1;
            fresult = result;
        } 
    }
    return fresult;
}