/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CGrammarCompiler=0x0986d640 _ZN14CGrammarHeaderC1Ev=0x08e5b834 _ZN16CGrammarCompilerC1Ev=0x08e5ba3c */

#pragma interface

class CGrammarHeader {
public:
    CGrammarHeader();

    int m_0;
};

class CGrammarCompiler {
public:
    CGrammarCompiler();
    virtual ~CGrammarCompiler();

private:
    CGrammarHeader m_header;
    int m_8[5];
    int m_28;
};

CGrammarCompiler::CGrammarCompiler()
{
    m_28 = 0;
}
