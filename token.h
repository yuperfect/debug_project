#pragma once
#ifndef TOKEN_H
#define TOKEN_H

#include <iostream>
#include <string>
#include <map>
#include <vector>
#include <cctype>
using namespace std;

// 词法记号结构体
struct Token {
    int code;
    string lexeme;
    Token() : code(0), lexeme("") {}
};

// 全局映射表
extern map<string, int> keywordMap;
extern map<string, int> opMap;
extern map<char, int> delimiterMap;

// 辅助判断函数
bool isLetterOrUnderscore(char c);
bool isDigitChar(char c);
bool isOpDelimChar(char c);

// 核心识别函数
Token analyzeToken(const string& word);

#endif