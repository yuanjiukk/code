#include <iostream>
#include <fstream>

class Person {
	public:
		char m_Name[64];
		int m_Age;
};

//二进制文件 读文件
void test01() {
	//1、包含头文件
	
	//2、创建流对象
	std::ifstream ifs;
	
	//3、打开文件 判断文件是否打开成功
	ifs.open("person.txt", std::ios::in | std::ios::binary);
	if (!ifs.is_open()) {
		std::cout << "文件打开失败" << std::endl;
	}

	//4、读文件
	Person p;
	ifs.read((char *)&p, sizeof(Person));
	std::cout << "姓名：" << p.m_Name << "\t" << "年龄：" << p.m_Age << std::endl;
	
	//5、关闭文件
	ifs.close();
}

int main() {
	test01();	
}
