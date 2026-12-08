#include <iostream>
#include <string>
using namespace std;
namespace Math{
	class Calculator{
		public:
			int add(int a, int b){
				return a+b;
			}
	};
}

int main(){
	
	int sum;
	Math::Calculator calc;
	sum = calc.add(3,5);
	cout<<sum;
	return 0;
}
