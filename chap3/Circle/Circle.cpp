#include <iostream>
using namespace std;

//선언부
class Circle {
public:
	int radius;
	Circle();
	Circle(int r);
	~Circle();//소멸자
	double getArea();
};

//구현부
Circle::Circle() {
	cout << "생성자 실행" << endl;
}
Circle::Circle(int r) { // 생성자 함수
	radius = r;
	cout << "반지름"<< radius <<"원 생성" << endl;
}
Circle::~Circle() {
	cout << "반지름" << radius << "원 소멸" << endl;
}
double Circle::getArea() {
	return 3.14 * radius * radius;
}

int main() {
	Circle donut;

	donut.radius = 1;
	double area = donut.getArea();
	cout << "donut의 면적은" << area << "입니다." << endl;

	Circle pizza(2);
	pizza.radius = 30;
	area = pizza.getArea();
	cout << "pizza의 면적은" << area << "입니다.";
}