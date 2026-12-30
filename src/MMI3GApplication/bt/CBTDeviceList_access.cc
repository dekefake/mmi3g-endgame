/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CBTDeviceList {
public:
    int count() const __asm__("FUN_08f6d540");

private:
    int m_count;
};

int CBTDeviceList::count() const
{
    return m_count;
}
