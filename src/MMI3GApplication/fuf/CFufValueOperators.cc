/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CCurNodeRef {
public:
    CCurNodeRef &operator=(const CCurNodeRef &other) __asm__("FUN_08e71204");

private:
    int m_0;
};

CCurNodeRef &CCurNodeRef::operator=(const CCurNodeRef &other)
{
    if (&other != this) {
        m_0 = other.m_0;
    }
    return *this;
}
