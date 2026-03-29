#include <iostream>
#include <string>

using namespace std;

int main() {
    string word;
    
    while (cin >> word) {
        if (word.length() > 1 && word[0] == '@') {
            if (word[1] >= '0' && word[1] <= '9') continue;
            
            bool is_valid = true;
            for (int i = 1; i < word.length(); i++) {
                char c = word[i];
                if (!((c >= 'a' && c <= 'z')  (c >= 'A' && c <= 'Z')  c == '_')) {
                    is_valid = false;
                    break;
                }
            }
            
            if (is_valid) {
                cout << word << endl;
            }
        }
    }
    return 0;
}