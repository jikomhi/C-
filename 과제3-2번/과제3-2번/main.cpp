#include <iostream> //표준 입출력을 위한 헤더 파일
using namespace std;// std 네임스페이스를 사용하여 'std::' 생략 가능하게 설정

//선언부
class Coffee { // 커피 제조에 필요한 재료 함량을 관리, 출력하는 클래스
	// 클래스의 변수들을 외부에서 접근 불가능하게 하기위해 private 지정자에 위치
	int coffee; // 커피 원액의 양
	int sugar; // 설탕의 양
	int milk; // 우유의 양
	int water; // 물의 양

	// 생성자와 멤버 함수를 외부에서 접근 가능하게 함
public: 
	// 아무것도 받지 않는 기본 생성자, 지정된 표준 비율로 변수 초기화
	Coffee(); 
	// 정수 변수 네개를 받은 생성자, 외부로 전달받은 각 재료의 수를 각 멤버 변수에 할당
	Coffee(int, int, int, int); 
	// 현재 객체에 저장된 각 재료의 크기를 '*'로 변환
	void show();  
};
//구현부
Coffee::Coffee() {// 아무것도 받지 않는 생성자는 변수를 아래와 같이 설정한다.
	coffee = 10;
	sugar = 0;
	milk = 0;
	water = 0;
}
//정수 변수 네개를 받는 생성자는 각각 순서대로 coffee, sugar, milk, water 에 변수를 넣는다.
Coffee::Coffee(int c, int s, int m, int w) { 
	coffee = c;
	sugar = s;
	milk = m;
	water = w;
}
// 각 성분별 이름을 출력하고 숫자만큼 반복문을 돌려서 '*'의 개수로 나타내는 함수
void Coffee::show() {
	cout << "coffee "; // 어떤 변수인지 나타내기 위해 문자로 알려준다.
	 // 반복문을 이용하여 변수의 크기만큼 '*' 을 반복해서 출력한다.
	for (int i = 0; i < coffee; i++) { cout << "*" ; }
	cout << endl; // 재료 간 구분을 위해 '*' 을 다 출력하고 난 뒤에 줄바꿈을 해준다.
	
	cout << "sugar "; 
	for (int i = 0; i < sugar; i++) { cout << "*"; }
	cout << endl;
	
	cout << "milk ";
	for (int i = 0; i < milk; i++) { cout << "*"; }
	cout << endl;
	
	cout << "water ";
	for (int i = 0; i < water; i++) { cout << "*"; }
	cout << endl;

}

int main() {
	Coffee espresso; // espresso 라는 객체를 생성한다. 
	// americano라는 객체를 생성하는데 이는 변수 네개를 받는 생성자를 호출한다.
	Coffee americano(5, 0, 0, 10);
	Coffee cappucchino(5, 1, 5, 2);
	Coffee mySweet(3, 7, 5, 5);
	
	espresso.show(); // espresso 객체의 성분 상태를 화면에 출력.
	cout << endl; 
	mySweet.show();

	return 0; //프로그램이 정상적으로 종료되었음을 운영체제에 알림
}