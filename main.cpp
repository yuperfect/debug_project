#include <iostream>
#include "token.h"
#include "input.h"
#include "output.h"
using namespace std;

int main() {
    while (true) {
        showMenu();
        char op;
        cin >> op;
        cin.ignore();

        if (op == '1') {
            cout << "输入文件路径：";
            string name;
            getline(cin, name);
            if (!readFile(name))
                cout << RED << "文件打开失败！\n" << RESET;
            else
                cout << "分析完成！\n";
        }
        else if (op == '2') {
            cout << "输入代码：\n";
            readConsole();
        }
        else if (op == '3') {
            cout << "退出程序！\n";
            break;
        }
        else {
            cout << RED << "输入无效！\n" << RESET;
        }
    }
    return 0;
}