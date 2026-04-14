#include "input.h"
#include "output.h"
using namespace std;

vector<string> tokenizeLine(const string& line) {
    vector<string> res;
    int i = 0, n = line.size();
    while (i < n) {
        // Ìø¹ý¿Õ°×·û
        if (isspace(line[i])) { i++; continue; }
        string cur;
        // ¹Ø¼ü×Ö
        if (isLetterOrUnderscore(line[i])) {
            while (i < n && (isLetterOrUnderscore(line[i]) || isdigit(line[i])))
                cur += line[i++];
        }
        // Êý×Ö
        else if (isdigit(line[i])) {
            while (i < n && (isdigit(line[i]) || line[i] == '.' || line[i] == 'e' || line[i] == 'E'))
                cur += line[i++];
        }
        // Ë«×Ö·ûÔËËã·û
        else if (i + 1 < n && opMap.count(string(1, line[i]) + line[i + 1])) {
            cur = string(1, line[i]) + line[i + 1];
            i += 2;
        }
        // µ¥×Ö·û·ûºÅ
        else {
            cur = line[i++];
        }
        res.push_back(cur);
    }
    return res;
}

bool readFile(const string& filename) {
    ifstream fin(filename);
    if (!fin) return false;
    string line;
    int lineNum = 0;
    while (getline(fin, line)) {
        lineNum++;
        vector<string> words = tokenizeLine(line);
        for (auto& s : words) {
            Token t = analyzeToken(s);
            printResult(t, lineNum);
        }
    }
    fin.close();
    return true;
}

void readConsole() {
    string line;
    int lineNum = 0;
    while (true) {
        lineNum++;
        cout << "> ";
        getline(cin, line);
        if (line == "quit") break;
        vector<string> words = tokenizeLine(line);
        for (auto& s : words) {
            Token t = analyzeToken(s);
            printResult(t, lineNum);
        }
    }
}