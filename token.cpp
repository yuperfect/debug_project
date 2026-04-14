#include "token.h"
using namespace std;

// 关键字映射
map<string, int> keywordMap = {
    {"void",101},{"main",102},{"int",103},{"char",104},
    {"if",105},{"else",106},{"for",107},{"while",108}
};

// 运算符映射
map<string, int> opMap = {
    {"==",206},{"<=",209},{">=",210},{"++",211},{"--",212},
    {"+",201},{"-",202},{"*",203},{"/",204},{"=",205},
    {"<",207},{">",208}
};

// 分隔符映射
map<char, int> delimiterMap = {
    {';',301},{'(',302},{')',303},{'{',304},
    {'}',305},{'[',306},{']',307}
};

bool isLetterOrUnderscore(char c) {
    return isalpha(c) || c == '_';
}

bool isDigitChar(char c) {
    return isdigit(c);
}

bool isOpDelimChar(char c) {
    string s = "+-*/=<>(){}[];";
    return s.find(c) != string::npos;
}

Token analyzeToken(const string& word) {
    Token t;
    // 关键字
    if (keywordMap.count(word)) {
        t.code = keywordMap[word];
        t.lexeme = word;
        return t;
    }
    // 运算符
    if (opMap.count(word)) {
        t.code = opMap[word];
        t.lexeme = word;
        return t;
    }
    // 分隔符
    if (word.size() == 1 && delimiterMap.count(word[0])) {
        t.code = delimiterMap[word[0]];
        t.lexeme = word;
        return t;
    }
    // 标识符
    bool id = true;
    if (isLetterOrUnderscore(word[0])) {
        for (int i = 1; i < word.size(); i++)
            if (!isLetterOrUnderscore(word[i]) && !isdigit(word[i])) id = 0;
    }
    else id = 0;
    if (id) { t.code = 400; t.lexeme = word; return t; }

    // 数值常量
    bool num = true;
    int dot = 0, e = 0;
    for (char c : word) {
        if (isdigit(c)) continue;
        if (c == '.') { if (dot++ > 0) num = 0; }
        else if (c == 'e' || c == 'E') { if (e++ > 0) num = 0; }
        else num = 0;
    }
    if (num) { t.code = 500; t.lexeme = word; return t; }

    // 无法识别
    t.code = 0;
    t.lexeme = word;
    return t;
}