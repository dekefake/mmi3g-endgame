/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__D_nTMTrail=0x0820cc8c _GLOBAL__I_nTMTrail=0x0820cc70 _Z41__static_initialization_and_destruction_0ii=0x0820cc14 _ZN9CNTMTrailC1Ev=0x0820ccf0 _ZN9CNTMTrailD1Ev=0x0820d5dc nTMTrail=0x09b0dc9c */
class CNTMTrail {
public:
    CNTMTrail();
    ~CNTMTrail();

private:
    int m_data[5];
};

CNTMTrail nTMTrail;
