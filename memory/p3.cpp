#include <iostream>

// 값을 입력 받고
// 1부터 입력받은 값까지의
// 합을 나타내는 코드

int main() {
	
	while (true) {
		std::cout << "정수를 입력하시오: ";
		int num;
		std::cin >> num;

		int* a;
		a = new int[num];

		for (int i{}; i < num; ++i) {
			a[i] = 1 + i;
		}
		int sum{};
		for (int i{}; i < num; ++i)
			sum += a[i];

		std::cout << "1 부터 " << num << "까지의 합은: " << sum << std::endl;
	}
}