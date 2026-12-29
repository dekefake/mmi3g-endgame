/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBInputStream {
public:
    void readULong(unsigned &v) __asm__("FUN_0805e9d8");
};

class CHBMOSTInputStream : public CHBInputStream {
public:
    void forward(unsigned &v) __asm__("FUN_08f6ed4c");
};

void CHBMOSTInputStream::forward(unsigned &v)
{
    readULong(v);
}
