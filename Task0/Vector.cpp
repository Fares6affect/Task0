#include "Vector.h"

Vector::Vector(size_t size) :data(size),
size(size) {}

size_t Vector::getSize() const {
	return data.size();
}

double& Vector::operator[](size_t index) {
	return data[index];
}

double Vector::abs() const {
	double res = 0.0;
	for (double value : data)
		res += value * value;
	return sqrt(res);
}

double Vector::dot(const Vector& other) const {
	double res = 0.0;
	for (size_t i = 0; i < size; i++)
		res += data[i] * other.data[i];
	return res;
}

Vector Vector::operator+(const Vector& other) const {
	Vector res(size);
	for (size_t i = 0; i < size; i++)
		res[i] = data[i] + other.data[i];
	return res;
}

Vector Vector::operator-(const Vector& other) const {
	Vector res(size);
	for (size_t i = 0; i < size; i++)
		res[i] = data[i] - other.data[i];
	return res;
}

Vector Vector::operator*(double k) const {
	Vector res(size);
	for (size_t i = 0; i < size; i++)
		res[i] = k * data[i];
	return res;
}