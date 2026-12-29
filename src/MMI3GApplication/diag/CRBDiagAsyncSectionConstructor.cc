/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CRBDiagAsyncSectionC2EP19CRBDiagBlockFactory=0x093ac838 _ZTV19CRBDiagAsyncSection=0x09a252e0 */
#pragma interface

class CRBDiagBlockFactory;

class CRBDiagAsyncSection {
public:
    CRBDiagAsyncSection(CRBDiagBlockFactory *factory);
    virtual ~CRBDiagAsyncSection();

protected:
    CRBDiagBlockFactory *m_factory;
    int m_slots[4];
    char m_active;
    char m_flags[4];
    char m_current;
    int m_state;
};

CRBDiagAsyncSection::CRBDiagAsyncSection(CRBDiagBlockFactory *factory)
{
    m_active = 0;
    m_factory = factory;
    m_current = -1;
    m_state = 0;
    for (unsigned char i = 0; i < 4; i++) {
        m_slots[i] = 0;
        m_flags[i] = 0;
    }
}
