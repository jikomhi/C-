#include <iostream>
#include <string>
using namespace std;

int main() {
	char user[100];//사용자로부터 입력받은 문자열 암포를 저장하는 배열(문자열)
	//string user;

	//루프를 돌면서 문자열을 엽력받고, 암호와 비교하여 같으면 종료, 계속 루프
	while (true) {
		cout << "암호를 입력>>";
		cin.getline(user, 100);
		
		if (user == "C++") {
			cout << "통과";
			break;
		}
		else cout << "틀렸어요 다시 입력하시오" << endl;
	}

}