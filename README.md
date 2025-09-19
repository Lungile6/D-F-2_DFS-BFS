# Graph Traversal Algorithms: BFS and DFS

This project demonstrates two fundamental graph traversal algorithms: **Breadth-First Search (BFS)** and **Depth-First Search (DFS)**, implemented in C. Both algorithms operate on an undirected graph represented by an adjacency matrix.

---

## Files

- **bfs.c**: Implements Breadth-First Search (BFS)
- **dfs.c**: Implements Depth-First Search (DFS)

---

## Compilation

Compile each file using `gcc`:

```sh
gcc bfs.c -o bfs
gcc dfs.c -o dfs
```

---

## Usage

Both programs use a hardcoded undirected graph with 12 vertices (numbered 1 to 12). The adjacency matrix is defined in the code. To run:

```sh
./bfs
./dfs
```

Each program will output the order in which vertices are visited and the time complexity.

---

## Example Output

```
BFS traversal: 1 2 3 5 4 6 7 9 8 11 10 12
Time complexity: O(V + E) where V=12, E=14

DFS traversal: 1 2 5 7 4 8 6 10 12 11 9 3
Time complexity: O(V + E) where V=12, E=14
```

---

## Theory

### Breadth-First Search (BFS)
- Explores the graph level by level, using a queue.
- Visits all neighbors of a vertex before moving to the next level.
- Useful for finding the shortest path in unweighted graphs.

### Depth-First Search (DFS)
- Explores as far as possible along each branch before backtracking, using recursion or a stack.
- Useful for tasks like topological sorting, cycle detection, and connectivity checking.

---

## Time Complexity for Large Graphs

For a graph with **V** vertices and **E** edges:

- **BFS:** O(V + E)
- **DFS:** O(V + E)

This is because each vertex and each edge is processed at most once during the traversal.

---

## Algorithms That Use BFS and DFS

### Algorithms Using BFS
- **Shortest Path in Unweighted Graphs** (e.g., finding the minimum number of moves in a puzzle)
- **Connected Components in Undirected Graphs**
- **Bipartite Graph Checking**
- **Web Crawlers**
- **Ford-Fulkerson Algorithm** (for finding maximum flow in a flow network)
- **Level Order Traversal in Trees**

### Algorithms Using DFS
- **Topological Sorting** (in Directed Acyclic Graphs)
- **Cycle Detection** (in both directed and undirected graphs)
- **Finding Connected Components**
- **Articulation Points and Bridges**
- **Solving Mazes and Puzzles**
- **Kosaraju's Algorithm** (for finding strongly connected components)
- **Path Finding in Games**

---

## References
- [GeeksforGeeks: BFS](https://www.geeksforgeeks.org/breadth-first-search-or-bfs-for-a-graph/)
- [GeeksforGeeks: DFS](https://www.geeksforgeeks.org/depth-first-search-or-dfs-for-a-graph/)
- [Wikipedia: Breadth-First Search](https://en.wikipedia.org/wiki/Breadth-first_search)
- [Wikipedia: Depth-First Search](https://en.wikipedia.org/wiki/Depth-first_search)
