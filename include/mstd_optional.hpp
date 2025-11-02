#pragma once
#ifndef _MICROSTD_OPTIONAL_
#define _MICROSTD_OPTIONAL_

namespace mstd {
  template<typename T>
  class optional {
  private:
    T mValue;
    bool mExist;

  public:
    optional(); 
    
    optional(const T& ref);

    optional(optional<T>&& rval);

    ~optional();

    bool has_value();

    T& value();

    T operator=(const T& ref);

    T operator=(const optional<T>& ref);

    void swap(optional<T>& ref);

    void reset();
  };
}

#include "../src/mstd_optional.tpp"

#endif
