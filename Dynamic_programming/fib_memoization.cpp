#include<iostream>
#include<vector>
using namespace std;
int fib(int n){
	if(n<=1) return n;
	return fib(n-1)+fib(n-2);
}
int fibdp(int n,vector<int> &f){
	if(n<=1) return n;
	if(f[n]!=-1){
		return f[n];
	}
	return f[n] =fibdp(n-1,f)+fibdp(n-2,f);
}
int main(){
	int n=6;
	vector<int>f(n+1,-1);
	cout<<fibdp(n,f)<<endl;
	return 0;
}
