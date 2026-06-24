#include <iostream>
using namespace std;
void convertPinToDance(string yourPin);
main (){
    string yourPin;
    cout << "Enter your PIN (4 digits): ";
    cin >> yourPin;
    convertPinToDance(yourPin);

}

void convertPinToDance(string yourPin){
    
    char value = 't';

    int count = 0;
    int a = 0;
    
    string dance [4];
    int digitvalue = 0;
    string moves [] = {"Shimmy", "Shake", "Pirouette", "Slide", "Box Step", "Headspin", "Dosado",
   "Pop", "Lock", "Arabesque"};
   
    for (int i = 0;yourPin[i]!='\0';i++){
        count++;
       
    }   
    for(int d = 0;yourPin[d]!='\0';d++){
         if (yourPin[d]!='0'&&yourPin[d]!='1'&&yourPin[d]!='2'&&yourPin[d]!='3'&&yourPin[d]!='4'&&yourPin[d]!='5'&&yourPin[d]!='6'&&yourPin[d]!='7'&&yourPin[d]!='8'&&yourPin[d]!='9'){
            
            value = 'f';
            break;
        }
    }
    

   if (count==4&&value=='t'){
    for(int i = 0; yourPin[i]!='\0' ; i++ ){        
        digitvalue = (yourPin[i] - '0')+i;
        if(digitvalue>9){
            digitvalue=i-1;
        }
        dance[a]=moves[digitvalue];
        
        
        a++;
    }
      cout<<dance[0];
      for(int c = 1;c<4;c++){
        cout<<", "<<dance[c];
      }
    }
    else{
        cout<<"Invalid input.";
    }
}