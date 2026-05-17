#include<iostream>
#include<algorithm>
using namespace std;

int main(){
    int n,d,s=0,f=0,a,b,c,min1,max1;
    cin>>n>>d;
    for(int i=0;i<n;i++){
    	cin>>a>>b>>c;
		max1=max({a,b,c});
		min1=min({a,b,c});
    	if((max1-min1)>=d){
	    	s=s+1;
	    	f=f+((a+b+c)/3);
	    }
    }
    cout<<s<<" "<<f;
    return 0;
}
