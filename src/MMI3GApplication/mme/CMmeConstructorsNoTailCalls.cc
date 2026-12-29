/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CHBByteArrayC1Ev=0x08c7a850 _ZN12CVideoLayoutC1Ev=0x08f76090 _ZN13CSGMmeRequestC1ER14CHBInputStream=0x08467660 _ZN14CNavStringListC1Ev=0x080642b0 _ZN21CSGMmePlaybackRequestC1ER14CHBInputStream=0x0846444c */
#include "CHBString.h"

class CHBByteArray;
class CHBInputStream;
class CNavStringList;
class CSGMmePlaybackRequest;
class CSGMmeRequest;
class CVideoLayout;

class CVideoLayout {
public:
    CVideoLayout();
};

class CSGMmePlaybackRequest {
public:
    CSGMmePlaybackRequest(CHBInputStream &stream);

    int m_0[11];
    CHBString m_44;
    int m_48[4];
    CHBString m_64;
    int m_68[12];
    CVideoLayout m_116;
    int m_120[9];
    CHBString m_156;
};

class CHBInputStream {
public:
    int doCSGMmePlaybackRequest(CSGMmePlaybackRequest *) __asm__("FUN_084642f0");
    int doCSGMmeRequest(CSGMmeRequest *) __asm__("FUN_08467554");
};

class CNavStringList {
public:
    CNavStringList();
};

class CHBByteArray {
public:
    CHBByteArray();
};

class CSGMmeRequest {
public:
    CSGMmeRequest(CHBInputStream &stream);

    int m_0[5];
    CNavStringList m_20;
    int m_24[3];
    CHBString m_36;
    CHBString m_40;
    int m_44;
    CHBByteArray m_48;
    CHBString m_52;
    int m_56[4];
    CHBString m_72;
    CHBString m_76;
    int m_80[6];
    CHBString m_104;
};

CSGMmePlaybackRequest::CSGMmePlaybackRequest(CHBInputStream &stream)
{
    stream.doCSGMmePlaybackRequest(this);
}

CSGMmeRequest::CSGMmeRequest(CHBInputStream &stream)
{
    stream.doCSGMmeRequest(this);
}
