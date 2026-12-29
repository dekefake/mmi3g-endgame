/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN24CDABEngineeringFrequencyC1Ev=0x09076f4c */
#include "CHBString.h"

class CDABEngineeringFrequency {
public:
    CDABEngineeringFrequency();
    void clear() __asm__("FUN_09076f18");

private:
    int m_0;
    CHBString m_label;
};

CDABEngineeringFrequency::CDABEngineeringFrequency()
{
    clear();
}
