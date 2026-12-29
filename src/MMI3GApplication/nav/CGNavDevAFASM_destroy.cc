/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CGNavDevAFASMD0Ev=0x08d7a1f4 _ZN15CGNavDevMachineD2Ev=0x08d84820 _ZTV13CGNavDevAFASM=0x098414ac _ZdlPv=0x0807e414 */
#pragma interface

class CObject {
public:
    virtual ~CObject();
};

class CGNavDevMachine {
public:
    virtual ~CGNavDevMachine();

private:
    int m_4[4];
};

class CGNavDevAFASM : public CGNavDevMachine {
public:
    virtual ~CGNavDevAFASM();

private:
    int m_20;
    int m_24[2];
    CObject *m_32;
};

CGNavDevAFASM::~CGNavDevAFASM()
{
    m_20 = 0;
    delete m_32;
}
