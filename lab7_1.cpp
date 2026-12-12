#include<iostream>

using namespace std;

int main(){
    string nig;
    int i=0;
    int yaimark=0;
    
    cout << "Create a password: ";   
    cin >> nig;
    
    while (i<9){
        if(nig[i]=='7'){
            yaimark++;
        }
        i++;
    }
    if(yaimark==3){
        cout << "Good password.";
        
    }
    else{
        cout << "Bad password.";
    }

   return 0; 
}
