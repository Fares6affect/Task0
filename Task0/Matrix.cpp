#include "Matrix.h"

Matrix::Matrix(size_t rows, size_t cols) :
	rows(rows), cols(cols) {
	data.reserve(rows);
	for (size_t i = 0; i < rows; i++)
		data.emplace_back(cols);
}

Vector& Matrix::operator[](size_t index) {
	return data[index];
}

Vector Matrix::operator*(const Vector& other) {
	Vector res(rows);
	for (size_t i = 0; i < rows; i++)
		res[i] = data[i].dot(other);
	return res;
}