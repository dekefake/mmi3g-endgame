/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CRouteOptionC1EPv=0x0829b108 memcpy=0x08049910 memset=0x0804b7cc */
#pragma interface

class SData;

class CRouteOption {
public:
    CRouteOption(void *value);
    void setDynaps(int level) __asm__("FUN_0829b290");

    char m_unused0[4];
    signed char m_4;
    char m_unused5[19];
    int m_24;
};

class SData2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual int vf1c();
};

extern SData g_data __asm__("d_09cb7b44");
extern const char s_nAVoptDynapsChangedDD[] __asm__("s_0945cdc4");
extern SData2 *g_value __asm__("d_09cafd0c");
extern int g_value2 __asm__("d_09a32d68");

extern "C" {
void *memset(void *dst, int value, unsigned size);
void *memcpy(void *dst, const void *src, unsigned size);
}

void rgTrace(SData *, const char *, int, int) __asm__("FUN_08e832b0");
void resetNames() __asm__("FUN_0829b754");
int selectedNames() __asm__("FUN_0829b7a4");

CRouteOption::CRouteOption(void *value)
{
    memset(this, 0, 23);
    m_24 = 0;
    memcpy(this, value, 23);
}

void CRouteOption::setDynaps(int level)
{
    rgTrace(&g_data, s_nAVoptDynapsChangedDD, m_4, level);
    m_4 = level;
}

void resetNames()
{
    g_value->vf10();
    g_value2 = 0;
}

int selectedNames()
{
    return g_value->vf1c();
}
