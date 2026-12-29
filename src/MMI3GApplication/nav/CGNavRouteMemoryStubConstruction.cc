/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CGNavRouteMemoryStub=0x09401840 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN20CGNavRouteInfoVectorC1Ev=0x08153248 _ZN20CGNavRouteMemoryStubC2Ev=0x0817cb54 */

#pragma interface

class CGNavRouteInfoVector {
public:
    CGNavRouteInfoVector();

    int m_0;
};

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[29];
};

class CGNavRouteMemoryStub : public CHBStubBase {
public:
    CGNavRouteMemoryStub();
    virtual ~CGNavRouteMemoryStub();

private:
    CGNavRouteInfoVector m_120;
    int m_124[15];
    int m_184;
    int m_188;
    int m_192;
    int m_196;
    int m_200;
};

extern const char textSGNavRouteMemory[] __asm__("s_094018e0");

CGNavRouteMemoryStub::CGNavRouteMemoryStub()
    : CHBStubBase(textSGNavRouteMemory, 32)
{
    m_184 = 0;
    m_188 = 0;
    m_192 = 0;
    m_196 = 0;
    m_200 = 0;
}
