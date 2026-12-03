#ifndef COMPOSITE_SHAPE_HPP
#define COMPOSITE_SHAPE_HPP

#include <shape.hpp>
#include <cstddef>

namespace kuryanov
{
  class CompositeShape
{
  public:
    ~CompositeShape();
    CompositeShape();
    CompositeShape(const CompositeShape& rhs);
    CompositeShape(const CompositeShape&& rhs);
    CompositeShape operator=(const CompositeShape& rhs);
    CompositeShape operator=(const CompositeShape&& rhs);
    Shape** preappend(const Shape& shp);
    Shape** append(const Shape& shp);
    Shape** add(const Shape& shp, size_t id);
    Shape& last();
    const Shape& last() const;
    Shape& first();
    const Shape& first() const;
    Shape& at(size_t id) const;
    Shape& get(size_t id) const noexcept;
    Shape** remove(size_t id);
    Shape** dropFirst();
    Shape** dropLast();
    void clear();
    size_t size() const;
    bool empty() const;


  private:
  Shape** Shapes_;
  size_t size_;
};

}


#endif
