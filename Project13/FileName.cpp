#include <iostream>
#include <vector>
using namespace std;

class Point
{
	int x;
	int y;
public:
	Point() { x = y = 0; }
	Point(int a, int b) { x = a, y = b; }
	{
		cout << "X: " << x << "Y:" << y << endl;
	};

friend ostream operator<<(ostream& os, Point obj)
{
	os << "X: " << obj.x << "\tY: " << obj.y << endl;
}
bool operator>(int a)
{
	if (x > a && y > a)
	{
		return true;
	}
}
};
int main()
{
	vector<Point> arr;
	arr.push_back(Point(1, 2));
	arr.push_back(Point(3, 4));
	arr.push_back(Point(5, 6));
	arr.push_back(Point(7, 8));
	arr.push_back(Point(9, 10));

	for (auto ptr = arr.begin(); ptr != arr.end(); ptr++)
	{
		cout << *ptr << "\t";
	}
	cout << endl;

	arr.push_back(Point(12, 455));
	for (auto ptr = arr.begin(); ptr != arr.end(); ptr++)
	{
		cout << *ptr;
	}


}