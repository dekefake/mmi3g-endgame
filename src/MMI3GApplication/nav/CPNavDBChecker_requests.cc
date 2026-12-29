/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 .LC0=0x09569cd4 .LC1=0x09569ce8 */
#include "CHBString.h"

class CPNavDBChecker {
public:
    void activate(const CHBString &name, const CHBString &value, const CHBString &path) __asm__("FUN_0857f924");
    void quickCheck(const CHBString &name, const CHBString &value, const CHBString &path) __asm__("FUN_0857f988");

private:
    void writePersistence(int key, const CHBString &value, int isSynchronous) __asm__("FUN_0857f868");
};

void CPNavDBChecker::activate(const CHBString &name, const CHBString &value, const CHBString &path)
{
    CHBString text;
    text.format("activate:%s=%s@%s", name.c_str(), value.c_str(), path.c_str());
    writePersistence(132022, text, 0);
}

void CPNavDBChecker::quickCheck(const CHBString &name, const CHBString &value, const CHBString &path)
{
    CHBString text;
    text.format("quickcheck:%s=%s@%s", name.c_str(), value.c_str(), path.c_str());
    writePersistence(132022, text, 1);
}
