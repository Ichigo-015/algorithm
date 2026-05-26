struct Edge {
    long long to;
    long long cost;
    // その他、必要な情報があれば要素を追加
};
using Gpaph = vector<vector<Edge>>; // 隣接リストを表す型
using Pair = pair<long long, long long>; // 距離と頂点のペアを表す型
vector<long long> dist; // 暫定距離を格納する配列
const long long INF = 1LL << 60;

void dijkstra(const Graph& G, vector<long long>& dist, long long start) {
    priority_queue<Pair, vector<Pair>, greater<Pair>> Q;
    dist.assign(G.size(), INF);
    Q.emplace(dist[start] = 0, start); // dist[start]=0をして、qに(0,start)をpush

    while (!Q.empty()) {
        Pair q = Q.top();
        Q.pop();
        long long d = q.first;
        long long v = q.second;

        if (d > dist[v]) continue;

        for (const auto& edge : G[v]) {
            long long nextdist = d + edge.cost;
            if (nextdist < dist[edge.to]) {
                Q.emplace(dist[edge.to] = nextdist, edge.to);
            }
        }
    }
}