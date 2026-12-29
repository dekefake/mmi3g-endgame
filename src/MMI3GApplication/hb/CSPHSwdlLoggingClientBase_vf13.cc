/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CSPHSwdlLoggingClientBaseBase {
public:
    void call(int b, int c, int d) __asm__("FUN_08070064");
};

class CSPHSwdlLoggingClientBase : public CSPHSwdlLoggingClientBaseBase {
public:
    void vf13(int b, int c, int d) __asm__("FUN_08722c64");
};

void CSPHSwdlLoggingClientBase::vf13(int b, int c, int d)
{
    CSPHSwdlLoggingClientBaseBase::call(b, c, d);
}
