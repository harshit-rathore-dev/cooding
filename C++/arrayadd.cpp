#include<iostream>
using namespace std;
int main(){
	int row , col;
	cout<<"Enter the row and coloum:: \n";
	cin>>row>>col;
	int a[row][col],b[row][col];
	cout<<"enter the element of matrix 3*3 a :: \n";
	for(int i=0;i<row;i++){
		for(int j=0;j<col;j++){
			cin>>a[i][j];
		}
	}
	cout<<"enter the element of matrix 3*3 b:: \n";
	for(int i=0;i<row;i++){
		for(int j=0;j<col;j++){
			cin>>b[i][j];
	}
	}
	//adddition of matrix a and b
	int c[row][col];
	int d[row][col];
	for(int i=0;i<row;i++){
		for(int j=0;j<col;j++){
		 c[i][j]=a[i][j]+b[i][j];
		 d[i][j]=a[i][j]-b[i][j];
		}
	}
	cout<<"Addition of array a and b is::"<<endl;
	for(int i=0;i<row;i++){
		for(int j=0;j<col;j++){
			cout<<c[i][j]<<" ";
		}
		cout<<endl;
	}
    cout<<"subtraction of array a and b is::"<<endl;
	for(int i=0;i<row;i++){
		for(int j=0;j<col;j++){
			cout<<d[i][j]<<" ";
		}
		cout<<endl;
	}
	return 0;
}
