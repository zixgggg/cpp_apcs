#include<bits/stdc++.h>
using namespace std;

int main(){
    int d[3];
    for(int i=0;i<3;i++){
    	cin>>d[i];
    }
    sort(d,d+3);
    for(int i=0;i<3;i++){
    	cout<<d[i]<<" ";
    }
    cout<<"\n";
    if(d[0]+d[1]<d[2]){
    	cout<<"No";
    }
    else if(d[0]*d[0]+d[1]*d[1]<d[2]*d[2]){
    	cout<<"Obtuse";
    }
    else if(d[0]*d[0]+d[1]*d[1]==d[2]*d[2]){
    	cout<<"Right";
    }
    else if(d[0]*d[0]+d[1]*d[1]>d[2]*d[2]){
    	cout<<"Acute";
    }
    return 0;
}
