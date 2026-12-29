/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV29CSNavOnOffShutDownServiceStub=0x0986bc04 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN29CSNavOnOffShutDownServiceStubC2Ev=0x08e44be4 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[27];
};

class CSNavOnOffShutDownServiceStub : public CHBStubBase {
public:
    CSNavOnOffShutDownServiceStub();
    virtual ~CSNavOnOffShutDownServiceStub();

private:
    int m_112;
};

extern const char textSNavOnOffShutDownService[] __asm__("s_0986bc34");

CSNavOnOffShutDownServiceStub::CSNavOnOffShutDownServiceStub()
    : CHBStubBase(textSNavOnOffShutDownService, 4)
{
    m_112 = 0;
}
