/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CScreenRectC1Ev=0x080bbd60 _ZN17CMapJVRequestDataC1Ev=0x08d2f8a4 _ZN14CGMapIZRequestC1ER14CHBInputStream=0x08d27fc8 _ZN14CGMapIZRequestC1Ev=0x08d28044 */
#include "CHBString.h"

class CHBInputStream;

class CScreenRect {
public:
    CScreenRect();

    int m_0;
};

class CMapJVRequestData {
public:
    CMapJVRequestData();

    int m_0;
};

class CGMapIZRequest {
public:
    CGMapIZRequest();
    CGMapIZRequest(CHBInputStream &stream);

private:
    int m_0[2];
    CScreenRect m_8;
    int m_12[8];
    CHBString m_44;
    int m_48;
    CMapJVRequestData m_52;
};

CHBInputStream &operator>>(CHBInputStream &stream, CGMapIZRequest &value) __asm__("FUN_08d27d5c");

CGMapIZRequest::CGMapIZRequest(CHBInputStream &stream)
{
    stream >> *this;
}

CGMapIZRequest::CGMapIZRequest()
{
}
