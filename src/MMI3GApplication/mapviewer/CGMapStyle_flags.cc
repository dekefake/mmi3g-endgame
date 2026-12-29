/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZNK14CGMapStyleArea4vf08Ev=0x0927dcb4 _ZNK14CGMapStyleCity4vf0cEv=0x09277710 _ZNK15CGMapStyleTrail4vf0cEv=0x09271304 _ZNK16CGMapStyleStreet4vf08Ev=0x092699f4 _ZNK16CGMapStyleStreet4vf0cEv=0x09269a0a _ZNK16CGMapStyleStreet4vf1cEv=0x0926a25c _ZNK16CGMapStyleStreet4vf20Ev=0x09269a20 _ZNK21CGMapStyleRouteTraces4vf18Ev=0x0927ba40 */
class CGMapStyleStreet {
public:
    int vf08() const;
    int vf0c() const;
    int vf1c() const;
    int vf20() const;

private:
    int m_0[5];
    int m_20;
    int m_24;
    int m_28;
    int m_32[4];
    int m_48;
};

int CGMapStyleStreet::vf08() const
{
    return m_48 != 0;
}

int CGMapStyleStreet::vf0c() const
{
    return m_24 != 0;
}

int CGMapStyleStreet::vf20() const
{
    return m_20 != 0;
}

int CGMapStyleStreet::vf1c() const
{
    return m_24 != 0;
}

class CGMapStyleTrail {
public:
    int vf0c() const;

private:
    int m_0[10];
    int m_40;
};

int CGMapStyleTrail::vf0c() const
{
    return m_40 != 0;
}

class CGMapStyleCity {
public:
    int vf0c() const;

private:
    int m_0[5];
    int m_20;
};

int CGMapStyleCity::vf0c() const
{
    return m_20 != 0;
}

class CGMapStyleRouteTraces {
public:
    int vf18() const;

private:
    int m_0[7];
    int m_28;
};

int CGMapStyleRouteTraces::vf18() const
{
    return m_28 != 0;
}

class CGMapStyleArea {
public:
    int vf08() const;

private:
    int m_0[9];
    int m_36;
};

int CGMapStyleArea::vf08() const
{
    return m_36 != 0;
}
