/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN26CNavDevEventBrokerDataBaseD2Ev=0x08d7b554 _ZN22CNavDevEventBrokerDataD1Ev=0x08d7b57c */

class CNavDevEventBrokerDataBase {
public:
    ~CNavDevEventBrokerDataBase();

    int m_0;
};

class CNavDevEventBrokerData : public CNavDevEventBrokerDataBase {
public:
    ~CNavDevEventBrokerData();
};

CNavDevEventBrokerData::~CNavDevEventBrokerData()
{
}
