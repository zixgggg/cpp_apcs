#include<iostream>
#include<string>
using namespace std;

int main(){
	int m,n,k,s,x,y,d=0;
	cin>>m>>n>>k;
	char a[m][n];
	string sum;
	int w[200];
	for(int i=0;i<200;i++){
		w[i]=0;
	}
	for(int i=0;i<m;i++){
		for(int j=0;j<n;j++){
			cin>>a[i][j];
		}
	}
	x=m-1;
	y=0;
	for(int i=0;i<k;i++){
		cin>>s;
		if(s==0/*右上*/){
			if(x>0){
				x=x-1;
				w[a[x][y]]+=1;
			}
		}
		else if(s==1/*右*/){
			if(y<n-1){
				y=y+1;
				w[a[x][y]]+=1;
				
			}
		}
		else if(s==2/*右下*/){
			if(x<m-1&&y<n-1){
				x=x+1;
				y=y+1;
				w[a[x][y]]+=1;
				
			}
		}
		else if(s==3/*左下*/){
			if(x>m-1){
				x=x+1;
				w[a[x][y]]+=1;
				
			}
		}
		else if(s==4/*左*/){
			if(y>0){
				y=y-1;
				w[a[x][y]]+=1;
				
			}
		}
		else if(s==5/*左上*/){
			if(x>0&&y>0){
				x=x-1;
				y=y-1;
				w[a[x][y]]+=1;
				
			}
		}
		sum=sum+a[x][y];
	}
	for(int i=0;i<200;i++){
		if(w[i]!=0){
			d=d+1;
		}
	}
	cout<<sum<<"\n"<<d;
	return 0;
}
