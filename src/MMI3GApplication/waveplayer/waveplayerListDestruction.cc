/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN20SWaveplayerListDtor1D1Ev=0x08543596 _ZN7CHBListI20SWaveplayerListDtor1ED1Ev=0x08543648 _ZN20SWaveplayerListDtor2D1Ev=0x08544696 _ZN7CHBListI20SWaveplayerListDtor2ED1Ev=0x08544908 _ZN20SWaveplayerListDtor3D1Ev=0x0854883e _ZN7CHBListI20SWaveplayerListDtor3ED1Ev=0x08548910 _ZN20SWaveplayerListDtor4D1Ev=0x08544564 _ZN7CHBListI20SWaveplayerListDtor4ED1Ev=0x0854474c _ZN20SWaveplayerListDtor5D1Ev=0x08548868 _ZN7CHBListI20SWaveplayerListDtor5ED1Ev=0x08548878 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SWaveplayerListDtor1 {
    ~SWaveplayerListDtor1();
    int m[2];
};

template CHBList<SWaveplayerListDtor1>::~CHBList();

struct SWaveplayerListDtor2 {
    ~SWaveplayerListDtor2();
    int m[2];
};

template CHBList<SWaveplayerListDtor2>::~CHBList();

struct SWaveplayerListDtor3 {
    ~SWaveplayerListDtor3();
    int m[2];
};

template CHBList<SWaveplayerListDtor3>::~CHBList();

struct SWaveplayerListDtor4 {
    ~SWaveplayerListDtor4();
    int m[11];
};

template CHBList<SWaveplayerListDtor4>::~CHBList();

struct SWaveplayerListDtor5 {
    ~SWaveplayerListDtor5();
    int m[3];
};

template CHBList<SWaveplayerListDtor5>::~CHBList();
