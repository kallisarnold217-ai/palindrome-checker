#include<iostream>
using namespace std;
int main(){
	int num;
	cin>>num;
	int n=num;
	int rnum=0;
	int digit=0;
	while(num>9){
		rnum=rnum*10;
		digit=num%10;
		num=num/10;
		rnum=rnum+digit;
	}
	rnum=rnum*10+num;
	if(n==rnum){
		cout<<rnum<<endl;
		cout<<"Number is Plaindrome";
	}else{
	cout<<rnum<<endl;
	cout<<"Number isnt a Plaindrome";
}
}
