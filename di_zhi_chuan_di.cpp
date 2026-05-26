#include<iostream>
using namespace std;
void swap(int* x, int* y) {
	int t;
	t = *x;
	*x = *y;
	*y = t;
}
int main() {
	int a = 2;
	int b = 3;
	cout << "交换前：" << a << " " << b<<endl;
	swap(&a, &b);
	cout << "交换后：" << a << " " << b;

}
