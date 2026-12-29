/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTunerParam {
public:
    CTunerParam &set(int b, int c, int d) __asm__("FUN_09168a30");
    int m_0;
};

class CTunerProperty {
public:
    int notify(int id) __asm__("FUN_09169020");
    int update(int b, int c, int d) __asm__("FUN_09169b44");
private:
    int m_pad[49];
    CTunerParam m_param;
};

int CTunerProperty::update(int b, int c, int d)
{
    m_param.set(b, c, d);
    return notify(-1073741820);
}
