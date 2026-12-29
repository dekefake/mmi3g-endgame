/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavDisk {
public:
    int id() const __asm__("FUN_08e3d718");

private:
    int m_0;
    unsigned char m_id;
};

int CNavDisk::id() const
{
    return m_id;
}
