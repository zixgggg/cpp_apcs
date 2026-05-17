#include<iostream>
using namespace std;

int main(){
	int a;
	int max=-999;
	int max2=-999;
	//int tmp;
	for(int i=0;i<7;i++)
	{
		cin>>a;
		if(a>max)
		{
			max2=max;
			max=a;
		}
		else if(a>max2)
		{
			
			max2=a;
		}
	}    
	cout<<max2;
    return 0;
}
