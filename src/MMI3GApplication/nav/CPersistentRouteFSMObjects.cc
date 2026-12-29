/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CPersistentRouteFSM=0x0957641c _ZN23CPersistentRouteFSMBaseD2Ev=0x085a322c _ZN19CPersistentRouteFSMD0Ev=0x0859be64 _ZdlPv=0x0807e414 */

#pragma interface

class CPersistentRouteFSMBase {
public:
    virtual ~CPersistentRouteFSMBase();

    int m_4[2];
};

class CPersistentRouteFSM : public CPersistentRouteFSMBase {
public:
    virtual ~CPersistentRouteFSM();

private:
    int m_12;
};

CPersistentRouteFSM::~CPersistentRouteFSM()
{
    m_12 = 0;
}
