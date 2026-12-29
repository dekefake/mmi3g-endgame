/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
#pragma interface

extern char hbEmptyString[] __asm__("d_09a31390");

class CHBStringIterator {
public:
    ~CHBStringIterator() { m_p = hbEmptyString + 17; }
    int operator!=(const CHBStringIterator &it) const { return m_p != it.m_p; }
    int operator==(const CHBStringIterator &it) const { return m_p == it.m_p; }
    CHBStringIterator operator--(int) __asm__("FUN_08305cf8");
    const char *m_p;
};

struct CHBString {
    CHBStringIterator end() const __asm__("FUN_0806a164");
    CHBStringIterator begin() const __asm__("FUN_080776f6");
};

int positionIn(int, CHBStringIterator &position, const CHBString &text) __asm__("FUN_086e3444");

int positionIn(int, CHBStringIterator &position, const CHBString &text)
{
    if (position == text.end()) {
        return -1;
    } else {
        int count = 0;
        while (position != text.begin()) {
            position--;
            count++;
        }
        return count;
    }
}
