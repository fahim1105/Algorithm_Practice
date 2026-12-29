#include <iostream>
#include <vector>
#include <queue>
using namespace std;

vector<int> adj_list[1000];
bool visited[1000];
int level[1000];
int parent_arr[1000];

void bfs(int source)
{
    queue<int> q;

    q.push(source);
    visited[source] = true;
    level[source] = 0;
    // parent_arr[source]=-1;  // ata na lekhlew hoy karon already -1 memory set kora ache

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
                parent_arr[children] = parent;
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
    memset(parent_arr, -1, sizeof(parent_arr));

    int source, destination;
    cin >> source >> destination;

    bfs(source);

    // for (int i = 0; i < n; i++)
    // {
    //     cout << i << " -> " << parent_arr[i] << endl;
    // }

    int node = destination;

    vector<int> path;

    while (node != -1)
    {
        path.push_back(node);
        node = parent_arr[node];
    }
    reverse(path.begin(), path.end());

    for (int i = 0; i < path.size(); i++)
    {
        cout << path[i] << "  ";
    }

    return 0;
}