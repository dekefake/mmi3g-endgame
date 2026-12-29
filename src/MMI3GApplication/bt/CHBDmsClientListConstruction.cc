/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CDmsClientListBaseD2Ev=0x08f60480 _ZN16CHBDmsClientListD1Ev=0x08f60498 _ZTV20CHBDmsClientRegistry=0x099306ec _ZN20CHBDmsClientRegistryC1Ev=0x08f60638 */

#pragma interface

class CDmsClientListBase {
public:
    ~CDmsClientListBase();

    int m_0;
};

class CDmsClientRegistryData {
public:
    void init(int value7) __asm__("FUN_08f60620");

    int m_0;
};

class CHBDmsClientList : public CDmsClientListBase {
public:
    ~CHBDmsClientList();
};

class CHBDmsClientRegistry {
public:
    CHBDmsClientRegistry();
    virtual ~CHBDmsClientRegistry();

    CDmsClientRegistryData m_4;
};

CHBDmsClientList::~CHBDmsClientList()
{
}

CHBDmsClientRegistry::CHBDmsClientRegistry()
{
    m_4.init(10);
}
