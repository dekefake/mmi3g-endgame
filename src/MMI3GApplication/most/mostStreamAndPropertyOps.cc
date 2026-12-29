/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMostParam {
public:
    CMostParam &set(int b, int c, int d) __asm__("FUN_08063558");
    int m_0;
};

class CMostProperty {
public:
    int notify(int id) __asm__("FUN_08060f24");
    int update(int b, int c, int d) __asm__("FUN_08061290");
private:
    int m_pad[85];
    CMostParam m_param;
};

int CMostProperty::update(int b, int c, int d)
{
    m_param.set(b, c, d);
    return notify(-1073741820);
}
