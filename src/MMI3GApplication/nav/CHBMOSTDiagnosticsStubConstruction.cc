/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CHBMOSTDiagnosticsStub=0x09859280 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN24CHBUnacknowledgedMessageC1Ev=0x08deb600 _ZN20CHBUnansweredMessageC1Ev=0x08deb6d6 _ZN22CHBMOSTDiagnosticsStubC2Ev=0x08deba48 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[31];
};

class CHBUnacknowledgedMessage {
public:
    CHBUnacknowledgedMessage();

    int m_0;
};

class CHBUnansweredMessage {
public:
    CHBUnansweredMessage();

    int m_0;
};

class CHBMOSTDiagnosticsStub : public CHBStubBase {
public:
    CHBMOSTDiagnosticsStub();
    virtual ~CHBMOSTDiagnosticsStub();

private:
    CHBUnacknowledgedMessage m_128;
    int m_132[7];
    CHBUnansweredMessage m_160;
    int m_164[2];
    int m_172;
    int m_176;
    int m_180;
    int m_184;
    int m_188;
    int m_192;
    int m_196;
    int m_200;
    int m_204;
    int m_208;
};

extern const char textHBMOSTDiagnostics[] __asm__("s_098592e0");

CHBMOSTDiagnosticsStub::CHBMOSTDiagnosticsStub()
    : CHBStubBase(textHBMOSTDiagnostics, 16)
{
    m_172 = 0;
    m_176 = 0;
    m_180 = 0;
    m_184 = 0;
    m_188 = 0;
    m_192 = 0;
    m_196 = 0;
    m_200 = 0;
    m_204 = 0;
    m_208 = 0;
}
