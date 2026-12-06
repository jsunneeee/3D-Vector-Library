#include "Vector.h"
namespace vector374 {

void Vector::init(const float x, const float y, const float z) {
  v_ = new float[3];
  v_[0] = x;
  v_[1] = y;
  v_[2] = z;
}

Vector::Vector() {
  init(0.0f, 0.0f, 0.0f);
}

Vector::Vector(const float x, const float y, const float z) {
  init(x, y, z);
}

Vector::Vector(const Vector &v) {
  init(v.v_[0], v.v_[1], v.v_[2]);
}

Vector::~Vector() {
  delete[] v_;
}

Vector &Vector::operator=(const Vector &rhs) {
  if (this != &rhs) {
    v_[0] = rhs.v_[0];
    v_[1] = rhs.v_[1];
    v_[2] = rhs.v_[2];
  }
  return *this;
}

double operator*(const Vector &a, const Vector &b) {
  return static_cast<double>(a.v_[0] * b.v_[0]) +
         static_cast<double>(a.v_[1] * b.v_[1]) +
         static_cast<double>(a.v_[2] * b.v_[2]);
}

Vector operator*(const double k, const Vector &v) {
  return Vector(static_cast<float>(k * v.v_[0]),
                static_cast<float>(k * v.v_[1]),
                static_cast<float>(k * v.v_[2]));
}

Vector operator*(const Vector &v, const double k) {
  return Vector(static_cast<float>(v.v_[0] * k),
                static_cast<float>(v.v_[1] * k),
                static_cast<float>(v.v_[2] * k));
}

ostream &operator<<(ostream &out, const Vector &v) {
  out << "(" << v.v_[0] << "," << v.v_[1] << "," << v.v_[2] << ")";
  return out;
}

}  // namespace vector374
