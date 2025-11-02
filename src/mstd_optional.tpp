template<typename T>
mstd::optional<T>::optional() {
  reset();
}

template<typename T>
mstd::optional<T>::optional(const T& ref) {
  mExist = true;
  mValue = ref;
}

template<typename T>
mstd::optional<T>::optional(optional<T>&& rval) {
  mExist = rval.has_value();
  mValue = rval.value();
}

template<typename T>
mstd::optional<T>::~optional() {
  reset();
}

template<typename T>
bool mstd::optional<T>::has_value() {
  return mExist;
}

template<typename T>
T& mstd::optional<T>::value() {
  return mValue;
}

template<typename T>
T mstd::optional<T>::operator=(const T& ref) {
  mExist = true;
  mValue = ref;

  return mValue;
}

template<typename T>
T mstd::optional<T>::operator=(const optional<T>& ref) {
  mExist = ref.has_value();
  mValue = ref.value();

  return mValue;
}

template<typename T>
void mstd::optional<T>::swap(optional<T>& ref) {
  optional<T> tmp = ref;

  ref = *this;
  *this = tmp;
}

template<typename T>
void mstd::optional<T>::reset() {
  mExist = false;
  mValue = static_cast<T>(0);
}
