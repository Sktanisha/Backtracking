Here, we have  given colors to nodes while maintaining the constraints (two neighbor nodes can’t have the same color). We also have to color the nodes with the numbers of colors taken as input. 
Initially, all of the nodes’ colors are given -1. First, we check if all nodes’ color is done or not. If not, it will call the function, which will return true if all nodes have color,
maintaining the constraint and color of the nodes. The constraint is checked by another function. This function returns false if the neighbor’s node’s color is the same; otherwise, it returns true.  

Findings:
•	As backtracking is kind of a brute force technique, it will find a solution to almost every problem. 
•	We can backtrack if there aren’t any solutions found.  
•	It can find all existing solutions to a problem. 
Limitations:  
•	As it tries to find all possible solutions, this algorithm is slow.
•	If the search is very large, then it could end up not finding any search params.
•	As backtracking is a recursive algorithm, the computational cost is high. 

