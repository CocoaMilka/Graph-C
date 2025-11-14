#ifndef GRAPH_H
#define GRAPH_H

typedef struct GRAPH Graph;
typedef struct NODE Node;

struct NODE
{
    Graph* graph;
    char* label;
    int adjacent_nodes_count;
    Node** adjacent_nodes; // An array of pointers on the adjacent_nodes
};
struct GRAPH
{
    int node_count;
    Node** nodes; // An array of pointers on the nodes of the graph
};

// ALREADY IMPLEMENTED, GRAB DEFS FROM ELEARNING
Graph* graph_create();

void graph_insert_node(Graph* graph);

void graph_insert_edge(Graph* graph);

void graph_find_shortest_path(Graph* graph);

void graph_delete(Graph* graph);

#endif