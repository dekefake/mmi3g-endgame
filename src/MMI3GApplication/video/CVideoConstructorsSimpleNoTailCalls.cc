/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CVideoFeatureEntryC1EaaRK15CHBMemoryStream=0x0842e064 _ZN15CHBMemoryStreamC1Ev=0x0807dd08 */

#include "CHBMemoryStream.h"

class CVideoFeatureEntry;

class CVideoFeatureEntry {
public:
    CVideoFeatureEntry(signed char feature, signed char state, const CHBMemoryStream &value);

    signed char m_0;
    signed char m_1;
    CHBMemoryStream m_4;
};

CVideoFeatureEntry::CVideoFeatureEntry(signed char feature, signed char state, const CHBMemoryStream &value)
{
    m_0 = feature;
    m_1 = state;
    m_4 = value;
}
