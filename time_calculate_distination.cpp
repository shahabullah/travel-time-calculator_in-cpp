#include<iostream>
using namespace std;
int main()
{
	int speed;
	int time;
	int distance;
	
	cout << "Enter distance in Miles: "; cin >> distance;
	cout << "Enter speed in (mph): "; cin >> speed;
	time = distance / speed;
	
	cout << "Time required to reach distination:" << time << " hours";
	return 0;
}