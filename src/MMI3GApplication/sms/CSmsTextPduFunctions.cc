/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBStringC1EPKc=0x08078040 */
#include "CHBString.h"

class CSmsUserText {
public:
    void setText(const CHBString &) __asm__("FUN_08f78fc4");
};

class CSmsTextPdu {
public:
    int clearText() __asm__("FUN_08f7b4d8");

    int m_pad[2];
    int m_value;
    CSmsUserText m_smsUserText;
};

extern char g_data[] __asm__("d_09935554");

int CSmsTextPdu::clearText()
{
    m_value = 0;
    m_smsUserText.setText(CHBString(g_data));
    return 0;
}
