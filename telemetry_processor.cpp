#include<iostream>
#include<string>
using namespace std;

struct TelemetryProcessor{
	public:
	double calibrationFactor;
	void testPassByValue(double value){
		value = value*calibrationFactor;
		cout << "[Inside testPassByValue] Modified copy inside function: " << value << endl;
	}
	void testPassByReference(double& value ){
		value = value*calibrationFactor;
		cout << "[Inside testPassByReference] Modified original via reference: " << value << endl;
	}
	
};

int main(){
	TelemetryProcessor processor;
	double userReading;
	cout << "Enter the caliration factor: ";
	cin >> processor.calibrationFactor;
	cout << "Enter a raw sensor reading value (e.g., 25.5): ";
	cin >> userReading;
	cout << "Before pass-by-value function, userReading = " << userReading << endl;
    processor.testPassByValue(userReading);
    cout << "After pass-by-value function, userReading = " << userReading << " (Unchanged!)\n";

    cout << "Before pass-by-reference function, userReading = " << userReading << "\n";
    processor.testPassByReference(userReading);
    cout << "After pass-by-reference function, userReading = " << userReading << " (Changed & Persisted!)\n";
	
	return 0;
}
