/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CVideoParam {
public:
    CVideoParam &set(int b, int c, int d) __asm__("FUN_0847acac");
    int m_0;
};

class CVideoProperty {
public:
    int notify(int id) __asm__("FUN_0847ad8c");
    int update(int b, int c, int d) __asm__("FUN_0847ae10");
private:
    int m_pad[27];
    CVideoParam m_param;
};

int CVideoProperty::update(int b, int c, int d)
{
    m_param.set(b, c, d);
    return notify(-1073741824);
}
