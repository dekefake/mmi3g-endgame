/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CHBMutexPairD1Ev=0x080847ec _ZN19CFontFinderMember40D1Ev=0x092440d0 _ZN26CFontFinderMember40Member0D1Ev=0x092440a8 */

struct CHBMutexPair {
    ~CHBMutexPair();
    int m_0;
};

struct CFontFinderMember40Member0 {
    ~CFontFinderMember40Member0();
    int m_0;
};

struct CFontFinderMember40 {
    ~CFontFinderMember40();
    CFontFinderMember40Member0 m_0;
    int m_pad1[3];
    CHBMutexPair m_16;
};

CFontFinderMember40::~CFontFinderMember40()
{
}
