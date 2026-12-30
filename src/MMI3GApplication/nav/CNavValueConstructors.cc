/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CVidSearchBaseC2Ev=0x08210c84 _ZN16CWhereAmIRequestC2Ev=0x0820e3b4 _ZN18CNearestSearchBaseC2Ev=0x08ef28ec _ZN20CMmiDataSupplierVectC2Ev=0x08ed7794 _ZTV14CVidSearchBase=0x0941e10c */
#pragma interface

class CMmiDataSupplierVect;
class CNearestCandidate;
class CNearestDistance;
class CNearestSearchBase;
class CVidSearchBase;
class CWhereAmIRequest;

class CMmiDataSupplierVect {
public:
    CMmiDataSupplierVect();
    virtual ~CMmiDataSupplierVect();

    int m_4[48];
};

class CNearestCandidate {
public:
    void reset()
    {
        m_8 = 0;
        m_12 = -1;
        m_16 = 7;
    }

    int m_0[2];
    int m_8;
    int m_12;
    int m_16;
};

class CNearestDistance {
public:
    void set(int distance) { m_0 = distance; }

    int m_0;
};

class CNearestSearchBase {
public:
    CNearestSearchBase();

    int m_0[14];
    int m_56;
    int m_60[62];
    CNearestCandidate m_308;
    CNearestDistance m_328;
};

class CWhereAmIRequest {
public:
    CWhereAmIRequest();

    int m_0[83];
};

class CVidSearchBase : public CWhereAmIRequest, public CMmiDataSupplierVect {
public:
    virtual ~CVidSearchBase();
    CVidSearchBase();

    int m_528;
};

void mostInitCandidate(CNearestSearchBase *) __asm__("FUN_08ef285c");

CVidSearchBase::CVidSearchBase()
{
    m_528 = 2147483647;
}

CNearestSearchBase::CNearestSearchBase()
{
    mostInitCandidate(this);
    m_56 = 0;
    m_308.reset();
    m_328.set(2147483647);
}
