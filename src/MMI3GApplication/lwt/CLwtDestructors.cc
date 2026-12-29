/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CLwtIndexSetD1Ev=0x08f27a50 _ZN17CLwtPoiPendingSetD1Ev=0x08f2c89c _ZTV12CLwtIndexSet=0x09922bc4 _ZTV17CLwtPoiPendingSet=0x0992331c _ZdaPv=0x0807e79c _ZdlPv=0x0807e414 */
#pragma interface

class CLwtIndexSet;
class CLwtPoiPendingSet;

class CLwtIndexSet {
public:
    virtual ~CLwtIndexSet();

    int m_4[2];
    char *m_12;
    int m_16;
    char *m_20;
};

class CLwtPoiPendingSet {
public:
    virtual ~CLwtPoiPendingSet();

    int m_4[2];
    char *m_12;
    int m_16;
    char *m_20;
};

CLwtIndexSet::~CLwtIndexSet()
{
    delete[] m_20;
    delete[] m_12;
}

CLwtPoiPendingSet::~CLwtPoiPendingSet()
{
    delete[] m_20;
    delete[] m_12;
}
