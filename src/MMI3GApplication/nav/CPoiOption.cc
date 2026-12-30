/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CPoiOption {
public:
    void set(unsigned short options) __asm__("FUN_081fd954");

private:
    unsigned short m_0;
};

void CPoiOption::set(unsigned short options)
{
    m_0 = options;
}
