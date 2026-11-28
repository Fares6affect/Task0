#pragma once
#include <vector>
#include <cmath>
using namespace std;

class Vector {
private:
	vector<double> data;
	size_t size;
public:
	Vector(size_t size);
	size_t getSize() const;
	double& operator[](size_t index);
	double abs() const;
	double dot(const Vector& other) const;
	Vector operator+(const Vector& other) const;
	Vector operator-(const Vector& other) const;
	Vector operator*(double k) const;
};