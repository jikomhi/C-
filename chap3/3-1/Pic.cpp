#include <iostream>
#include <string>
using namespace std;

class Picture {
	int width;
	int height;
	string place;
public:
	Picture();
	Picture(int, int, string );
	int getWidth();
	int getHeight();
	string getPlace();
	~Picture();
};
Picture::~Picture() {
	cout << place << " 이(가) 소멸소멸..." << endl;
}
Picture::Picture() {
	width = 5;
	height = 7;
	place = "모름 ";
}

Picture::Picture(int w, int h, string pl) {
	width = w; height = h; place = pl;
}

int Picture::getWidth() { return width; }
int Picture::getHeight() { return height; }
string Picture::getPlace() { return place; }

int main() {
	Picture pic; //Picture();, 5x7 크기 장소 모름
	Picture mt(10, 14, "한라산");
	cout << pic.getWidth() << 'x' << pic.getHeight() << pic.getPlace() << endl;
	cout << mt.getWidth() << 'x' << mt.getHeight() << mt.getPlace() << endl;
}