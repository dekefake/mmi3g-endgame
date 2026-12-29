/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

typedef void (*Callback)();

class SData;

extern SData g_data __asm__("d_09a20984");

void mostHandleLine() __asm__("FUN_09395338");
int registerNavCommand(SData *, Callback) __asm__("FUN_08e85280");
void mostRegisterDebug() __asm__("FUN_093961f4");

void mostRegisterDebug()
{
    registerNavCommand(&g_data, mostHandleLine);
}
