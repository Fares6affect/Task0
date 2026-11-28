#pragma once
#include "Vector.h"

class Matrix {
private:
	vector<Vector> data;
	size_t rows;
	size_t cols;
public:
	Matrix(size_t rows, size_t cols);
	Vector& operator[](size_t index);
	Vector operator*(const Vector& other);
};