//
//  main.cpp
//  类和对象-C++运算符重载-关系运算符重载
//
//  Created by feng on 2026/11/11.
//

#include <iostream>
#include <string>

class Person {
public:
    Person(std::string name, int age):m_Name(name), m_Age(age) {}
    
    bool operator==(Person &p) {
        if (m_Name == p.m_Name && m_Age == p.m_Age) return true;
        else return false;
    }
    
    bool operator!=(Person &p) {
        if (m_Name == p.m_Name && m_Age == p.m_Age) return false;
        else return true;
    }
private:
    std::string m_Name;
    int m_Age;
};

void test01() {
    int p1 = 0;
    int p2 = 0;
    
//    Person p1("zhangshang", 18);
//    Person p2("lisi", 20);
    
    if (p1 == p2) {
        std::cout << "p1 等于 p2" << std::endl;
    } else {
        std::cout << "p1 不等于 p2" << std::endl;
    }
    
    if (p1 != p2) {
        std::cout << "p1 不等于 p2" << std::endl;
    } else {
        std::cout << "p1 等于 p2" << std::endl;
    }
}

int main(int argc, const char * argv[]) {
    test01();
}
