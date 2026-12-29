/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CHBByteListC1Ev=0x08085636 _ZN12CBthsIntListC1Ev=0x08073e7c _ZN14CNavStringListC1Ev=0x080642b0 _ZN16CSwdlDevCtrlDataC1ER14CHBInputStream=0x086c46d0 */
#include "CHBString.h"

class CBthsIntList;
class CHBByteList;
class CHBInputStream;
class CNavStringList;
class CSwdlDevCtrlData;

class CNavStringList {
public:
    CNavStringList();
};

class CHBByteList {
public:
    CHBByteList();
};

class CBthsIntList {
public:
    CBthsIntList();
};

class CSwdlDevCtrlData {
public:
    CSwdlDevCtrlData(CHBInputStream &stream);

    int m_0[4];
    CNavStringList m_16;
    int m_20[3];
    CNavStringList m_32;
    int m_36[8];
    CNavStringList m_68;
    int m_72[3];
    CNavStringList m_84;
    int m_88[3];
    CHBByteList m_100;
    int m_104[6];
    CBthsIntList m_128;
    int m_132[3];
    CNavStringList m_144;
    int m_148[5];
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
