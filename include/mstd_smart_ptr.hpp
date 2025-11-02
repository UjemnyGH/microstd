#pragma once
#ifndef _MICROSTD_SMART_PTR_
#define _MICROSTD_SMART_PTR_

namespace mstd {
  template<typename T>
  class smart_ptr {
  private:
    T* mPtr;
    bool mExternal;

  public:
    smart_ptr();

    smart_ptr(const T& ref);

    smart_ptr(const smart_ptr<T>& ref);

    T& operator*();

    T* operator->() const;

    void reset();

    void swap(smart_ptr<T>& ref);
  };
}

#endif
