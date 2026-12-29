/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN13CCdmAttachJobD1Ev=0x08e9aa34 _ZN25TCdmDirectoryIteratorBaseD2Ev=0x08e8eac0 _ZTV13CCdmAttachJob=0x0987e13c _ZdlPv=0x0807e414 */
#pragma interface

class TCdmDirectoryIteratorBase {
public:
    virtual ~TCdmDirectoryIteratorBase();

    int m_4[6];
};

class CCdmAttachJob : public TCdmDirectoryIteratorBase {
public:
    virtual ~CCdmAttachJob();

private:
    int m_28;
};

CCdmAttachJob::~CCdmAttachJob()
{
    m_28 = 0;
}
