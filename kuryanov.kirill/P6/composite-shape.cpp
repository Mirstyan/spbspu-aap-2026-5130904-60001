#include "composite-shape.hpp"
#include <iostream>

kuryanov::CompositeShape::CompositeShape():
  Shapes_(nullptr),
  size_(0)
{}
kuryanov::CompositeShape::~CompositeShape()
{
  clear();
}
size_t kuryanov::CompositeShape::size() const
{
  return size_;
}
bool kuryanov::CompositeShape::empty() const
{
  return size() == 0;
}
void kuryanov::CompositeShape::clear()
{
  for (size_t i = 0; i < size_; ++i) {
    free (Shapes_[i]);
  }
  free (Shapes_);
  size_ = 0;
}
kuryanov::Shape& kuryanov::CompositeShape::last()
{
  if (empty())
  {
    throw std::logic_error("CompositeShape is empty");
  }
  return *Shapes_[size_ - 1];
}
