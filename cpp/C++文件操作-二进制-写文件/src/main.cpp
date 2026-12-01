#include <iostream>
#include <fstream>

//二进制文件 写文件
class Person {
public:	
	char m_Name[64]; //姓名
	int m_Age; //年龄
};

void test01() {
	//1、包含头文件
	//2、创建流对象
	std::ofstream ofs("person.txt", std::ios::out | std::ios::binary);
	
	//3、打开文件
	//ofs.open("person.txt", std::ios::out | std::ios::binary);
	Person p = {"张三", 18};

	//4、写文件
	ofs.write((const char *)&p, sizeof(Person));

	//5、关闭文件
	ofs.close();

}

int main() {
	test01();
}
