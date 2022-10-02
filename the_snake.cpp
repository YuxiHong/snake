int main() {
  static_assert(sizeof(void *) == 8,"32-bit code generation is not supported.");
  return 0;
}