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
    int value() const __asm__("FUN_08d7a234");
    int get28() const __asm__("FUN_08d7a2b4");

private:
    int m_20;
    int m_24;
    int m_28;
    CObject *m_32;
};

CGNavDevAFASM::~CGNavDevAFASM()
{
    m_20 = 0;
    delete m_32;
}

int CGNavDevAFASM::value() const
{
    return 100;
}

int CGNavDevAFASM::get28() const
{
    return m_28;
}
