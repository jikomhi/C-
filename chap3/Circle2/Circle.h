#ifndef CIRCLE_H
#define  CIRCLE_H

//선언부
class Circle {
	int radius;
public:
	double getArea();
	int getRadius();
	Circle();
	Circle(int r);
	~Circle();
};
 #endif