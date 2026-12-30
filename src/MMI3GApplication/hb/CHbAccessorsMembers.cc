/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CScoutWayStream;

class CScoutWayStream {
public:
    static int nextIndex(int index) __asm__("FUN_0824b2dc");
};

int CScoutWayStream::nextIndex(int index)
{
    unsigned next = index + 1;
    if (next > 249)
        next -= 250;
    return next;
}
