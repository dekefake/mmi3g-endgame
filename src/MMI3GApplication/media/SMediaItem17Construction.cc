/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CHBVariantTableC1Ev=0x08327dec _ZN12SMediaItem17C1Ev=0x087cb328 */
#include "CHBString.h"

class CHBVariantTable {
public:
    CHBVariantTable();

    int m_0;
};

class SMediaItem17 {
public:
    SMediaItem17();

private:
    CHBString m_0;
    CHBVariantTable m_4;
};

SMediaItem17::SMediaItem17()
{
}
