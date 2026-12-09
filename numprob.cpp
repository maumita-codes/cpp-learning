#include <iostream>
using namespace std;

int main(){
    //1.wap to find the second largest digit in a number
    int i;
    int j;
    int second=-1;
    int large=-1;
    cout<<"Enter a number:"<<endl;
    cin>>i;
    if(i<0){
        i=abs(i);
    }
    int ori=i;
    if(i==0){
        large=0;
        cout<<"There is no second largest digit."<<endl;
    }
    else{
        for(; i>0; i=i/10){
           j=i%10;
           if(j>large){
                second=large;
                large=j;
            }
            else if(j==large){
                continue;
            }
            else if(j<large && j>second){
               second=j;
            }
        }
    }
    cout<<"Largest number: "<<large<<endl;
    cout<<"Second largest: "<<second<<endl;

    return 0;
}


