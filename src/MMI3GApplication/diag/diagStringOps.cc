/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15SDiagStringRec1C1ERKS_=0x085e5ea0 _ZN9CHBStringC1ERKS_=0x08078b38 */
#include "CHBString.h"

struct SDiagStringRec1 {
    SDiagStringRec1(const SDiagStringRec1 &other);

    CHBString m_str0;
};
SDiagStringRec1::SDiagStringRec1(const SDiagStringRec1 &other) : m_str0(other.m_str0)
{
}
