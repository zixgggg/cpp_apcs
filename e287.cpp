#include<iostream>
using namespace std;

int main(){
	int n,m,min=1000001,p,q,sum=0;
	cin>>n>>m;
    int a[n][m];
    for(int i=0;i<n;i++){
    	for(int j=0;j<m;j++){
    		cin>>a[i][j];
    		if(a[i][j]<min){
    			min=a[i][j];
    			p=i;
    			q=j;
    		}
    	}
    }
    while(true){
    	sum=sum+a[p][q];
		a[p][q]=-1;
    	int min2=1000001,b,c;
    	if(p+1<n&&a[p+1][q]!=-1&&a[p+1][q]<min2){
    		min2=a[p+1][q];
    		b=p+1;
			c=q;
    	}
    	if(p-1>=0&&a[p-1][q]!=-1&&a[p-1][q]<min2){
    		min2=a[p-1][q];
    		b=p-1;
    		c=q;
		}
		if(q+1<m&&a[p][q+1]!=-1&&a[p][q+1]<min2){
    		min2=a[p][q+1];
			b=p;
    		c=q+1;
		}
		if(q-1>=0&&a[p][q-1]!=-1&&a[p][q-1]<min2){
    		min2=a[p][q-1];
    		b=p;
			c=q-1;
		}
		if(min2==1000001){
			break;
		}
		p=b;
		q=c;
		
    }
    cout<<sum;
    return 0;
}
