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
    
    //2. counting the frequency of a digit in a number
    int x,y,z;
    int count[10]={0};
    cout<<"Enter a number: "<<endl;
    cin>>x;
    if(x<0){
        x=abs(x);
    }
    if(x==0){
        count[0]++;
    }
    else{
        for(; x>0; x=x/10){
            y=x%10;
            count[y]++;
        }
    }
    for(int a=0; a<10;a++){
        cout<<"The frequency of digit "<<a<<" : "<<count[a]<<endl;
    }

    //Q3. reverse a number and check for a palindrome
    int a,b;
    int c=0;
    cout<<"Enter a number: "<<endl;
    cin>>a;
    if(a<0){
        a=abs(a);
    }
    int origi=a;
    if(a==0){
        cout<<"it is a palindrome."<<endl;
    }
    else{
        for(; a>0; a=a/10){
            b=a%10;
            c=(c*10)+b;
        }
        if(c==origi){
            cout<<"it is a palindrome number."<<endl;
        }
        else{
            cout<<"not a palindrome number."<<endl;
        }
    }
    
    return 0;
}


