/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CSwdlFlashStatistics=0x095ce6b4 _ZN20CSwdlFlashStatisticsD0Ev=0x086e32bc _ZdlPv=0x0807e414 _ZTV19CSWDataBufferObject=0x095ce7b4 _ZN12CASWDLStringD1Ev=0x08609ae0 _ZN19CSWDataBufferObjectD1Ev=0x086e4788 _ZN19CSWDataBufferObjectD0Ev=0x086e47a8 _ZN19CSWDataBufferObjectD2Ev=0x086e4768 */

#pragma interface

class CASWDLString {
public:
    ~CASWDLString();

    int m_0;
};

class CSWDataBufferObject {
public:
    virtual ~CSWDataBufferObject();

    CASWDLString m_4;
};

class CSwdlFlashStatistics {
public:
    virtual ~CSwdlFlashStatistics();
};

CSwdlFlashStatistics::~CSwdlFlashStatistics()
{
}

CSWDataBufferObject::~CSWDataBufferObject()
{
}
