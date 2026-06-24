#include <iostream>
using namespace std;
int common(string firstElement, string secondElement);
main(){
    string firstElement, secondElement;
    cout << "Enter the first string: ";
    cin >> firstElement;
    cout << "Enter the second string: ";
    cin >> secondElement;
    cout << "Number of common characters: " << common(firstElement, secondElement);



}

int common(string firstElement, string secondElement){
    int count = 0;
    for (int i = 0; firstElement[i] != '\0' ;i++){
        for (int b = 0;secondElement[b]!='\0';b++){
            if (firstElement[i]==secondElement[b]){

                count++;
                secondElement.erase(b,b);
                break;
            }
        }
    }
    return count;
}