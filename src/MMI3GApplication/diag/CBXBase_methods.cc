/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN7CBXBaseC1EP5SData=0x08c7a8b8 */
class SData;

class CBXBase {
public:
    CBXBase(SData *data);
    int release() __asm__("FUN_08c7a7d0");

    int m_0;
};

class SData {
public:
    int m_0;
};

extern const char s_tHBQueueHpp[] __asm__("s_09808078");

void hbAssertError(int, const char *, int) __asm__("FUN_08084878");
int hbCheckFailed(int kind, int line) __asm__("FUN_08c7b6ec");

CBXBase::CBXBase(SData *data)
    : m_0(data->m_0)
{
    release();
}

int hbCheckFailed(int kind, int line)
{
    hbAssertError(kind, s_tHBQueueHpp, line);
    return 0;
}
