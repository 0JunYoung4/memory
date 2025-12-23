#include <iostream>
#include <thread>
#include <chrono>

using namespace std::chrono_literals;

int main() {

	int cnt{};

	while (true) {
		double* p;
		p = new double[400'000'000] {'c'};		//2기가 요청
		std::cout << "메모리 요청" << std::endl;

		std::this_thread::sleep_for(2s);		//메모리 사용중

		//다 쓰면 시스템에 반환
		delete[]p;			// p가 배열이니 []사용
		std::this_thread::sleep_for(2s);
	}
}
// 메모리 확인하면 뾰족하게 나옴