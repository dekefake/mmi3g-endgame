/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/fuf */
/* asmtree-syms: _ZN15CPatternItemRefC1ERKS_=0x08e6671c */
#include "CConstituentNode.h"

class CPatternItemRef {
public:
    CPatternItemRef(const CPatternItemRef &other);

private:
    CFufReferenceCounter *m_item;
};

CPatternItemRef::CPatternItemRef(const CPatternItemRef &other) : m_item(other.m_item)
{
    if (m_item)
        m_item->addReference();
}
