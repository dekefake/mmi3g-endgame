/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CWayRequestData {
public:
    int isFound() const __asm__("FUN_082126b0");

private:
    int m_pad0[2];
    int m_found;
};

int CWayRequestData::isFound() const
{
    return m_found;
}
