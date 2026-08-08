#include<iostream>
using namespace std;
class calculator{
     
    public:
    float a, b;
     void data(){
        cout<<"Enter first number: " ;
        cin>>a;
        cout<<"Enter second number: ";
        cin>>b;
     }

      void add(){
        cout<<"Addition: "<<a+b <<endl;
      }

      void subtract(){
        cout<<"Subtraction: "<<a-b<<endl;
      }

      void multiply(){
        cout<<"Multiplication: "<<a*b<<endl;
      }

      void divide(){
        if(b!=0){
            cout<<"Division: "<<a/b<<endl;
        }
        else{
            cout<<"Error: Division by zero is not allowed."<<endl;
        }
      }

};

int main(){
    
  calculator c;
  int choice;
  c.data();
  cout<<"1. addition\n"<<"2. subtraction\n"<<"3. multiplication\n" <<"4. division\n"<<endl;

  cout<<"Enter your choice (1-4): ";

  cin>>choice;
  switch(choice){
    case 1:
      c.add();
      break;
    case 2:
      c.subtract();
      break;
    case 3:
      c.multiply();
      break;
    case 4:
      c.divide();
      break;
    default:
      cout<<"Invalid choice."<<endl;
  }
  return 0;
}