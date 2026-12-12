#include<iostream>
using namespace std;

int main(){
    int gay;
    int edok=0;
    int madi=0;
    cout << "Enter an integer: ";
    cin >> gay;
        while(gay!=0){
            if(gay%2==0){
            edok=edok+1;
        }
        else{
            madi=madi+1;
        }
    cout << "Enter an integer: ";
    cin >> gay;
    }
    
    cout << "#Even numbers = ";
    cout << edok;
    cout << "\n#Odd numbers = ";
    cout << madi;
    return 0;
            
}