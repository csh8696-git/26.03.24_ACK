#include <string>
#include <vector>

using namespace std;

int answer = -1;

void dfs(int fatigue, vector<vector<int>>& dungeons, vector<bool>& visited, int count) {
    answer = max(answer, count);

    for (int i = 0; i < dungeons.size(); i++) {
        if (!visited[i] && fatigue >= dungeons[i][0]) {
            visited[i] = true;
            dfs(fatigue - dungeons[i][1], dungeons, visited, count + 1);
            visited[i] = false;
        }
    }
}
int solution(int k, vector<vector<int>> dungeons) {
    vector<bool> visited(dungeons.size(), false);
    dfs(k, dungeons, visited, 0);
    return answer;
}

// 기억에 있는 문제.. 던X피로도
// 최소 피로도와 소모 피로도 - 여러번 순회하는 방법은 아님.
// 그리디 문제였던 걸로 기억함. -DFS였다.
// 최소 > 소모 /정렬은 되어있지 않음  - 최소 피로도가 높은 순서대로 탐색하는 것이 맞다.
// 던전 수는 8 이하
// 0번 인덱스 크기로 정렬하고 탐색하고 결과보다 순회크기가 작으면 탈출 후 결과 도출 하면 될 듯.
// 정렬이 필요없는 게 맞았음. 던전이 8개라서 완전탐색을 요구하는 내용이었음.