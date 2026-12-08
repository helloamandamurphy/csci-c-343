For this assignment, you are to write a C++ program that takes the input of a maze in a directed graph form and outputs the length and the shortest path of the maze. You can use the algorithm shown below from the "Shortest Path Algorithms" lecture to solve this problem.

```c++
Queue Q
Q.enqueu(start_vertex)
while (!Q.isEmpty()) {
    v = Q.dequeue();
    v.known = true
    for each w adjacent to v {
        if (w.known == false){
           w.cost = v.cost + 1
           w.parent = v
           Q.enqueue(w)
         }
    }
}

//use a stack to backtrack the shortest path
g = goal_vertex
stack S
while (g != start_vertex){
    S.push(g)
    g = g.parent
}

// shortest path is in Stack S
//Output it in the correct order
while (!S.isEmpty()){
   print(s.top())
   s.pop()
}

```

The complexity of this algorithm is O(V+E), where V is the number of vertices and E is the number of edges. The output is a set of vertices from the beginning of the maze to the end and must be the shortest path.

Input:

I'm providing a visual maze, so you can figure out the output, but your program will take the text input file. The input file has the following format. Each line is a vertex. The first number is a vertex number, any number following are vertices that this one connects to. It is possible that a vertex doesn't connect to any vertices. A -1 marks the end of a vertex
example:
```c++
1 2 3 -1 // so v1 connects to v2 and v3
2 -1 // doesn't connect to any other vertex.
```

This is only a test case,  It's a small maze with 6 vertices. The input file is test-maze.txt
Don't turn in output for this maze, it is only for testing.

Here is the second test file, test-maze2.txt

The following is the third maze you need to test. The input file is maze.txtDownload maze.txt, starting at v1 and the end is v100

Turn in your C++ program, and outputs of the three test mazes. The outputs should consist of the shortest path and the path cost. 