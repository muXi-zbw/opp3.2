#ifndef MYARRAY_H
#define MYARRAY_H

class MyArray {
private:
	int* arr;   // 动态数组指针
	int N;      // 数组元素个数
public:
	// 1. 构造函数相关
	MyArray();                          // 默认构造（空数组）
	explicit MyArray(int size);         // 指定容量的构造
	MyArray(const MyArray& other);      // 拷贝构造（深拷贝）
	~MyArray();                         // 析构函数

	// 2. 合并函数
	MyArray merge(const MyArray& other) const;  // 合并两个数组

	// 3. 四则运算函数
	MyArray add(const MyArray& other) const;     // 加法（对应元素相加）
	MyArray subtract(const MyArray& other) const;// 减法（对应元素相减）
	MyArray multiply(const MyArray& other) const;// 乘法（对应元素相乘）
	MyArray divide(const MyArray& other) const;  // 除法（对应元素相除，处理除0）

	// 辅助接口：设置元素、获取元素、打印数组
	void setElement(int index, int value);  // 设置指定下标元素
	int getElement(int index) const;        // 获取指定下标元素
	int getSize() const;                    // 获取数组长度
	void printArray() const;                // 打印数组内容
};

#endif