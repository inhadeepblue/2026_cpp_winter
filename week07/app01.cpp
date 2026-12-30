#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
#include <iomanip>

using namespace std;

void inputCandidates(string candidates[], int count) {
    cout << "1번 응시자 이름 (09:10 고정): ";
    getline(cin, candidates[0]); // 0번 인덱스에 고정 응시자 저장

    for (int i = 1; i < count; i++) {
        cout << "나머지 응시자 이름 (" << i << "/11): ";
        getline(cin, candidates[i]);
    }
}

void shuffleCandidates(string candidates[], int count) {
    //void (*swapStrings)(string&, string&) = [](string& a, string& b) {
    auto swapStrings = [](string& a, string& b) {
        string temp = a;
        a = b;
        b = temp;
        };

    for (int i = count - 1; i > 1; i--) {
        int j = 1 + (rand() % i); // 1 ~ i 사이의 무작위 인덱스
        swapStrings(candidates[i], candidates[j]);
    }
}

// 3. 시간 계산 및 최종 순서 출력 함수
void printSchedule(const string candidates[], int count, int startHour, int startMin, int interval) {
    cout << "\n=== 최종 인터뷰 시험 순서 및 시간표 ===\n";

    int baseTotalMinutes = startHour * 60 + startMin;

    for (int i = 0; i < count; i++) {
        int currentStart = baseTotalMinutes + (i * interval);
        int currentEnd = currentStart + interval;

        int sHour = currentStart / 60;
        int sMin = currentStart % 60;
        int eHour = currentEnd / 60;
        int eMin = currentEnd % 60;

        cout << setw(2) << i + 1 << "번 ["
            << setfill('0') << setw(2) << sHour << ":" << setw(2) << sMin << " ~ "
            << setfill('0') << setw(2) << eHour << ":" << setw(2) << eMin
            << setfill(' ') << "] : " << candidates[i];

        if (i == 0) {
            cout << " (고정)";
        }
        cout << "\n";
    }
}

// 메인 함수 (전체 흐름 제어)
int main() {
    const int TOTAL_CANDIDATES = 12; // 총 12명 (1명 고정 + 11명 랜덤)
    const int START_HOUR = 9;        // 시작 시 (9시)
    const int START_MIN = 10;        // 시작 분 (10분)
    const int INTERVAL_MIN = 15;     // 면접 간격 (15분)

    string candidates[TOTAL_CANDIDATES];

    srand(static_cast<unsigned int>(time(NULL)));

    cout << "=== 총 " << TOTAL_CANDIDATES << "명의 인터뷰 응시자 명단 입력 ===\n";

    inputCandidates(candidates, TOTAL_CANDIDATES);
    shuffleCandidates(candidates, TOTAL_CANDIDATES);
    printSchedule(candidates, TOTAL_CANDIDATES, START_HOUR, START_MIN, INTERVAL_MIN);

    return 0;
}
