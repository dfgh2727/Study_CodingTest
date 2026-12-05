// 프로그래머스: 비밀지도
// 
// 처음에 bitset을 사용하려고 했지만 크기를 정할때 상수를 써야한다는 조건때문에 포기
// 뭘 해야할지 몰라서 걍 노가다로 풀었다
// 
#include <string>
#include <vector>

using namespace std;

vector<string> solution(int n, vector<int> arr1, vector<int> arr2) {
    vector<string> answer;
    vector<string> answer1;
    vector<string> answer2;

    int number = n;

    vector<int>::iterator iter;
    for (iter = arr1.begin(); iter != arr1.end(); iter++) //arr1 해독
    {
        string temp = "";
        int num = *iter;
        if (num == 0)
        {
            temp.append(" ");
        }
        else
        {
            while (num / 2 != 0 || num % 2 != 0)
            {
                if (num % 2 != 0)
                {
                    temp.insert(0, "#");
                }
                else
                {
                    temp.insert(0, " ");
                }
                num /= 2;
            }
        }

        while (number - temp.size() > 0)
        {
            temp.insert(0, " ");
        }

        answer1.push_back(temp);
    }

    for (iter = arr2.begin(); iter != arr2.end(); iter++) //arr2 해독
    {
        string temp = "";
        int num = *iter;
        if (num == 0)
        {
            temp.append(" ");
        }
        else
        {
            while (num / 2 != 0 || num % 2 != 0)
            {
                if (num % 2 != 0)
                {
                    temp.insert(0, "#");
                }
                else
                {
                    temp.insert(0, " ");
                }
                num /= 2;
            }
        }

        while (number - temp.size() > 0)
        {
            temp.insert(0, " ");
        }
        answer2.push_back(temp);
    }

    for (int i = 0; i < number; i++) //해독 자료로 지도 제작
    {
        string temp2 = "";
        for (int j = 0; j < number; j++)
        {
            if (answer1[i][j] == ' ' && answer2[i][j] == ' ')
            {
                temp2.push_back(' ');
            }
            else
            {
                temp2.push_back('#');
            }
        }
        answer.push_back(temp2);
    }

    return answer;
}

// 근데 풀이를 보니까 비트연산자를 사용하면 훨씬 간편함...
// 애시당초 양쪽값을 비교해서 결과물을 정한다 할때 연산자를 생각했어야 하지 않나...
//
// 다른사람 풀이:
vector<string> solution(int n, vector<int> arr1, vector<int> arr2) {
    vector<string> answer;
    for (int i = 0; i < n; i++) {
        arr1[i] = arr1[i] | arr2[i];
        string ans = "";
        for (int j = 0; j < n; j++) {                 //이 부분부터 신기했다;;
            if (arr1[i] % 2 == 0) ans = " " + ans;    //어떻게 밀어낼 생각을 했지;;;
            else ans = "#" + ans;
            arr1[i] = arr1[i] >> 1;
        }
        answer.push_back(ans);
    }
    return answer;
}
// 비트 연산자 공부하자...
//
