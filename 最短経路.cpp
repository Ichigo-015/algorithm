#include <iostream>
#include <vector>

using namespace std;

struct edge
{
	int from;
	int to;
};

int main()
{
	int N, M;
	vector<struct edge> paths;

	cin >> N >> M;

	for (int i = 0; i < M; i++)
	{
		struct edge e;

		cin >> e.from >> e.to;

		paths.push_back(e);
	}
}