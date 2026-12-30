/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CGMapNameTextSourceD0Ev=0x092a33f8 _ZTV19CGMapNameTextSource=0x09a01384 _ZdlPv=0x0807e414 */
#pragma interface

class CObject {
public:
    virtual ~CObject();
};

class CGMapNameTextSource {
public:
    virtual ~CGMapNameTextSource();

private:
    int m_4[2];
    int m_12;
    CObject *m_16;
};

CGMapNameTextSource::~CGMapNameTextSource()
{
    if (m_16) {
        delete m_16;
        m_16 = 0;
    }
    m_12 = 0;
}
