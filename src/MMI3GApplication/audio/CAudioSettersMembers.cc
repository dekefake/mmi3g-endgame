/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CDSIStream;

class CDSIStream {
public:
    static int priority() __asm__("FUN_08700ad0");
};

extern int s_dSIStreamValue __asm__("d_09a395b4");

int CDSIStream::priority()
{
    return s_dSIStreamValue++;
}
