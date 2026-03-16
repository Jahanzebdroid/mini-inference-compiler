#include <iostream>
#include "graph.h"

int main() {
	Graph g;

	Node n;
	n.id = 0;
	n.op = OpType::Relu;

	g.nodes.push_back(n);
	g.output_ids.push_back(0);

	std::cout << "Graph has " << g.nodes.size() << " node(s)\n";
	return 0;

}