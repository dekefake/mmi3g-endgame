/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGNavDevRGSM {
public:
    void reset() __asm__("FUN_08d73134");

    int m_0;
};

class CGNavDevRGAlternativSM : public CGNavDevRGSM {
public:
    void reset() __asm__("FUN_08d7122c");
    void vf38() __asm__("FUN_08d71254");
    void doVf38() __asm__("FUN_08d73228");
};

void CGNavDevRGAlternativSM::reset()
{
    CGNavDevRGSM::reset();
}

void CGNavDevRGAlternativSM::vf38()
{
    doVf38();
}
