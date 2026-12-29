/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CHBDmsSourceStub=0x09489b7c _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN18CHBDmsSourceChangeC1Ev=0x0832fff8 _ZN16CHBDmsSourceStubC2Ev=0x083300e0 */

#pragma interface

class CHBDmsSourceChange {
public:
    CHBDmsSourceChange();

    int m_0;
};

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[26];
};

class CHBDmsSourceStub : public CHBStubBase {
public:
    CHBDmsSourceStub();
    virtual ~CHBDmsSourceStub();

private:
    CHBDmsSourceChange m_108;
    int m_112;
    int m_116;
};

extern const char textHBDmsSource[] __asm__("s_09489be4");

CHBDmsSourceStub::CHBDmsSourceStub()
    : CHBStubBase(textHBDmsSource, 18)
{
    m_116 = 0;
}
