/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData {
public:
    char m_unused0[12];
    int m_12;
};

SData *getArcTarget(const int *) __asm__("FUN_08e70fec");
int handle7(const int &value) __asm__("FUN_08e6dd10");

int handle7(const int &value)
{
    SData *data = getArcTarget(&value);
    return data->m_12;
}
