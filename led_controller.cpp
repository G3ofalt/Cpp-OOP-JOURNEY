#include <iostream>
#include <string>
using namespace std;


class Led{
	public:
	int pinNumber;
	string color;
	bool isOn;
	
};

int main(){
	
	Led red,blue,green;
	red.pinNumber = 1;
	red.color = "Red";
	red.isOn = true;
	
	blue.pinNumber = 2;
	blue.color = "Blue";
	blue.isOn = false;
	
	green.pinNumber = 3;
	green.color = "Green";
	green.isOn = true;
	
	cout<<"---------LEDS----------"<<endl;
	cout<<"Led 1:";
	cout<<"Pin Number:"<<red.pinNumber<<endl<<"Color:"<<red.color<<endl<<"Is it open?   "<<red.isOn<<endl;
	cout<<"Led 2:";
	cout<<"Pin Number:"<<blue.pinNumber<<endl<<"Color:"<<blue.color<<endl<<"Is it open?   "<<blue.isOn<<endl;
	cout<<"Led 3:";
	cout<<"Pin Number:"<<green.pinNumber<<endl<<"Color:"<<green.color<<endl<<"Is it open?   "<<green.isOn<<endl;
	
	return 0;
}
