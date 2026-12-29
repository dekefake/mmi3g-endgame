/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CASWDLStringD1Ev=0x08609ae0 _ZN13CSWFileWriterD0Ev=0x086e5b9c _ZN13CSwdlChecksumD1Ev=0x086e3144 _ZN15CSwdlDataTargetD2Ev=0x086e4470 _ZN15CSwdlFileHandleD1Ev=0x086ec5b4 _ZTV13CSWFileWriter=0x095ce7ec _ZdlPv=0x0807e414 */
#pragma interface

class CSwdlChecksum {
public:
    ~CSwdlChecksum();

private:
    int m_0;
};

class CASWDLString {
public:
    ~CASWDLString();

private:
    int m_0;
};

class CSwdlFileHandle {
public:
    ~CSwdlFileHandle();

private:
    int m_0;
};

class CSwdlDataTarget {
public:
    virtual ~CSwdlDataTarget();
};

class CSWFileWriter : public CSwdlDataTarget {
public:
    virtual ~CSWFileWriter();

private:
    CSwdlFileHandle m_4;
    int m_8[9];
    CASWDLString m_44;
    int m_48[23];
    CSwdlChecksum m_140;
};

int closeFile(CSWFileWriter *object) __asm__("FUN_086e5ac0");

CSWFileWriter::~CSWFileWriter()
{
    closeFile(this);
}
