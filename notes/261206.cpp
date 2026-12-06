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
vector<string> Solution(int n, vector<int> arr1, vector<int> arr2) {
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
//_______________________________________________________________________________


// 프머: 카드뭉치
//
string solution(vector<string> cards1, vector<string> cards2, vector<string> goal) {
    string answer = "";
    int i = 0;
    int j = 0;

    vector<string>::iterator it;
    for (it = goal.begin(); it != goal.end(); it++)
    {
        if (i < cards1.size() && j < cards2.size())
        {
            if (*it == cards1[i])
            {
                i++;
            }
            else if (*it == cards2[j])
            {
                j++;
            }
            else
            {
                answer = "No";
                break;
            }
        }
        else if (i < cards1.size())
        {
            if (*it == cards1[i])
            {
                i++;
            }
            else
            {
                answer = "No";
                break;
            }
        }
        else if (j < cards2.size())
        {
            if (*it == cards2[j])
            {
                j++;
            }
            else
            {
                answer = "No";
                break;
            }
        }
        answer = "Yes";
    }
    return answer;
}
//
// 인덱스를 벗어난 값을 가리키면 터지니까 안터지는 방향으로 코딩을 했음;;
// 다른 사람 풀이 중에 신경 쓰였던 부분이 있는데 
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
// 왼쪽부터 조건 체크,위의 if문의 왼쪽이 false면 오른쪽을 실행하지 않음
// 인덱스 벗어난 값을 건드리면 터지는게 맞지만 실행되지 않으므로 안 터짐

// 범위 기반 for문 
string solution(vector<string> cards1, vector<string> cards2, vector<string> goal) {
    int c1 = 0, c2 = 0;
    for (const string& s : goal) {       // 컴파일러가 반복 횟수를 명확히 알 수 있는 데이터 형식에 사용
        if (s == cards1[c1]) c1++;       
        else if (s == cards2[c2]) c2++;
        else return "No";
    }
    return "Yes";
}
//__________________________________________________________________________________

// 프머: 숫자 문자열과 영단어
// 
// 진짜 방법을 몰라서 알파벳 나오면 분류하는 방법을 택함
// 근데 다시는 하면 안될듯...
int solution(string s) {
    int answer = 0;
    string sample = s;

    for (int i = 0; i < sample.size(); i++)
    {
        if (sample[i] > 'a')
        {
            if (sample[i] == 'z')
            {
                sample.erase(i, 4);
                sample.insert(i, "0");
            }
            else if (sample[i] == 'o')
            {
                sample.erase(i, 3);
                sample.insert(i, "1");
            }

            if (sample[i] == 't')
            {
                if (sample[i + 1] == 'w')
                {
                    sample.erase(i, 3);
                    sample.insert(i, "2");
                }
                else
                {
                    sample.erase(i, 5);
                    sample.insert(i, "3");
                }
            }


            if (sample[i] == 'f')
            {
                if (sample[i + 1] == 'o')
                {
                    sample.erase(i, 4);
                    sample.insert(i, "4");
                }
                else
                {
                    sample.erase(i, 4);
                    sample.insert(i, "5");
                }
            }

            if (sample[i] == 's')
            {
                if (sample[i + 1] == 'i')
                {
                    sample.erase(i, 3);
                    sample.insert(i, "6");
                }
                else
                {
                    sample.erase(i, 5);
                    sample.insert(i, "7");
                }
            }

            if (sample[i] == 'e')
            {
                sample.erase(i, 5);
                sample.insert(i, "8");
            }
            else if (sample[i] == 'n')
            {
                sample.erase(i, 4);
                sample.insert(i, "9");
            }

        }
    }

    const char* ch = sample.c_str();
    answer = atoi(ch);

    return answer;
}

// 
// regex(=정규표현식)와 string의 compare()를 익히자

#include <regex>
//#include <string> ...stoi는 string 헤더 필요

int solution(string s) {
    s = regex_replace(s, regex("zero"), "0");
    s = regex_replace(s, regex("one"), "1");
    s = regex_replace(s, regex("two"), "2");
    s = regex_replace(s, regex("three"), "3");
    s = regex_replace(s, regex("four"), "4");
    s = regex_replace(s, regex("five"), "5");
    s = regex_replace(s, regex("six"), "6");
    s = regex_replace(s, regex("seven"), "7");
    s = regex_replace(s, regex("eight"), "8");
    s = regex_replace(s, regex("nine"), "9");
    return stoi(s);         
}

//혹은 다음과 같이 풀 수 있다.

int solution(string s) {
    int answer = 0;

    string num_str[] = { "zero", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine" };
    int len = s.length();

    for (int i = 0; i < len; i++) {
        if (s[i] >= '0' && s[i] <= '9') {
            answer = answer * 10 + s[i] - '0';   //만약 숫자라면 answer값을 앞으로 밀고 숫자를 더해준다
        }
        else {
            for (int j = 0; j < 10; j++) {
                if (!num_str[j].compare(0, num_str[j].length(), s, i, num_str[j].length())) {
                    answer = answer * 10 + j;
                }                              //알파벳의 경우 num_str[j] 즉, 영단어 중 하나를
            }                                  //영단어 처음부터 끝을(0, num_str[j].length())
                                               //확인하고 싶은 s의 원소를 i번째부터 num_str[j].length()개만큼
        }                                      //비교하여 같으면 0을 return. 그러면 거짓 처리되므로 !로 뒤집는다
    }
    return answer;
}
// 이렇게 푼 사람 고수인듯;; compare 함수중에 저렇게 오버로딩된거 어케 알았대;;
//_____________________________________________________________________________________


// 프머: 폰켓몬
// 
int solution(vector<int> nums)
{
    int answer = 0;

    vector<int> tempvec = {};
    vector<int>::iterator iter;
    vector<int>::iterator tempiter;

    tempvec.push_back(nums[0]);

    for (iter = nums.begin(); iter != nums.end(); iter++)
    {
        for (tempiter = tempvec.begin(); tempiter != tempvec.end(); tempiter++)
        {
            if (*tempiter == *iter)
            {
                break;
            }
        }

        if (*tempiter != *iter)
        {
            tempvec.push_back(*iter);
        }
    }

    int size = tempvec.size();
    answer = (size < nums.size() / 2) ? size : nums.size() / 2;

    return answer;
}
// 종류를 숫자로 구분할 수 있다는 점을 생각했어야 했다...
// sort()도 사용할 수 있고 직접 비교할 수 있으니까.

// 다른 사람의 풀이: 
// 
#include <unordered_set>

int solution(vector<int> nums) {
    unordered_set<int> s(nums.begin(), nums.end());

    return min(nums.size() / 2, s.size());
}
//

