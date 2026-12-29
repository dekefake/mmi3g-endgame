/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__D_sClockDate=0x0884dd48 _GLOBAL__I_sClockDate=0x0884dd2c _Z41__static_initialization_and_destruction_0ii=0x0884dcd0 _ZN10SClockDateC1Ev=0x091549ca _ZN10SClockDateD1Ev=0x09154a28 sClockDate=0x09cfdbfc */
class SClockDate {
public:
    SClockDate();
    ~SClockDate();

private:
    int m_data;
};

SClockDate sClockDate;
