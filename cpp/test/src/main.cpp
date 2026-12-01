//
//  main.cpp
//  C++-文本文件-写文件
//
//  Created by feng on 2026/11/19.
//

#include <iostream>
#include <fstream>
#include <string>

void test01() {
    //1、包含头文件
    
    //2、创建对象
    std::ofstream ofs;
    
    //3、指定打开方式
    ofs.open("text.txt", std::ios::out);
    
    //4、写内容
    ofs << "姓名：张三" << std::endl;
    ofs << "性别：男" << std::endl;
    ofs << "年龄：18" << std::endl;
    
    //5、关闭文件
    ofs.close();
}

void test02() {
	//1、包含头文件
	
	//2、创建流对象
	std::ifstream ifs;
	
	//3、打开文件 并且判断是否打开成功
	ifs.open("text.txt", std::ios::in);
	if (!ifs.is_open()) {
		std::cout << "文件打开失败" << std::endl;
		return ;
	}

	//4、读数据
	//第一种
	/***
	char buf[1024] = {0};	
	while (ifs >> buf) {
		std::cout << buf << std::endl;
	}
	***/
	
	/***
	//第二种
	char buf[1024] = {0};
	while (ifs.getline(buf, sizeof(buf))) {
		std::cout << buf << std::endl;
	}
	***/

	//第三种
	/***
	std::string buf;
	while (getline(ifs, buf)) {
		std::cout << buf << std::endl;
	}
	***/

	//第四种
	char c;
	while ( (c = ifs.get()) != EOF) { //EOF end of file
		std::cout << c;
	}

	//5、关闭文件
	ifs.close();
}

int main(int argc, const char * argv[]) {
    //test01();
    test02();
    return EXIT_SUCCESS;
}

