/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV24CHBDmsAdministrationStub=0x09489a18 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN24CHBDmsAdministrationStubC2Ev=0x0832e838 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[27];
};

class CHBDmsAdministrationStub : public CHBStubBase {
public:
    CHBDmsAdministrationStub();
    virtual ~CHBDmsAdministrationStub();

private:
    int m_112;
};

extern const char textHBDmsAdministration[] __asm__("s_09489aa0");

CHBDmsAdministrationStub::CHBDmsAdministrationStub()
    : CHBStubBase(textHBDmsAdministration, 26)
{
    m_112 = 0;
}
