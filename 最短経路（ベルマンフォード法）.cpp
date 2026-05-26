#include <iostream>
#include <vector>
#include <algorithm>

#define MAX_N 1000

using namespace std;

struct edge
{
	int from;
	int to;
};

int main()
{
	int N, M;
	int cost[MAX_N];
	vector<edge> edges;

	fill(cost, cost + MAX_N, INT_MAX);
	cost[0] = 0;

	cin >> N >> M;

	for (int i = 0; i < M; i++)
	{
		struct edge e1, e2;
		cin >> e1.from >> e1.to;

		e2.from = e1.to;
		e2.to = e1.from;

		edges.push_back(e1);
		edges.push_back(e2);
	}

	for (int i = 0; i < N; i++)
	{
		for (int j = 0; j < (int)edges.size(); j++)
		{
			struct edge e = edges[j];

			if (cost[e.to] > cost[e.from] + 1)
				cost[e.to] = cost[e.from] + 1;
		}
	}

	for (int i = 0; i < N; i++) 
	{
		cout << cost[i] << '\n';
	}
}