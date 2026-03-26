#include <iostream>
using namespace std;
#include "Circle.h"


//구현부
Circle::~Circle() {
	cout << radius << "의 원이 소멸됨..." << endl;
}
Circle::Circle() {
	radius = 1;
	cout << "생성자 실행..." << endl;
}
Circle::Circle(int r) {
	radius = r;
	cout << "생성자 실행..." << endl;
}
double Circle::getArea() {
	return 3.14 * radius * radius; 
}

int Circle::getRadius() {
	return radius;
}

