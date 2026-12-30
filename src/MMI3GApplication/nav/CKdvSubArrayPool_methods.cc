/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CKdvSubArrayPoolD1Ev=0x08ed66d8 */

class SData2;

class CKdvSubArrayPool {
public:
    SData2 *setNext(int number, int next) __asm__("FUN_08ed66b8");
    ~CKdvSubArrayPool();

private:
    int m_0;
};

class SData2 {
public:
    short m_0;
};

class SData {
public:
    char m_unused0[2];
    SData2 m_2;
};

SData *elementSize(CKdvSubArrayPool *, int) __asm__("FUN_08ecbf88");
bool parseNumber(int, int, int) __asm__("FUN_08edb5e0");
bool parseExitNumber(int text, int mode) __asm__("FUN_08edb688");

SData2 *CKdvSubArrayPool::setNext(int number, int next)
{
    SData *data = elementSize(this, number);
    data->m_2.m_0 = next;
    return &data->m_2;
}

bool parseExitNumber(int text, int mode)
{
    return parseNumber(text, mode, 0);
}

CKdvSubArrayPool::~CKdvSubArrayPool()
{
    m_0 = 0;
}
