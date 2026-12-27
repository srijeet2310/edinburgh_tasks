// Dafny program top.dfy compiled into Cpp
#include "DafnyRuntime.h"
using namespace std::literals;
#include "top.h"
namespace _module  {

  const uint32 N = 4;
  uint32 __default::Maximum(uint32 values[N])
  {
    uint32 max = 0;
    max = values[0];
    uint32 _0_idx;
    _0_idx = (uint32)0;
    while ((_0_idx) < ((uint32)(N))) {
      if ((max) < (values[_0_idx])) {
        max = values[_0_idx];
      }
      _0_idx = (_0_idx) + ((uint32)1);
    }
    return max;
  }
  void __default::Main(DafnySequence<DafnySequence<char>> __noArgsParameter __attribute__((unused)))
  {
    uint32 _0_x;
    uint32 _out0;
    uint32 values[] = {1, 2, 3, 4};
    _out0 = _module::__default::Maximum(values);
    _0_x = _out0;
    dafny_print(_0_x);
    dafny_print(DafnySequenceFromString("\n"s));
  }
}// end of namespace _module 
template <>
struct get_default<std::shared_ptr<_module::__default > > {
static std::shared_ptr<_module::__default > call() {
return std::shared_ptr<_module::__default >();}
};
int main(int argc, char *argv[]) {
  try {
    _module::__default::Main(dafny_get_args(argc, argv));
  }
  catch (DafnyHaltException & e) {
    std::cout << "Program halted: " << e.what() << std::endl;
  }
}
