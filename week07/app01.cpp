#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

void inputCandidates(string candidates[], int count) {
    for (int i = 0; i < count; i++) {
        cout << i + 1 << "번째 응시자 이름: ";
        getline(cin, candidates[i]);
    }
}
void shuffleCandidates(string candidates[], int count) {
    auto swapStrings = [](string& a, string& b) {
        string temp = a;
        a = b;
        b = temp;
        };

    for (int i = count - 1; i > 0; i--) {
        int j = rand() % (i + 1);
        swapStrings(candidates[i], candidates[j]);
    }
}
void printOrder(const string candidates[], int count) {
    cout << "\n=== 최종 인터뷰 시험 순서 ===\n";
    for (int i = 0; i < count; i++) {
        cout << i + 1 << "번: " << candidates[i] << "\n";
    }
}
int main() {
    const int MAX_CANDIDATES = 11;
    string candidates[MAX_CANDIDATES];
    int count;

    cout << "인터뷰 응시자 수를 입력하세요 (최대 11명): ";
    cin >> count;

    if (count <= 0 || count > MAX_CANDIDATES) {
        cout << "잘못된 인원수입니다. 1명에서 11명 사이로 입력해 주세요.\n";
        return 0;
    }

    cin.ignore();

    srand(static_cast<unsigned int>(time(NULL)));  // 실무에선 메르센 트위스터 엔진 추천

    inputCandidates(candidates, count);
    shuffleCandidates(candidates, count);
    printOrder(candidates, count);

    return 0;
}