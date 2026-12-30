/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13CHBStringData=0x093d58ec _ZN13CHBRefCountedD2Ev=0x08082fcc _ZN13CHBStringDataD1Ev=0x0807dda8 _ZN13CHBStringDataD0Ev=0x0807ddc8 _ZdlPv=0x0807e414 _ZN13CHBStringDataC1Ev=0x0807d9d4 */
#pragma interface

inline void *operator new(unsigned, void *where) { return where; }

class CHBRefCounted {
public:
    CHBRefCounted();
    virtual ~CHBRefCounted();

    int m_references;
};

class CHBStringData : public CHBRefCounted {
public:
    CHBStringData();
    virtual ~CHBStringData();
};

CHBStringData::~CHBStringData()
{
}
