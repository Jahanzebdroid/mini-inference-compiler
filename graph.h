#pragma once
#include <vector>

enum class OpType {
	MatMul,
	Add,
	Relu,
	Constant,
	FusedLinearRelu
};

struct Tensor {
	std::vector<int> shape;
	std::vector<float> data;
};

struct Node {
	int id;
	OpType op;
	std::vector<int> input_ids;
	Tensor weights;
	Tensor bias;
};

struct Graph {
	std::vector<Node> nodes;
	std::vector<int> output_ids;
};