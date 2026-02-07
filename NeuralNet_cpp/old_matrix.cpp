#include <cassert>
#include <iostream>

#include "matrix.h"

#include <vector>

using namespace std;

class Matrix {

private:
  int number_of_rows;
  int number_of_columns;

  vector<double> matrix;

public:
  Matrix(int _rows, int _cols) {
    number_of_rows = _rows;
    number_of_columns = _cols;

    matrix.resize(number_of_columns * number_of_rows, 0.0);
  }

  // getters

  int get_rows() const { return this->number_of_rows; }

  int get_columns() const { return this->number_of_columns; }

  double get_element(int row, int column) const {

    assert(row >= 0 && row < number_of_rows && "Row out of bounds");
    assert(column >= 0 && column < number_of_columns && "Col out of bounds");
    return this->matrix[row * number_of_columns + column];
  }

  // setter
  void set_element(int row, int column, double new_value) {
    assert(row >= 0 && row < number_of_rows && "Row out of bounds");
    assert(column >= 0 && column < number_of_columns && "Col out of bounds");
    matrix[row * number_of_columns + column] = new_value;
    return;
  }

  // scalar operations

  void multiply_scalar(double scalar) {
    for (size_t i = 0; i < number_of_columns * number_of_rows; ++i) {
      this->matrix[i] = this->matrix[i] * scalar;
    }

    return;
  }

  void add_scalar(double scalar) {
    for (size_t i = 0; i < number_of_columns * number_of_rows; ++i) {
      this->matrix[i] = this->matrix[i] + scalar;
    }

    return;
  }

  // utils
  //

  void print() const {
    int col, element;
    for (int i = 0; i < number_of_rows; ++i) {
      col = 0;
      while (col < number_of_columns) {
        element = i * number_of_columns + col;
        cout << this->matrix[element] << " ";

        col++;
      }

      cout << "\n";
    }

    cout << "\n\n";
  }

  // matrix operations

  Matrix add(const Matrix &other) {
    assert(number_of_columns == other.get_columns());
    assert(number_of_rows == other.get_rows());

    Matrix result(number_of_rows, number_of_columns);

    for (int i = 0; i < number_of_rows * number_of_columns; ++i) {
      result.matrix[i] = this->matrix[i] + other.matrix[i];
    }

    return result;
  }

  Matrix multiply(const Matrix &other) {

    assert(this->get_columns() == other.get_rows());

    int m = this->number_of_rows;
    int n = other.get_columns();
    int k_dim = this->number_of_columns;

    Matrix result(m, n);

    for (int i = 0; i < m; ++i) {
      for (int j = 0; j < n; ++j) {
        double sum = 0.0;

        for (int k = 0; k < k_dim; ++k) {
          sum += this->get_element(i, k) * other.get_element(k, j);
        }

        result.set_element(i, j, sum);
      }
    }

    return result;
  }

  Matrix transpose() const {
    Matrix result(number_of_columns, number_of_rows);

    for (int i = 0; i < number_of_rows; ++i) {
      for (int j = 0; j < number_of_columns; ++j) {
        result.set_element(j, i, this->get_element(i, j));
      }
    }

    return result;
  }
};
