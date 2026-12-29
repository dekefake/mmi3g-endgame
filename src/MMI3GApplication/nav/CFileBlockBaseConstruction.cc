/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV25CSensorDataWriterBaseBase=0x09a1c0c4 _ZN25CSensorDataWriterBaseBaseD2Ev=0x0938134c _ZN11CStreamDataC1Ev=0x09391208 _ZN14CFileBlockBaseC2Ev=0x0938e674 */

#pragma interface

class CStreamData {
public:
    CStreamData();

    int m_0;
};

class CFileBlockBase {
public:
    CFileBlockBase();

    int m_0;
    CStreamData m_4;
};

class CSensorDataWriterBaseBase {
public:
    virtual ~CSensorDataWriterBaseBase();
};

CSensorDataWriterBaseBase::~CSensorDataWriterBaseBase()
{
}

CFileBlockBase::CFileBlockBase()
    : m_0(0)
{
}
