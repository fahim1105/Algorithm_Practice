#include <iostream>
#include <vector>
#include <queue>
using namespace std;

vector<int> adj_list[1000];
bool visited[1000];

void bfs(int source)
{
    queue<int> q;

    q.push(source);
    visited[source] = true;

    while (!q.empty())
    {
        // Step-1: oi node ke ber kore nia asa
        int parent = q.front();
        q.pop();

        // Step-2: oi node nia kaj kora
        if (parent % 2 == 0)
        {
            cout << parent << " is " << "Even" << endl;
        }
        else
        {
            cout << parent << " is " << "Odd" << endl;
        }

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
    return;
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
    bfs(0);
    return 0;
}