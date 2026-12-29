/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN11CDiagObjectC1ERKS_=0x08050504 _ZN11CDiagObjectD1Ev=0x085e4dc0 _ZN9CPDiagSerC1ERK11CDiagObject=0x085e5808 */

#pragma interface

void *operator new(unsigned size) throw() __asm__("FUN_0807e738");

class CDiagObject {
public:
    CDiagObject(const CDiagObject &other);
    ~CDiagObject();

private:
    int m_data[2];
};

class CPDiagSerBase {
public:
    virtual void v0();

private:
    int m_data[40];
};

class CPDiagSerClient {
public:
    virtual void clientEvent();

private:
    int m_data[17];
};

class CPDiagSer : public CPDiagSerBase, public CPDiagSerClient {
public:
    CPDiagSer(const CDiagObject &device);
};

extern const CDiagObject serialDevice3 __asm__("d_09ce1ef4");
extern const CDiagObject serialDevice4 __asm__("d_09ce1efc");
extern const CDiagObject serialDevice5 __asm__("d_09ce1f04");

CPDiagSerClient *createDiagSer3() __asm__("FUN_080505e4");
CPDiagSerClient *createDiagSer4() __asm__("FUN_08050584");
CPDiagSerClient *createDiagSer5() __asm__("FUN_08050524");

CPDiagSerClient *createDiagSer3()
{
    return new CPDiagSer(CDiagObject(serialDevice3));
}

CPDiagSerClient *createDiagSer4()
{
    return new CPDiagSer(CDiagObject(serialDevice4));
}

CPDiagSerClient *createDiagSer5()
{
    return new CPDiagSer(CDiagObject(serialDevice5));
}
