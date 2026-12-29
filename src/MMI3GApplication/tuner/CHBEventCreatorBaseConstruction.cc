/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CHBEventListC1Ev=0x08094c54 _ZTV19CHBEventCreatorBase=0x093d7bdc _ZN19CHBEventCreatorBaseD2Ev=0x08094e2c _ZN20CHBTraceInfoRegistryC1Ev=0x080951b4 */

#pragma interface

class CHBEventCreatorBase {
public:
    virtual ~CHBEventCreatorBase();
};

class CHBEventList {
public:
    CHBEventList();

    int m_0;
    CHBEventList *m_4;
    int m_8;
};

class CHBTraceInfoRegistry {
public:
    CHBTraceInfoRegistry();
    void init(int value7) __asm__("FUN_08095194");

    int m_0[4];
    int m_16;
    int m_20;
};

CHBEventList::CHBEventList()
{
    m_0 = 0;
    m_4 = this;
    m_8 = 0;
}

CHBEventCreatorBase::~CHBEventCreatorBase()
{
}

CHBTraceInfoRegistry::CHBTraceInfoRegistry()
{
    init(100);
    m_16 = 0;
    m_20 = 1;
}
