/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CGrammarReader;
class CGrammarStream;

class CGrammarStream {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual int vf14(unsigned &, int);
};

class CGrammarReader {
public:
    int readInt(CGrammarStream *stream, unsigned &value) __asm__("FUN_08e5cd74");
};

int CGrammarReader::readInt(CGrammarStream *stream, unsigned &value)
{
    return stream->vf14(value, 4) == 4;
}
