/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CHBRecordColumnD1Ev=0x0805f374 _ZdlPv=0x0807e414 _ZN16CSyncChannelRootD2Ev=0x09042820 _ZN16CSyncChannelBaseD2Ev=0x09042d60 _ZTV16CSyncChannelBase=0x0998221c */
#pragma interface

class CElement;
class CSyncJobTable;

class CSyncChannelRoot {
public:
    virtual ~CSyncChannelRoot();

    int m_pad[4];
};

class CGMapViewConfigurationList {
public:
    CElement *const &at(int) __asm__("FUN_0805f3e4");
};

class CHBRecordColumn : public CGMapViewConfigurationList {
public:
    ~CHBRecordColumn();
    int count() const { return m_value; }

    int m_value;
};

class CSyncChannelBase : public CSyncChannelRoot {
public:
    virtual void v0();
    virtual ~CSyncChannelBase();
    void removeJobs(CSyncJobTable *) __asm__("FUN_09042c44");

    CHBRecordColumn m_recordColumn;
};

class CSyncJobTable {
public:
};

class CElement : public CSyncJobTable {
public:
};

CSyncChannelBase::~CSyncChannelBase()
{
    int first = 0;
    while (first < m_recordColumn.count())
        removeJobs(m_recordColumn.at(first));
}
