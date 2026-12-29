/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CHBMOSTInformationStub=0x0985235c _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN22CHBMOSTInformationStubC2Ev=0x08dd3730 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[27];
};

class CHBMOSTInformationStub : public CHBStubBase {
public:
    CHBMOSTInformationStub();
    virtual ~CHBMOSTInformationStub();

private:
    int m_112;
};

extern const char textSGMostSubsystem[] __asm__("s_09852380");

CHBMOSTInformationStub::CHBMOSTInformationStub()
    : CHBStubBase(textSGMostSubsystem, 1)
{
    m_112 = 0;
}
