/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

typedef void (*Callback)();

extern const char s_gRASO[] __asm__("s_09924274");

void graIZMatchLevelCommand() __asm__("FUN_08f31ac8");
int registerNavCommand(const char *, Callback) __asm__("FUN_08e85280");
void initGraState() __asm__("FUN_08f31b14");

void initGraState()
{
    registerNavCommand(s_gRASO, graIZMatchLevelCommand);
}
