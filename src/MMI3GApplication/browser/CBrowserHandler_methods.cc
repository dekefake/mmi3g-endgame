/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: atomic_add=0x0804992c */
#include "CHBString.h"

class CSGBrowserListenerProxy;

class Win90 {
public:
    int sub() __asm__("FUN_083aa7a4");
    void alert(const CHBString &text) __asm__("FUN_083aaa5c");

    char m_unused0[36];
    CSGBrowserListenerProxy *m_36;
};

class CSGBrowserListenerProxy {
public:
    int request10(int, const CHBString &) __asm__("FUN_08f642b4");
};

class SData {
public:
    char m_unused0[20];
    int m_20;
    char m_unused24[12];
    int m_36;
};

class SData2 {
public:
    char m_unused0[20];
    int m_20;
    char m_unused24[12];
    int m_36;
};

extern "C" {
int atomic_add(int, int);
}

void query(int value) __asm__("FUN_0839b37c");
void query2(int value) __asm__("FUN_0839b394");
int update(int, int, int) __asm__("FUN_08f64610");
void query3(SData *data, int value) __asm__("FUN_083aa970");
int update2(int, int, int) __asm__("FUN_08f645d0");
void query4(SData2 *object, int value) __asm__("FUN_083aa98c");

void query(int value)
{
    atomic_add(value, 1);
}

void query2(int value)
{
    atomic_add(value, 1);
}

void query3(SData *data, int value)
{
    update(data->m_36, value, data->m_20);
}

void query4(SData2 *object, int value)
{
    update2(object->m_36, value, object->m_20);
}

void Win90::alert(const CHBString &text)
{
    int result = sub();
    m_36->request10(result, text);
}
