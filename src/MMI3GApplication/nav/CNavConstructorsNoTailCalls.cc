/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN14CRGRoundaboutsC1Ev=0x0829ab44 _ZN18CRGRoundaboutsBaseC2Ev=0x082c1e3c _ZTV14CRGRoundabouts=0x0945cc20 */
#pragma interface

class CRGRoundabouts;
class CRGRoundaboutsBase;
class SArm;

class CRGRoundaboutsBase {
public:
    CRGRoundaboutsBase();
    virtual ~CRGRoundaboutsBase();
};

class SArm {
public:
};

class CRGRoundabouts : public CRGRoundaboutsBase {
public:
    virtual ~CRGRoundabouts();
    CRGRoundabouts();
    void setDefaults() __asm__("FUN_0829aab4");

    int m_4[22];
    SArm m_92;
};

void *hbMemset(SArm *, int, unsigned) __asm__("FUN_0804b7cc");

CRGRoundabouts::CRGRoundabouts()
{
    hbMemset(&m_92, 0, 36);
    setDefaults();
}
