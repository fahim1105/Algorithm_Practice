#include <iostream>
#include <vector>
#include <queue>
using namespace std;

vector<int> adj_list[1000];
bool visited[1000];

int bfs(int source)
{
    int sum = 0;
    queue<int> q;

    q.push(source);
    visited[source] = true;

    while (!q.empty())
    {
        // Step-1: oi node ke ber kore nia asa
        int parent = q.front();
        q.pop();

        // Step-2: oi node nia kaj kora
        sum = sum + parent;
        // cout << parent << " ";

        // Step-3: oi node er children nia kaj kora
        for (int children : adj_list[parent])
        {
            if (visited[children] == false)
            {
                q.push(children);
                visited[children] = true;
            }
        }
    }
    return sum;
}
int main()
{
    int n, e;
    cin >> n >> e;
    while (e--)
    {
        int a, b;
        cin >> a >> b;

        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }
    memset(visited, false, sizeof(visited));
    int bsf = bfs(0);
    cout << bsf << " ";
    return 0;
}