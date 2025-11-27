#include "MyArray.h"
#include <iostream>

int main() {
	// 1. 测试构造函数
	MyArray arr1(3);  // 指定容量构造
	arr1.setElement(0, 10);
	arr1.setElement(1, 20);
	arr1.setElement(2, 30);
	std::cout << "arr1：";
	arr1.printArray();

	MyArray arr2(arr1);  // 拷贝构造
	std::cout << "arr2（拷贝arr1）：";
	arr2.printArray();

	MyArray arr3;  // 默认构造
	std::cout << "arr3（默认构造）：";
	arr3.printArray();


	// 2. 测试合并功能
	MyArray arr4(2);
	arr4.setElement(0, 40);
	arr4.setElement(1, 50);
	std::cout << "\narr4：";
	arr4.printArray();

	MyArray merged = arr1.merge(arr4);
	std::cout << "arr1与arr4合并后：";
	merged.printArray();


	// 3. 测试四则运算
	MyArray arr5(2);
	arr5.setElement(0, 2);
	arr5.setElement(1, 5);
	std::cout << "\narr5：";
	arr5.printArray();

	MyArray addRes = arr1.add(arr5);
	std::cout << "arr1 + arr5：";
	addRes.printArray();

	MyArray subRes = arr1.subtract(arr5);
	std::cout << "arr1 - arr5：";
	subRes.printArray();

	MyArray mulRes = arr1.multiply(arr5);
	std::cout << "arr1 * arr5：";
	mulRes.printArray();

	MyArray divRes = arr1.divide(arr5);
	std::cout << "arr1 / arr5：";
	divRes.printArray();


	return 0;
}