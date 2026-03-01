#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
#include <string>
#include <stack>
#include <ctime>
#include <cstdlib>
using namespace std;

int totalColor;
int Node;
vector<int> coloring; // all are colored as -1: Issue is, vector update is call by value not by reference

bool isColor(int n, int c,vector<vector<int>> graph){
    for(int i=0; i<graph[n].size(); i++)
    {
        if(coloring[graph[n][i]]== c ) // same color issue
            return false;
    }
    return true;
}

bool backTracking(vector<vector<int>> graph,int n)
{
    if(n>Node)
        return true; // color done for all the nodes

    // choosing a color here
    bool all_done = false; // I haven't assigned colors to all the nodes
    for(int i=1; i<=totalColor; i++){
        if(isColor(n,i,graph)){ // seeing if I can color this node using color i
            coloring[n]=i;
            all_done = backTracking(graph,n+1);//trying with the next color
            if(all_done == true) return all_done;
            // else I will try with other colors
        }
    }
    return false; // Couldn't give color
}
/*
7 9
1 2
1 3
2 3
2 4
3 4
3 5
3 6
4 5
5 6
4
*/

int main()
{
    int vertices,edges, vertex,neighbour;

    cin>>vertices>>edges;
    Node = vertices; // 1...vertices are node ids

    vector<vector<int>> graph (vertices+3);
    for(int i=0; i<=Node; i++){
        coloring.push_back(-1);
    }


    for(int i=0; i<edges; i++)
    {
        cin>>vertex>>neighbour;

        graph[vertex].push_back(neighbour);
        graph[neighbour].push_back(vertex);

    }
    cin>>totalColor;

    bool all_done = backTracking(graph,1);
    if (all_done == true){
        for(int i=1 ;i<=Node; i++)
        {
            cout << coloring[i] << endl;
        //cout << graph.at(i) << endl;
       // cout << coloring[graph[i]] << endl;
        }
    }
    else
        cout << "NO" << endl;
    return 0;

}
