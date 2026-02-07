#include "activation.h"
#include "matrix.h"
#include <algorithm>

class ReLU : public IActivationFunction {
public:
  Matrix forward(const Matrix &input) override {
    this->m_input = input;

    Matrix result = input;

    auto relu = [](double x) { return std::max(0.0, x); };

    result.apply_activation(relu);

    return result;
  }

  Matrix backward(const Matrix &output_gradient) override 
  {
    
  }

private:
  Matrix m_input;
};
