#include<iostream>
using namespace std;
class NetSalary{
	    float basic_salary,net_salary, gross_salary, da, hra, pf, tax;
	    public:
		void get_data(){
			cout<<"Harshit Rathore(0832CS251117) \n";
        	cout<<"enter basic salary:";
        	cin>>basic_salary;
        }
	    void calculation(){
		    hra=0.20*basic_salary;
	        da=0.10*basic_salary;
	        gross_salary=basic_salary+hra+da;
	        pf=0.12*basic_salary;
	        tax=0.05*gross_salary;
	        net_salary=gross_salary-pf-tax;  
        }
        void display(){
        	cout<<"hra is:::"<<hra<<endl;
    	    cout<<"da is:::"<<da<<endl;
    	    cout<<"gross salary is:::"<<gross_salary<<endl;
    		cout<<"pf is:::"<<pf<<endl;
    		cout<<"tax is:::"<<tax<<endl;
    		cout<<"net salary is:::"<<net_salary<<endl;
    	} 
	};
    int main(){  
        NetSalary n1;
        n1.get_data();
        n1.calculation();
        n1.display();
        return 0;
    }
