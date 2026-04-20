#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream file("C:\\Users\\yashv\\OneDrive\\Desktop\\parallel-compiler\\output.ll");
    string line;

    if (!file) {
        cout << "File not found!" << endl;
        return 1;
    }

    bool unsafe = false;

    while (getline(file, line)) {

        // 🚫 Ignore metadata lines
        if (line[0] == '!') continue;

        // Only look at real memory operations
        if (line.find("load") != string::npos || line.find("store") != string::npos) {
            cout << "Memory op: " << line << endl;
        }

        // Simple unsafe pattern: same pointer reused with offset
        if (line.find("getelementptr") != string::npos && line.find("-") != string::npos) {
            cout << "⚠ Possible dependency: " << line << endl;
            unsafe = true;
        }
    }

    cout << "\n==== RESULT ====\n";

    if (unsafe) {
        cout << "Loop is NOT safe to parallelize ❌\n";
    } else {
        cout << "Loop is SAFE to parallelize ✅\n";
    }

    return 0;
}
