

template <typename T>
inline T read(uintptr_t addr){
  return *(T*)addr;
}
template <typename T>
inline void write(uintptr addr, T value){
  *(T*)addr = value;
}