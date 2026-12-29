/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Z7rgTracePvPKcz=0x08e832b0 _ZN16CKdvSubArrayPool5entryEi=0x08ecbf88 _ZN16CKdvSubArrayPool7releaseEt=0x08ed6808 _ZN16CKdvSubArrayPool7setNextEii=0x08ed66b8 */
void rgTrace(void *context, const char *format, ...);

extern const char releaseFormat[] __asm__("s_098a1818");

struct SKdvSubArray {
    unsigned short m_size;
    unsigned short m_reserved;
    unsigned short m_used;
};

class CKdvSubArrayPool {
public:
    void release(unsigned short number);

private:
    SKdvSubArray *entry(int number);
    void setNext(int number, int next);

    int m_0;
    unsigned short *m_free;
};

void CKdvSubArrayPool::release(unsigned short number)
{
    rgTrace(0, releaseFormat, number);
    entry(number)->m_used = 0;
    entry(number)->m_size = 0;
    setNext(number, *m_free);
    *m_free = number;
}
