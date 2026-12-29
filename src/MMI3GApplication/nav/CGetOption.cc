/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGetOption {
public:
    void set(unsigned short options) __asm__("FUN_081fd92c");

private:
    unsigned short m_0;
};

void CGetOption::set(unsigned short options)
{
    m_0 = options;
}
