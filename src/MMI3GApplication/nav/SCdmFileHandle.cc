/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class SCdmFileHandle {
public:
    void set8(int value) __asm__("FUN_08e981d8");

private:
    int m_pad0[2];
    int m_8;
};

void SCdmFileHandle::set8(int value)
{
    m_8 = value;
}

void setNavDbDiscCount(int, int) __asm__("FUN_08e9515c");
void releaseNavDbDisc(int disc) __asm__("FUN_08e980d8");

void releaseNavDbDisc(int disc)
{
    setNavDbDiscCount(disc, 0);
}
