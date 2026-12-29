/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SGModelStreamColor;

class CHBInputStream {
public:
    void update(int, SGModelStreamColor *) __asm__("FUN_092ac10c");
};

CHBInputStream &operator>>(CHBInputStream &stream, SGModelStreamColor &value) __asm__("FUN_092a97d8");

CHBInputStream &operator>>(CHBInputStream &stream, SGModelStreamColor &value)
{
    stream.update(4, &value);
    return stream;
}
