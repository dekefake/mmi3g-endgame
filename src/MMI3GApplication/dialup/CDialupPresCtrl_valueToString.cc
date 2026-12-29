/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 */
#include "CDialupPresCtrl.h"

extern const char textTableEmpty[] __asm__("s_096a1208");
extern const char textUnknownValue[] __asm__("s_096a1238");

const char *CDialupPresCtrl::valueToString(const SValueString *table, int value)
{
    int count = 0;
    while (table[count].text != 0) {
        if (value == table[count].value)
            return table[count].text;
        count++;
    }
    CHBString message;
    if (count == 0)
        message = textTableEmpty;
    else
        message.format(textUnknownValue, table[count - 1].text, value);
    return message.text();
}
