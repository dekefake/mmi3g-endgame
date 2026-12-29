/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CSGDisplayManagementStub {
public:
    void sendError(unsigned) __asm__("FUN_085f4968");
};

class CSPHDisplayManagementCtrlStub : public CSGDisplayManagementStub {
public:
    void requestsFailed() __asm__("FUN_085f4ae4");
};

extern unsigned g_value[] __asm__("d_0959a4f8");

void CSPHDisplayManagementCtrlStub::requestsFailed()
{
    for (unsigned i = 0; i < 9; i++) {
        unsigned result = g_value[i];
        sendError(result);
    }
}
