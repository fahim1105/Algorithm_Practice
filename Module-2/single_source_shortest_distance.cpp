#include <iostream>
#include <vector>
#include <queue>
using namespace std;

vector<int> adj_list[1000];
bool visited[1000];
int level[1000];

void bfs(int source)
{
    queue<int> q;

    q.push(source);
    visited[source] = true;
    level[source] = 0;

    while (!q.empty())
    {
        // Step-1: oi node ke ber kore nia asa
        int parent = q.front();
        q.pop();

        // Step-2: oi node nia kaj kora
        // cout << parent << " ";

        // Step-3: oi node er children nia kaj kora
        for (int children : adj_list[parent])
        {
            if (visited[children] == false)
            {
                q.push(children);
                visited[children] = true;
                level[children] = level[parent] + 1;
            }
        }
    }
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
    memset(level, -1, sizeof(level));

    int source, destination;
    cin >> source >> destination;

    bfs(source);

    // for (int i = 0; i < n; i++)
    // {
    //     cout << i << " -> " << level[i] << endl;
    // }
    cout << level[destination];

    return 0;
}