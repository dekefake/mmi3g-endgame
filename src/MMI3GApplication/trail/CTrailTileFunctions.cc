/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fomit-frame-pointer */
class CTrailTile {
public:
    int isUsed() __asm__("FUN_08ca15d6");

    int m_pad[7];
    int m_value;
};

int CTrailTile::isUsed()
{
    return m_value > 0;
}
