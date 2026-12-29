/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN7CEvTimeC1ERKS_=0x08084d7e _ZTV10CEventBase=0x0954e640 _ZN10CEventBaseC1EtRK7CEvTimeiii=0x085236bc */
#pragma interface

class CEvTime {
public:
    CEvTime(const CEvTime &other);

private:
    unsigned short m_0[2];
};

class CEventBase {
public:
    CEventBase(unsigned short id, const CEvTime &version, int kind, int target, int mode);
    virtual ~CEventBase();

private:
    int m_kind;
    int m_target;
    int m_mode;
    unsigned short m_id;
    CEvTime m_version;
};

CEventBase::CEventBase(unsigned short id, const CEvTime &version, int kind, int target, int mode)
    : m_kind(kind), m_target(target), m_mode(mode), m_id(id), m_version(version)
{
}
