/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__D_emptyIcon=0x08c75014 _GLOBAL__I_emptyIcon=0x08c74ff8 _Z41__static_initialization_and_destruction_0ii=0x08c74f80 _ZN11CIconSourceC1Ev=0x08c83844 _ZN11CIconSourceD1Ev=0x08c83918 _ZN14CIconSourceRefD1Ev=0x08c74f10 emptyIcon=0x09d0ad48 emptyIconSource=0x09d0ad18 */
class CIconSource {
public:
    CIconSource();
    ~CIconSource();

private:
    int m_data[12];
};

class CIconSourceRef {
public:
    CIconSourceRef(CIconSource *source) : m_source(source) {}
    ~CIconSourceRef();

private:
    CIconSource *m_source;
};

extern CIconSource emptyIconSource;

CIconSourceRef emptyIcon(&emptyIconSource);
CIconSource emptyIconSource;
