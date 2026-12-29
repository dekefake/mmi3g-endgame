/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23CMostNotificationClient=0x09801494 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN23CMostNotificationClientC2Ev=0x08c55ea4 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();
};

class CMostNotificationClient : public CHBStubBase {
public:
    CMostNotificationClient();
    virtual ~CMostNotificationClient();
};

extern const char textHBMOSTDevice[] __asm__("s_098014b4");

CMostNotificationClient::CMostNotificationClient()
    : CHBStubBase(textHBMOSTDevice, 0)
{
}
