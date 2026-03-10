#pragma once
class clock
{
public:
	void show_time();
	void set_time();
	double diff(const clock& T);
private:
	long normalize() const;
	int hour;
	int minute;
	int second;
};