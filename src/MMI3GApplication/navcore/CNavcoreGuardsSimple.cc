/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class SSegmentRecord;

class SSegmentRecord {
public:
    void clear() __asm__("FUN_08edb8fc");

    int m_0;
};

void *hbMemset(SSegmentRecord *, int, unsigned) __asm__("FUN_0804b7cc");

void SSegmentRecord::clear()
{
    if (this) {
        hbMemset(this, 0, 244);
        m_0 = 0;
    }
}
