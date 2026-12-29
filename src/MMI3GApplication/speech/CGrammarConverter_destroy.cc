/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CGrammarHeaderD1Ev=0x08e5b87c _ZN17CGrammarConverterD0Ev=0x08e5baa0 _ZTV17CGrammarConverter=0x0986d640 _ZdlPv=0x0807e414 */
#pragma interface

class CObject {
public:
    virtual ~CObject();
};

class CGrammarHeader {
public:
    ~CGrammarHeader();

private:
    int m_0;
};

class CGrammarConverter {
public:
    virtual ~CGrammarConverter();

private:
    CGrammarHeader m_4;
    int m_8[5];
    CObject *m_28;
};

CGrammarConverter::~CGrammarConverter()
{
    delete m_28;
}
