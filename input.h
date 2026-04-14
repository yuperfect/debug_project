#pragma once
#ifndef INPUT_H
#define INPUT_H

#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include "token.h"
using namespace std;

// 分词函数（拆分词素）
vector<string> tokenizeLine(const string& line);

// 文件输入处理
bool readFile(const string& filename);

// 控制台输入处理
void readConsole();

#endif