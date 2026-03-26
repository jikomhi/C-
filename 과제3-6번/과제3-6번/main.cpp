#include <iostream> // 표준 입출력을 위한 헤더 파일
#include <string> // 문자열 처리를 위한 string 클래스 라이브러리 포함
using namespace std; // std 네임스페이스를 사용하여 'std::' 생략 가능하게 설정

// 선언부
class Memo { // 날짜와 일정을 입력받고 날짜를 서로 비교하고 출력하는 클래스
	// 클래스의 변수들을 외부에서 접근 불가능하게 하기위해 private 지정자에 위치
	string date; // 날짜를 입력받아 저장
	string content; // 일정을 입력받아 저장

public:// 생성자와 멤버 함수를 외부에서 접근 가능하게 함
	Memo(string, string); // 날짜와 일정을 두개 입력받는 생성자 함수
	
	void show(); // 입력받은 객체의 날짜와 일정을 출력하는 함수
	
	bool isSameDate(Memo other); // 현재 객체의 날짜와 다른 객체의 날짜를 같은지 비교
	
	string getDate(); // 현재 객체의 날짜를 출력하는 함수
	
	string getContent(); // 현재 객체의 일정을 출력하는 함수
};

//구현부
Memo::Memo(string d, string c) { // 인자값 두개를 입력받고 각각 date 와 content에 할당.
	date = d;
	content = c;
}
// 다른 객체를 입력받고 if문을 사용해서 현재 객체와 date 변수를 비교하여 논리값으로 반환
bool Memo::isSameDate(Memo other) { 
	if (other.date == date) // 날짜가 서로 일치하는지 검사
		return true; // 일치하는 경우 true 반환
	else 
		return false; // 일치하지 않는 경우 false 반환
}
void Memo::show() { // 현재 객체의 date 값과 content 값을 출력한다.
	cout << date << ", " << content << endl;
}
string Memo::getDate() { 
	return date;
}
string Memo::getContent() {
	return content;
}

int main() {
	// 3개의 메모 객체 생성 및 초기화
	Memo a("1:20", "동계 프로그래밍 캠프");
	Memo b("2:20", "김경미 독일 송별회");
	Memo c("2:21", "박채원 졸업식, 대학원 간대");

	//첫 번째 메모 내용 출력 
	a.show();

	// 객체 a와 b의 날짜를 비교해서 결과를 출력
	if (a.isSameDate(b)) cout << "같은 날입니다." << endl;
	else cout << "다른 날입니다." << endl;

	// 특정 객체의 날짜와 일정을 조합하여 출력
	cout << b.getDate() << "에 " << b.getContent() << endl;
	
	return 0; //프로그램이 정상적으로 종료되었음을 부모 프로그램에 알림
}