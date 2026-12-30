/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

typedef void (*Callback)();

class CNaviComponent {
public:
    void update() __asm__("FUN_08304560");
};

extern const char s_nC[] __asm__("d_09485ddc");

void executeNaviCommand() __asm__("FUN_08304944");
CNaviComponent *naviComponent() __asm__("FUN_08304464");
int registerNavCommand(const char *, Callback) __asm__("FUN_08e85280");
void getNavCoreSubInfo() __asm__("FUN_083044a8");

void getNavCoreSubInfo()
{
    naviComponent()->update();
    registerNavCommand(s_nC, executeNaviCommand);
}
