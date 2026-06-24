#include <iostream>
using namespace std;
string brokenKeys(string correct, string wrong);
main(){
    string correctOne, wrongOne;
    cout << "Enter the correct phrase: ";
    getline(cin,correctOne);
    cout << "Enter what you actually typed: ";
    getline(cin,wrongOne);

  cout << "Broken keys: " << brokenKeys(correctOne,wrongOne);
}
string brokenKeys(string correct, string wrong){


    string thomasShelby;
    char check;
    
    for(int i = 0; correct[i]!='\0' ; i++ ){
        if(correct[i]!=wrong[i]&&thomasShelby.find(correct[i])==string :: npos){
       
           {   
             thomasShelby += correct[i];
        
           }
    }
    
    }

    return thomasShelby;
   
}