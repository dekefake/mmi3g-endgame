/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CHBCollatorD2Ev=0x08c79918 _ZN14CHBIcuCollatorD0Ev=0x08c795f8 _ZN20CHBCollatorReferenceD1Ev=0x08c795d0 _ZTV14CHBIcuCollator=0x098063f8 _ZdlPv=0x0807e414 */
#pragma interface

class CHBCollatorReference {
public:
    ~CHBCollatorReference();

private:
    int m_0;
};

int resetCollator(CHBCollatorReference *part, int mode) __asm__("FUN_08c79174");

class CHBCollator {
public:
    virtual ~CHBCollator();

private:
    int m_4[6];
};

class CHBIcuCollator : public CHBCollator {
public:
    virtual ~CHBIcuCollator();

private:
    CHBCollatorReference m_28;
};

CHBIcuCollator::~CHBIcuCollator()
{
    resetCollator(&m_28, 0);
}
