#ifndef MATRIX_H
#define MATRIX_H

#include <functional>
#include <vector>
using namespace std;

class Matrix {
private:
  int number_of_rows;
  int number_of_columns;
  vector<double> matrix;

public:
  // Constructor
  Matrix(int _rows, int _cols);

  // Getters
  int get_rows() const;
  int get_columns() const;
  double get_element(int row, int column) const;

  // Setter
  void set_element(int row, int column, double new_value);

  // Scalar operations
  void multiply_scalar(double scalar);
  void add_scalar(double scalar);

  // Utility
  void print() const;

  // Matrix operations
  Matrix add(const Matrix &other);
  Matrix multiply(const Matrix &other);
  Matrix transpose() const;
  void apply_activation(function<double(double)> func);
};

#endif // MATRIX_H
