#include <iostream>
using namespace std;
#include "Circle.h"
#include "Circle.h"

int main() {
	Circle donut;//반지름이 1인 원 생성, Circle()

	
	double area = donut.getArea();
	cout << "도넛의 면적은 " << area << "입니다." << endl;

	Circle pizza(30); // Circle(30)
	cout << "피자의 면적은 " << pizza.getArea() << "입니다." << endl;

}