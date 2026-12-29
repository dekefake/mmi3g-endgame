/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBOutputStream {
public:
    void writeULong(const unsigned &v) __asm__("FUN_0805e9f6");
};

class CHBMOSTOutputStream : public CHBOutputStream {
public:
    void forward(const unsigned &v) __asm__("FUN_08f6ed38");
};

void CHBMOSTOutputStream::forward(const unsigned &v)
{
    writeULong(v);
}
