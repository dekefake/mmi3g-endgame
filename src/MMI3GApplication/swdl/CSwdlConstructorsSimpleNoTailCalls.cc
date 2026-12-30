/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CHBByteListC1Ev=0x08085636 _ZN12CBthsIntListC1Ev=0x08073e7c _ZN13CHBStringListC1Ev=0x080642b0 _ZN16CSwdlDevCtrlDataC1ER14CHBInputStream=0x086c46d0 */
#include "CHBString.h"
#include "CHBStringList.h"
#include "CHBByteList.h"

class CBthsIntList;
class CHBInputStream;
class CSwdlDevCtrlData;

class CBthsIntList {
public:
    CBthsIntList();
};

class CSwdlDevCtrlData {
public:
    CSwdlDevCtrlData(CHBInputStream &stream);

    int m_0[4];
    CHBStringList m_16;
    CHBStringList m_32;
    int m_48[5];
    CHBStringList m_68;
    CHBStringList m_84;
    CHBByteList m_100;
    int m_116[3];
    CBthsIntList m_128;
    int m_132[3];
    CHBStringList m_144;
    int m_160[2];
    CHBString m_168;
    int m_172;
    CHBString m_176;
    int m_180[2];
    CBthsIntList m_188;
    int m_192[3];
    CBthsIntList m_204;
};

class CHBInputStream {
public:
    int doCSwdlDevCtrlData(CSwdlDevCtrlData *) __asm__("FUN_086c4528");
};

CSwdlDevCtrlData::CSwdlDevCtrlData(CHBInputStream &stream)
{
    stream.doCSwdlDevCtrlData(this);
}
