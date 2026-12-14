#include <iostream>
using namespace std;
long long cube(long long k){
    return k*k*k;
}
long long fact(long long s){
    int q=1;
    for(;s>0;s--){
        q=s*q;
    }
    return q;
}
long long squ(long long Q){
    return Q*Q;
}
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

    //Q4. to check for an armstrong number
    int f,k;
    int m=0;
    int strong=0;
    cout<<"Enter a number: "<<endl;
    cin>>f;
    if(f<0){
        f=abs(f);
    }
    int O=f;
    if(f==0){
        cout<<"it is an armstrong number."<<endl;
    }
    else{
        for(;f>0;f=f/10){
            k=f%10;
            m=cube(k);
            strong=strong+m;
        }
        if(strong==O){
            cout<<"it is an armstrong number."<<endl;
        }
        else{
            cout<<"Not an armstrong number."<<endl;
        }
    }

    //Q5.to check for a strong number
    int e,w,s;
    int st=0;
    cout<<"Enter a number: "<<endl;
    cin>>e;
    if(e<0){
        e=abs(e);
    }
    int Or=e;
    if(e==0){
        cout<<"not a strong number."<<endl;
    }
    else{
        for(;e>0;e=e/10){
            w=e%10;
            s=fact(w);
            st=st+s;
        }
        if(st==Or){
            cout<<"it is a strong number."<<endl;
        }
        else{
            cout<<"Not a strong number."<<endl;
        }
    }
    

    //Q6. to check for an automorphic number
    int R,S;
    int Auto;
    cout<<"Enter a number: "<<endl;
    cin>>R;
    if(R<0){
        R=abs(R);
    }
    int Ori=R;
    int Squa=R*R;
    int ct=0;
    int pow=1;
    int P;
    if(R==0){
        cout<<"it is an automorphic number."<<endl;
    }
    else{
        for(; R>0; R=R/10){
            S=R%10;
            ct++;
        }
        for(int t=0;t<ct; t++){
            pow=pow*10;
        }
        P=Squa%pow;
        if(P==Ori){
            cout<<"it is an automorphic number."<<endl;
        }
        else{
            cout<<"it is not an automorphic number."<<endl;
        }        
    }

    //Q7. to check for a harshad number
    int H,I;
    cout<<"Enter a number: "<<endl;
    cin>>H;
    if(H<0){
        H=abs(H);
    }
    int Sum=0;
    int J=H;
    if(H==0){
        cout<<"It is not a harshad number."<<endl;
    }
    else{
        for(; H>0; H=H/10){
            I=H%10;
            Sum=Sum+I;
        }
        if(J%Sum==0){
            cout<<"It is a harshad number."<<endl;
        }
        else{
            cout<<"It is not a harshad number."<<endl;
        }
    }

    //Q8. to check for a perfect number
    int F,W;
    int Summ=0;
    cout<<"Enter a number: "<<endl;
    cin>>F;
    if(F<0){
        F=abs(F);
    }
    int Origi=F;
    if(F==0){
        cout<<"It is not a perfect number."<<endl;
    }
    else{
        for(int g=1;g<F;g++){
            if(F%g==0){
                Summ=Summ+g;
            }
        }
        if(Summ==Origi){
            cout<<"It is a perfect number."<<endl;
        }
        else{
            cout<<"It is not a perfect number."<<endl;
        }
    }

    return 0;
}


