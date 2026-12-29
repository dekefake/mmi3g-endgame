/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CMetaItemC1Ev=0x08f940b4 _ZTV8CGQdbApi=0x099427b4 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN8CGQdbApiC1ERK9CHBString=0x08f94574 _ZTV11CGQdbResult=0x099427c4 _ZN11CGQdbResultC1Ev=0x08f94db4 */
#include "CHBString.h"

#pragma interface

class CGQdbApi {
public:
    CGQdbApi(const CHBString &string);
    virtual ~CGQdbApi();

    CHBString m_4;
    CHBString m_8;
    int m_12;
    int m_16;
};

class CGQdbResult {
public:
    CGQdbResult();
    virtual ~CGQdbResult();

    int m_4;
};

class CMetaItem {
public:
    CMetaItem();

    int m_0[2];
    CHBString m_8;
};

extern const CHBString emptyString __asm__("d_09a6b4c0");

CMetaItem::CMetaItem()
{
}

CGQdbApi::CGQdbApi(const CHBString &string)
    : m_4(string), m_8(emptyString)
{
    m_12 = 0;
    m_16 = 0;
}

CGQdbResult::CGQdbResult()
{
    m_4 = 0;
}
