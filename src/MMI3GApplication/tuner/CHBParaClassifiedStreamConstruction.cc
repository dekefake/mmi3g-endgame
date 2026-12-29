/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV23CHBParaClassifiedStream=0x098082f0 _ZN12CHBParameterC2Ev=0x0809e198 _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN23CHBParaClassifiedStreamC1EtRK9CHBString=0x08c7cfa8 */
#include "CHBString.h"

#pragma interface

class CHBParameter {
public:
    CHBParameter();
    virtual ~CHBParameter();

    short m_4[3];
};

class CMostPayload {
public:
    CMostPayload();

    int m_0;
};

class CHBParaClassifiedStream : public CHBParameter {
public:
    CHBParaClassifiedStream(unsigned short value, const CHBString &string);
    virtual ~CHBParaClassifiedStream();

private:
    unsigned short m_10;
    CMostPayload m_12;
    int m_16[5];
    CMostPayload m_36;
    int m_40[5];
    CHBString m_60;
    CHBString m_64;
};

CHBParaClassifiedStream::CHBParaClassifiedStream(unsigned short value, const CHBString &string)
    : m_10(value), m_60(string)
{
}
