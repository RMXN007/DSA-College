#include <iostream>

using namespace std;

int main(){
	int i=0;
	int marks[5]={12,34,56,78,90};
	while (i<1)
	{
		cout << marks[0] << endl;
		cout << marks[1] << endl;
		cout << marks[2] << endl;
		cout << marks[3] << endl;
		cout << marks[4] << endl;
		i++;
		
	}
	cout << "by do while loop " << endl;
	do
	{
		cout << marks[0] << endl;
		cout << marks[1] << endl;
		cout << marks[2] << endl;
		cout << marks[3] << endl;
		cout << marks[4] << endl;
		i++;
	} while (i<1);
	
	return 0;
}

