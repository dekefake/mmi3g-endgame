/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN15NetworkOperatorC1ERKS_=0x08f7bfb4 */
#include "CHBString.h"

class NetworkOperator {
public:
    NetworkOperator(const NetworkOperator &other);
    NetworkOperator &operator=(const NetworkOperator &other) __asm__("FUN_08f7bf68");

private:
    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
};

NetworkOperator::NetworkOperator(const NetworkOperator &other)
{
    *this = other;
}
