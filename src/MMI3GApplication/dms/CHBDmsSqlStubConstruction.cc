/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13CHBDmsSqlStub=0x094898b8 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN17CHBDmsTableChangeC1Ev=0x0832cfb4 _ZN13CHBDmsSqlStubC2Ev=0x0832d09c */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[26];
};

class CHBDmsTableChange {
public:
    CHBDmsTableChange();

    int m_0;
};

class CHBDmsSqlStub : public CHBStubBase {
public:
    CHBDmsSqlStub();
    virtual ~CHBDmsSqlStub();

private:
    CHBDmsTableChange m_108;
    int m_112;
    int m_116;
};

extern const char textHBDmsSql[] __asm__("s_09489950");

CHBDmsSqlStub::CHBDmsSqlStub()
    : CHBStubBase(textHBDmsSql, 25)
{
    m_116 = 0;
}
