/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CMostArrayFunction=0x09805870 _ZN19CHBFunctionPropertyC2Ev=0x080a0594 _ZN18CMostArrayFunctionC1Ev=0x08c7231c _ZTV13CSyncJobTable=0x09982948 _ZN13CSyncJobTableC1Eiiii=0x09043cd8 */
#pragma interface

void constructCHBParameterList(int) __asm__("FUN_0809e100");
void constructCGRPMJobList(int, int, int, int) __asm__("FUN_09033e24");

class CHBFunctionProperty {
public:
    CHBFunctionProperty();
    virtual void vf0();
};

class CMostArrayFunction : public CHBFunctionProperty {
public:
    CMostArrayFunction();
    virtual void vf0();

protected:
    int m_pad0[57];
    int m_232;
    int m_236;
    int m_pad1[4];
    int m_256;
    int m_pad2[4];
    int m_276;
    int m_pad3[4];
    int m_296;
    int m_pad4[9];
    int m_336;
    int m_340;
    signed char m_344;
    signed char m_345;
};

class CSyncJobTable {
public:
    CSyncJobTable(int b, int c, int d, int s0);
    virtual void vf0();

protected:
    int m_4;
    int m_pad0[3];
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
};

CMostArrayFunction::CMostArrayFunction()
{
    m_232 = 0;
    constructCHBParameterList((int)&m_236);
    constructCHBParameterList((int)&m_256);
    constructCHBParameterList((int)&m_276);
    constructCHBParameterList((int)&m_296);
    constructCHBParameterList((316 + (int)this));
    m_336 = 0;
    m_344 = 0;
    m_340 = 0;
    m_345 = 0;
}

CSyncJobTable::CSyncJobTable(int b, int c, int d, int s0)
{
    constructCGRPMJobList((int)&m_4, b, c, d);
    m_24 = 0;
    m_28 = 0;
    m_32 = 0;
    m_20 = b;
    m_36 = c;
    m_40 = d;
    m_44 = s0;
}
