#include <iostream>
#include <vector>

using namespace std;
using Graph = vector<vector<long long>>;

vector<bool> seen;
void DFS(const Graph &G, long long v)
{
	seen[v] = true;

	for (auto next_v : G[v])
	{
		if (seen[next_v] == true)
			continue;
		DFS(G, next_v);
	}
}

int main()
{
	long long N, M;
	long long s;

	cin >> N >> M;

	Graph G(N + 1);

	for (int i = 0; i < M; i++)
	{
		long long a, b;
		cin >> a >> b;
		G[a].push_back(b);		
		G[b].push_back(a);

		if (i == 0)
			s = a;
	}

	seen.assign(N + 1, false);
	DFS(G, s);

	for (int i = 1; i < N; i++)
	{
		if (seen[i] == false)
		{
			cout << "The graph is not connected.";
			exit(0);
		}
	}
	cout << "The graph is connected.";
}