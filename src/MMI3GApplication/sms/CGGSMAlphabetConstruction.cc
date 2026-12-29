/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CSmsPduMessage=0x09935168 _ZN14CSmsPduMessageD1Ev=0x08f7a82c _ZN14CSmsPduMessageD0Ev=0x08f7a844 _ZdlPv=0x0807e414 _ZTV13CGGSMAlphabet=0x09935238 _ZN13CGsmSymbolMapD1Ev=0x08f7acb4 _ZN13CGGSMAlphabetD0Ev=0x08f7accc _ZTV11CSmsAddress=0x09935580 _ZN11CSmsAddressD0Ev=0x08f7cf80 */

#pragma interface

class CGsmSymbolMap {
public:
    ~CGsmSymbolMap();

    int m_0;
};

class CGGSMAlphabet {
public:
    virtual ~CGGSMAlphabet();

    int m_4;
    CGsmSymbolMap m_8;
};

class CSmsAddress {
public:
    virtual ~CSmsAddress();
};

class CSmsPduMessage {
public:
    virtual ~CSmsPduMessage();
};

CSmsPduMessage::~CSmsPduMessage()
{
}

CGGSMAlphabet::~CGGSMAlphabet()
{
    m_4 = 0;
}

CSmsAddress::~CSmsAddress()
{
}
