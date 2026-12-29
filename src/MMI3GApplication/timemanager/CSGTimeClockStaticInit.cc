/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CSGTimeClockC1Ev=0x089c6244 _ZN12CSGTimeClockD1Ev=0x089c5e68 _Z41__static_initialization_and_destruction_0ii=0x089c5dd4 _GLOBAL__I_timeClock=0x089c5e30 _GLOBAL__D_timeClock=0x089c5e4c timeClock=0x09d08c44 */

class CSGTimeClock {
public:
    CSGTimeClock();
    ~CSGTimeClock();

private:
    int m_result;
};

CSGTimeClock timeClock;
