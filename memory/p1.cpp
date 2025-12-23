#include<iostream>

int main() {
	int cnt{};

	while (true) {
		try {
			new char[1'000'000'000];
		}
		catch (std::exception& e) {
			std::cout << e.what() << std::endl;
			return 3333;
		}
		std::cout << ++cnt << "기가요청" << std::endl;
	}
}
// 실행해본 결과 115기가까지 가능