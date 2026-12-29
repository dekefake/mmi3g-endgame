/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CRGLaneStage1C1Ev=0x082e6aa8 _ZN13CRGLaneStage1D1Ev=0x082e6acc _Z41__static_initialization_and_destruction_0ii=0x082bb81c _GLOBAL__I_rgLaneStage1=0x082bb878 _GLOBAL__D_rgLaneStage1=0x082bb894 rgLaneStage1=0x09cb8f2c */

class CRGLaneStage1 {
public:
    CRGLaneStage1();
    ~CRGLaneStage1();

private:
    void *m_vtable;
};

CRGLaneStage1 rgLaneStage1;
