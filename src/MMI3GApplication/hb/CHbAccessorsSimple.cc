/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CScoutWayStream;

class CScoutWayStream {
public:
    static bool isState(int value) __asm__("FUN_0824db20");
};

bool CScoutWayStream::isState(int value)
{
    return (value & 3) == 2;
}
