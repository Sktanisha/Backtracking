Here, we have  given colors to nodes while maintaining the constraints (two neighbor nodes can’t have the same color). We also have to color the nodes with the numbers of colors taken as input. 
Initially, all of the nodes’ colors are given -1. First, we check if all nodes’ color is done or not. If not, it will call the function, which will return true if all nodes have color,
maintaining the constraint and color of the nodes. The constraint is checked by another function. This function returns false if the neighbor’s node’s color is the same; otherwise, it returns true.  
