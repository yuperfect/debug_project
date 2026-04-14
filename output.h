#ifndef OUTPUT_H
#define OUTPUT_H

#include <iostream>
#include <string>
#include "token.h"
using namespace std;

#define RED "\033[31m"		//错误标红的宏定义
#define RESET "\033[0m"

// 打印Token结果
void printResult(const Token& t, int lineNum);

// 打印提示信息
void showMenu();

#endif