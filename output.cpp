#include "output.h"
using namespace std;

void printResult(const Token& t, int lineNum) {
    if (t.code == 0) {
        cout << RED << "[错误] 第" << lineNum << "行：无法识别 '" << t.lexeme << "'\n" << RESET;
    }
    else {
        cout << "编码：" << t.code << "  词素：" << t.lexeme << endl;
    }
}

void showMenu() {
    cout << "\n===== 词法分析器 =====\n";
    cout << "1. 文件输入模式\n2. 命令行输入模式\n3. 退出\n";
    cout << "======================\n请选择：";
}