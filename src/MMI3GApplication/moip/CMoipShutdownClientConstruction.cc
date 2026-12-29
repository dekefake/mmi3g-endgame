/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CMoipShutdownClient=0x0985a784 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN19CMoipShutdownClientC2Ev=0x08df1fd4 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();
};

class CMoipShutdownClient : public CHBStubBase {
public:
    CMoipShutdownClient();
    virtual ~CMoipShutdownClient();
};

extern const char textHBMoipShutdown[] __asm__("s_0985a7bc");

CMoipShutdownClient::CMoipShutdownClient()
    : CHBStubBase(textHBMoipShutdown, 6)
{
}
