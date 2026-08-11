class Solution:
    def kosaraju(self, V, edges):
        adj = [[] for _ in range(V)]
        for u, v in edges:
            adj[u].append(v)
        # step 1: dfs to fill stack (sort the edges based on finishing time)
        vis = [False] * V
        st = []
        for i in range(V):
            if not vis[i]:
                self.dfs(i, adj, vis, st)
        # step 2: transpose the adjacency list
        adjT = [[] for _ in range(V)]
        for u, v in edges:
            adjT[v].append(u)
        # step 3: dfs on the transposed graph
        vis = [False] * V
        scc = 0
        while st:
            node = st.pop()
            if not vis[node]:
                self.dfs2(node, adjT, vis)
                scc += 1
        return scc

    def dfs(self, node, adj, vis, st):
        vis[node] = True
        for nei in adj[node]:
            if not vis[nei]:
                self.dfs(nei, adj, vis, st)
        st.append(node)

    def dfs2(self, node, adjT, vis):
        vis[node] = True
        for nei in adjT[node]:
            if not vis[nei]:
                self.dfs2(nei, adjT, vis)
