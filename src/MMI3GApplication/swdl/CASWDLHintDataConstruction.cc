/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV27CASWDLLogUnusualEventWriter=0x095bdf94 _ZN31CASWDLLogUnusualEventWriterBaseC2Ev=0x086cd8b8 _ZN27CASWDLLogUnusualEventWriterC1Ev=0x0868ca20 _ZTV28CASWDLLogGeneralInfoReaderV0=0x095be43c _ZN32CASWDLLogGeneralInfoReaderV0BaseC2Ev=0x086cda9c _ZN12CASWDLStringC1Ev=0x08609ac0 _ZN10CSWKeyListC1Eii=0x0860f3d4 _ZN28CASWDLLogGeneralInfoReaderV0C1Ev=0x08698bb8 _ZTV26CASWDLLogPostMissingWriter=0x095be49c _ZN26CASWDLLogPostMissingWriterC1Ev=0x08698c14 _ZTV14CASWDLHintData=0x095be4e0 _ZN18CASWDLHintDataBaseC2Ev=0x086cc2f4 _ZN14CASWDLHintDataC1Ev=0x08699038 */
#include "CHBString.h"

#pragma interface

class CASWDLHintDataBase {
public:
    CASWDLHintDataBase();
    virtual ~CASWDLHintDataBase();

    int m_4;
};

class CASWDLHintData : public CASWDLHintDataBase {
public:
    CASWDLHintData();
    virtual ~CASWDLHintData();

    int m_8;
    CHBString m_12;
    signed char m_16;
};

class CASWDLLogGeneralInfoReaderV0Base {
public:
    CASWDLLogGeneralInfoReaderV0Base();
    virtual ~CASWDLLogGeneralInfoReaderV0Base();

    int m_4;
};

class CASWDLString {
public:
    CASWDLString();

    int m_0;
};

class CSWKeyList {
public:
    CSWKeyList(int value1, int value2);

    int m_0;
};

class CASWDLLogGeneralInfoReaderV0 : public CASWDLLogGeneralInfoReaderV0Base {
public:
    CASWDLLogGeneralInfoReaderV0();
    virtual ~CASWDLLogGeneralInfoReaderV0();

    CASWDLString m_8;
    int m_12[3];
    CASWDLString m_24;
    int m_28[3];
    CASWDLString m_40;
    int m_44[3];
    CSWKeyList m_56;
    int m_60[4];
    CSWKeyList m_76;
};

class CASWDLLogPostMissingWriter {
public:
    CASWDLLogPostMissingWriter();
    virtual ~CASWDLLogPostMissingWriter();
};

class CASWDLLogUnusualEventWriterBase {
public:
    CASWDLLogUnusualEventWriterBase();
    virtual ~CASWDLLogUnusualEventWriterBase();
};

class CASWDLLogUnusualEventWriter : public CASWDLLogUnusualEventWriterBase {
public:
    CASWDLLogUnusualEventWriter();
    virtual ~CASWDLLogUnusualEventWriter();
};

CASWDLLogUnusualEventWriter::CASWDLLogUnusualEventWriter()
{
}

CASWDLLogGeneralInfoReaderV0::CASWDLLogGeneralInfoReaderV0()
    : m_56(1, 1), m_76(1, 1)
{
}

CASWDLLogPostMissingWriter::CASWDLLogPostMissingWriter()
{
}

CASWDLHintData::CASWDLHintData()
    : m_8(65535), m_16(0)
{
}
