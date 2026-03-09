#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include "clock.h"
using namespace std;

double parkingFee(double);

int main()
{
	class clock arriveTime;
	class clock leaveTime;
	double parkingTime, Fee;
	arriveTime.set_time();
	arriveTime.show_time();
	leaveTime.set_time();
	leaveTime.show_time();
	parkingTime = leaveTime.diff(arriveTime);
	Fee = parkingFee(parkingTime);
	cout << "สีทั" << Fee << endl;
	return 0;
}

double parkingFee(double parkingTime)
{
	return parkingTime * 4;
}