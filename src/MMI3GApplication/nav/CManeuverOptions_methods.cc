/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CWidgetFlagsC1Ev=0x082a4ec6 _ZN16CManeuverOptionsC1Ev=0x082a4ed8 */

class CWidgetFlags {
public:
    CWidgetFlags();

    char m_data0[1];
};

class CManeuverOptions {
public:
    CManeuverOptions();

    CWidgetFlags m_0;
    CWidgetFlags m_1;
    CWidgetFlags m_2;
};

extern int g_value __asm__("d_09cb056c");
extern int g_value2 __asm__("d_09cb0568");
extern int g_value3 __asm__("d_09cb0560");
extern int g_value4 __asm__("d_09cb055c");
extern int g_value5 __asm__("d_09cb0558");
extern int g_value6 __asm__("d_09a32d88");
extern int g_value7 __asm__("d_09cb0574");

int wayListener() __asm__("FUN_082bbd44");
void update(int) __asm__("FUN_082bbe00");
int destinationQueue() __asm__("FUN_082bb6c8");
void update2(int) __asm__("FUN_082bb760");
void resetPhase() __asm__("FUN_0829d578");

void resetPhase()
{
    g_value = 0;
    g_value2 = -1;
    update(wayListener());
    update2(destinationQueue());
    g_value3 = -1;
    g_value4 = -1;
    g_value5 = -1;
    g_value6 = 0;
    g_value7 = 3000;
}

CManeuverOptions::CManeuverOptions()
{
}
