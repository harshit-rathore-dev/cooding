#include<iostream>
using namespace std;
class student{

        public :
        int age;
        string name;
          void display(){
                  cout<<name;
                  cout<<age;
                  }
                  };
   int main() {
      student s1;
      s1.name="Harshit";
      s1.age=20;
      s1.display();
      return 0;
      }              