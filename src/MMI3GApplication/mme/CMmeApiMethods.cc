/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CMmeApi {
public:
    const CHBString &getName() __asm__("FUN_08f95b3c");

private:
    int m_0;
    CHBString m_name;
};

const CHBString &CMmeApi::getName()
{
    return m_name;
}
