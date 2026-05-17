#include<iostream>
using namespace std;

int main(){
    int a,b,c;
    cin>>a>>b>>c;
    bool a1=(a!=0),b1=(b!=0),c1=(c!=0),f=false;
    
    if((a1&&b1)==c1){
    	cout<<"AND"<<"\n";
    	f=true;
    }
    if((a1||b1)==c1){
    	cout<<"OR"<<"\n";
    	f=true;
    }
    if((a1^b1)==c1){
    	cout<<"XOR"<<"\n";
    	f=true;
    }
    if(f==false){
    	cout<<"IMPOSSIBLE"<<endl;
    }
    return 0;
}
