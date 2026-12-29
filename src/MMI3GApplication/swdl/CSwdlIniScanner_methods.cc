/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CSwdlEntryC1Ev=0x086e1d40 _ZN11CSwdlStringC1Ev=0x08609ac0 _ZN12CSwdlSectionC1Ev=0x086e1c18 _ZN13CSWDataBufferC1Eii=0x086e4058 _ZN15CHBMemoryStreamC2Ei=0x0807dcb4 _ZN15CSwdlIniScannerD1Ev=0x086e1bd8 _ZN18CSwdlTargetObject2C1Eii=0x086e1d20 _ZTV13CSWDataBuffer=0x095ce6f0 printf=0x08048fc4 */
#pragma interface

class CSwdlIniScanner {
public:
    ~CSwdlIniScanner();
    int scan(int sections) __asm__("FUN_086e1bf8");

    int m_0;
};

class CSwdlString {
public:
    CSwdlString();
    ~CSwdlString();

    char m_data0[12];
};

class CSwdlSection {
public:
    CSwdlSection();

    CSwdlString m_0;
    CSwdlString m_12;
};

class CSwdlTargetObject2 {
public:
    CSwdlTargetObject2(int, int);
    ~CSwdlTargetObject2();

    char m_data[4];
};

class CSwdlEntry {
public:
    CSwdlEntry();

    CSwdlString m_0;
    CSwdlString m_12;
    CSwdlTargetObject2 m_24;
};

class CHBMemoryStream {
public:
    CHBMemoryStream(int);
    ~CHBMemoryStream();
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
};

class CHBInterface {
public:
    virtual void vf00();
};

class CSWDataBuffer : public CHBMemoryStream, public CHBInterface {
public:
    CSWDataBuffer(int value2, int value);
};

class CAWriteFFSDataTarget {
public:
    virtual int vf00(const CSwdlString *, int);
    int openAppend(const CSwdlString &name) __asm__("FUN_086e48ac");

    char m_unused4[132];
    int m_136;
};

extern int g_value __asm__("d_09a39500");
extern const char s_s[] __asm__("s_095ce52c");

extern "C" {
int printf(const char *, int);
}

void resetScanner(CSwdlIniScanner *) __asm__("FUN_086e24ac");
int yyparse(CSwdlIniScanner *) __asm__("FUN_086ede64");
void yy_fatal_error(int text) __asm__("FUN_086e2574");

CSwdlIniScanner::~CSwdlIniScanner()
{
    resetScanner(this);
    m_0 = 0;
}

int CSwdlIniScanner::scan(int sections)
{
    g_value = 1;
    m_0 = sections;
    return yyparse(this);
}

CSwdlSection::CSwdlSection()
{
}

CSwdlEntry::CSwdlEntry()
    : m_24(4, 1)
{
}

void yy_fatal_error(int text)
{
    printf(s_s, text);
}

CSWDataBuffer::CSWDataBuffer(int value2, int value)
    : CHBMemoryStream(value)
{
}

int CAWriteFFSDataTarget::openAppend(const CSwdlString &name)
{
    m_136 = 1;
    return vf00(&name, 1);
}
