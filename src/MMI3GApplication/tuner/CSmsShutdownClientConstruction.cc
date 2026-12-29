/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CSmsShutdownClient=0x099db2a4 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN18CSmsShutdownClientC2Ev=0x091c9214 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[27];
};

class CSmsShutdownClient : public CHBStubBase {
public:
    CSmsShutdownClient();
    virtual ~CSmsShutdownClient();

private:
    int m_112;
};

extern const char textSPShutdownCallback[] __asm__("s_099db2d4");

CSmsShutdownClient::CSmsShutdownClient()
    : CHBStubBase(textSPShutdownCallback, 4)
{
    m_112 = 0;
}
