#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;

namespace Math{
	class Calculator{
		public:
		int add(int a,int b){return a+b;}
		double add(double a,double b){return a+b;}
		/*Funciton overloading happens when you use two different
		methods with same names in one class or namespace. However compiler
		can differ these two same named methods by looking the type or number
		of inputs. In this example i used add method two times
		with double type and int type but compiler can differ these two
		by looking the input type*/
		int substraction(int a,int b){return a-b;}
		double substraction(double a,double b){return a-b;}
		int multiply(int a,int b){return a*b;}
		double multiply(double a,double b){return a*b;}
		int divide(int a,int b){
		if(b==0){
			cout<<"Division by zero error!";
			exit(1);
		}
		return a/b;
		}
		double divide(double a,double b){
		if(b==0){
			cout<<"Division by zero error!";
			exit(1);
		}
		return a/b;
		}
	};
}

int main(){
	Math::Calculator calc;
	int int1, int2;
	double dbl1, dbl2;
	char op1, op2;
	cout << "Enter two integer numbers: ";
	cin >> int1 >> int2;
	cout << "Enter two double numbers: ";
	cin >> dbl1 >> dbl2;
	cout << "Enter the desired operation to perform on integer numbers: ";
	cin >> op1;
	cout << "Enter the desired operation to perform on double numbers: ";
	cin >> op2;
	if(op1=='+'){
	cout<< "Addition of "<<int1<<" and "<<int2<<" is:"<<calc.add(int1,int2)<<endl;	
	}
	if(op1=='-'){
	cout<< "Substraction of "<<int1<<" from "<<int2<<" is:"<<calc.substraction(int1,int2)<<endl;	
	}	
	if(op1=='*'){
	cout<< "Multiplication of "<<int1<<" and "<<int2<<" is:"<<calc.multiply(int1,int2)<<endl;	
	}
	if(op1=='/'){
	cout<< "Division of "<<int1<<" by "<<int2<<" is:"<<calc.divide(int1,int2)<<endl;	
	}
	if(op2=='+'){
	cout<< "Addition of "<<dbl1<<" and "<<dbl2<<" is:"<<calc.add(dbl1,dbl2)<<endl;	
	}
	if(op2=='-'){
	cout<< "Substraction of "<<dbl1<<" from "<<dbl2<<" is:"<<calc.substraction(dbl1,dbl2)<<endl;	
	}	
	if(op2=='*'){
	cout<< "Multiplication of "<<dbl1<<" and "<<dbl2<<" is:"<<calc.multiply(dbl1,dbl2)<<endl;	
	}
	if(op2=='/'){
	cout<< "Division of "<<dbl1<<" by "<<dbl2<<" is:"<<calc.divide(dbl1,dbl2)<<endl;	
	}
	
	
	
	return 0;
}
