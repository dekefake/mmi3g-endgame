/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CBrowserBoxCC1EPv=0x0839b29c _ZN12CBrowserBoxDC1EPv=0x0839b2f4 */

class CBrowserBoxC {
public:
    CBrowserBoxC(void *value);

    int m_0;
    void *m_4;
};

class CBrowserBoxD {
public:
    CBrowserBoxD(void *value);

    int m_0;
    void *m_4;
};

CBrowserBoxC::CBrowserBoxC(void *value)
{
    m_0 = 1;
    m_4 = value;
}

CBrowserBoxD::CBrowserBoxD(void *value)
{
    m_0 = 1;
    m_4 = value;
}
