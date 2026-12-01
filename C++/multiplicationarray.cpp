#include<iostream>
using namespace std;
int main(){
	int r1,c1,r2,c2;
	cout<<"Enter the row and coloum of matrix a::::";
	cin>>r1>>c1;
	cout<<"Enter the row and coloum of matrix b::::";
	cin>>r2>>c2;
	int a[r1][c1],b[r2][c2],c[r1][c2];
	cout<<"Enter the element in array a"<<r1<<"*"<<c1<<"::\n";
	
	
	for(int i=0;i<r1;i++){
		for(int j=0;j<c1;j++){
		cin>>a[i][j];
	}
	}
	cout<<"Enter the element in array b"<<r2<<"*"<<c2<<"::\n";
	for(int i=0;i<r2;i++){ 
	for(int j=0;j<c2;j++){
		cin>>b[i][j];
	}
	} 
	//Multiplication of matrix a and b
	for(int i=0;i<r1;i++){
		for(int j=0;j<c2;j++){
		    c[i][j]=0;
			for(int k=0;k<c1;k++){ 
				c[i][j]+=a[i][j]*b[i][j];
			} 
		}
	}
	cout<<"Multiplication of matrix is::\n";
	for(int i=0;i<r1;i++){
		for(int j=0;j<c2;j++){
			cout<<c[i][j]<<" ";
		}
		cout<<endl;
	}
	return 0;
	}
