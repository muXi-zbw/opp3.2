#include "MyArray.h"
#include <iostream>
#include <cstdlib>  // 用于 abs()

// 默认构造（空数组）
MyArray::MyArray() : arr(nullptr), N(0) {}

// 指定容量的构造（初始化元素为0）
MyArray::MyArray(int size) : N(size) {
	if (size < 0) {
		std::cerr << "数组容量不能为负数！默认创建空数组" << std::endl;
		arr = nullptr;
		N = 0;
		return;
	}
	arr = new int[N]();  // 动态分配内存并初始化为0
}

// 拷贝构造（深拷贝，避免浅拷贝问题）
MyArray::MyArray(const MyArray& other) {
	N = other.N;
	arr = new int[N];
	for (int i = 0; i < N; ++i) {
		arr[i] = other.arr[i];
	}
}

// 析构函数（释放动态内存）
MyArray::~MyArray() {
	delete[] arr;
	arr = nullptr;
	N = 0;
}

// 合并两个数组（当前数组 + 传入数组）
MyArray MyArray::merge(const MyArray& other) const {
	MyArray res(N + other.N);  // 新数组长度为两者之和
	// 复制当前数组元素
	for (int i = 0; i < N; ++i) {
		res.arr[i] = arr[i];
	}
	// 复制other数组元素
	for (int i = 0; i < other.N; ++i) {
		res.arr[N + i] = other.arr[i];
	}
	return res;
}

// 加法：对应元素相加（长度以较长的为准，短数组补0）
MyArray MyArray::add(const MyArray& other) const {
	int maxSize = (N > other.N) ? N : other.N;
	MyArray res(maxSize);
	for (int i = 0; i < maxSize; ++i) {
		int val1 = (i < N) ? arr[i] : 0;
		int val2 = (i < other.N) ? other.arr[i] : 0;
		res.arr[i] = val1 + val2;
	}
	return res;
}

// 减法：对应元素相减（长度以较长的为准，短数组补0）
MyArray MyArray::subtract(const MyArray& other) const {
	int maxSize = (N > other.N) ? N : other.N;
	MyArray res(maxSize);
	for (int i = 0; i < maxSize; ++i) {
		int val1 = (i < N) ? arr[i] : 0;
		int val2 = (i < other.N) ? other.arr[i] : 0;
		res.arr[i] = val1 - val2;
	}
	return res;
}

// 乘法：对应元素相乘（长度以较长的为准，短数组补0）
MyArray MyArray::multiply(const MyArray& other) const {
	int maxSize = (N > other.N) ? N : other.N;
	MyArray res(maxSize);
	for (int i = 0; i < maxSize; ++i) {
		int val1 = (i < N) ? arr[i] : 0;
		int val2 = (i < other.N) ? other.arr[i] : 0;
		res.arr[i] = val1 * val2;
	}
	return res;
}

// 除法：对应元素相除（处理除0，结果取整；长度以较长的为准，短数组补0）
MyArray MyArray::divide(const MyArray& other) const {
	int maxSize = (N > other.N) ? N : other.N;
	MyArray res(maxSize);
	for (int i = 0; i < maxSize; ++i) {
		int val1 = (i < N) ? arr[i] : 0;
		int val2 = (i < other.N) ? other.arr[i] : 0;
		if (val2 == 0) {
			std::cerr << "第" << i << "个元素除0，结果默认设为0" << std::endl;
			res.arr[i] = 0;
		}
		else {
			res.arr[i] = val1 / val2;  // 整数除法
		}
	}
	return res;
}

// 设置指定下标元素（检查越界）
void MyArray::setElement(int index, int value) {
	if (index >= 0 && index < N) {
		arr[index] = value;
	}
	else {
		std::cerr << "下标越界，无法设置元素" << std::endl;
	}
}

// 获取指定下标元素（检查越界）
int MyArray::getElement(int index) const {
	if (index >= 0 && index < N) {
		return arr[index];
	}
	else {
		std::cerr << "下标越界，返回0" << std::endl;
		return 0;
	}
}

// 获取数组长度
int MyArray::getSize() const {
	return N;
}

// 打印数组内容
void MyArray::printArray() const {
	std::cout << "数组元素（长度：" << N << "）：";
	for (int i = 0; i < N; ++i) {
		std::cout << arr[i] << " ";
	}
	std::cout << std::endl;
}