#ifndef IACTIVATIONFUNCTION_H
#define IACTIVATIONFUNCTION_H

#include "matrix.h"

class IActivationFunction {
public:
  virtual Matrix forward(const Matrix &input) = 0;

  virtual Matrix backward(const Matrix &output_gradient) = 0;

  virtual ~IActivationFunction() = default;
};

#endif
