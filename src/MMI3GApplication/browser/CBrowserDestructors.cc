/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11ExtMed7RingD1Ev=0x083aced4 _ZTV11ExtMed7Ring=0x094ec9f4 _ZdaPv=0x0807e79c _ZdlPv=0x0807e414 */
#pragma interface

class ExtMed7Ring;

class ExtMed7Ring {
public:
    virtual ~ExtMed7Ring();

    char *m_4;
};

ExtMed7Ring::~ExtMed7Ring()
{
    delete[] m_4;
}
