// notes.cpp : 이 파일에는 'main' 함수가 포함됩니다. 거기서 프로그램 실행이 시작되고 종료됩니다.
//

#include <iostream>
#include <string>
#include <vector>

using namespace std;

string solution(vector<string> cards1, vector<string> cards2, vector<string> goal) {
    string answer = "Yes";

    int i1 = 0;
    int i2 = 0;

    for (const auto& v : goal)
    {
        if (i1 != cards1.size() && cards1[i1] == v) // 왼쪽이 false이므로 오른쪽 실행 안 함
        {                                           // 따라서 터질 수 있는 조건이지만 터지지 않음
            int c = 0;
            i1++;
        }
        else if (i2 != cards2.size() && cards2[i2] == v)
        {
            i2++;
        }
        else
        {
            answer = "No";
            break;
        }
    }

    return answer;
}

int main()
{
    vector<string> ex1 = { "i" };
    vector<string> ex2 = { "i"};
    vector<string> ex3 = { "i", "water" };

    solution(ex1, ex2, ex3);

   // string tempstring = ex1[1]; // 이건 터지는데

}

