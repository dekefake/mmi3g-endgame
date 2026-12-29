/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9CHBStringD2Ev=0x08077774 _ZN17CMMEQueryMapEntryD1Ev=0x085c106c _ZN16CMMEQueryMapBaseD2Ev=0x085c10ec _ZN12CMMEQueryMapD1Ev=0x085c1104 */

class CHBString {
public:
    ~CHBString();

    int m_0;
};

class CMMEQueryMapBase {
public:
    ~CMMEQueryMapBase();

    int m_0;
};

class CMMEQueryMap : public CMMEQueryMapBase {
public:
    ~CMMEQueryMap();
};

class CMMEQueryMapEntry : public CHBString {
public:
    ~CMMEQueryMapEntry();
};

CMMEQueryMapEntry::~CMMEQueryMapEntry()
{
}

CMMEQueryMap::~CMMEQueryMap()
{
}
