/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char fileA[] __asm__("s_09663148");

class Stub29A;
class Peer29A {
public:
    int g088363b4(Stub29A *self, unsigned long long a) __asm__("FUN_09125960");
    int g08836438(Stub29A *self, unsigned long long a) __asm__("FUN_09125a38");
    int g088364f8(Stub29A *self, unsigned long long a, const int &c) __asm__("FUN_09125b44");
    int g08836684(Stub29A *self, unsigned long long a, const int &c) __asm__("FUN_09125dc0");
};

class Stub29A {
public:
    int fwd088363b4(unsigned long long a) __asm__("FUN_088363b4");
    int fwd08836438(unsigned long long a) __asm__("FUN_08836438");
    int fwd088364f8(unsigned long long a, const int &c) __asm__("FUN_088364f8");
    int fwd08836684(unsigned long long a, const int &c) __asm__("FUN_08836684");
    char m_0[20];
    Peer29A *m_p;
};

int Stub29A::fwd088363b4(unsigned long long a)
{
    if (m_p)
        return m_p->g088363b4(this, a);
    hbAssertFailed(924, fileA);
    return 0;
}

int Stub29A::fwd08836438(unsigned long long a)
{
    if (m_p)
        return m_p->g08836438(this, a);
    hbAssertFailed(956, fileA);
    return 0;
}

int Stub29A::fwd088364f8(unsigned long long a, const int &c)
{
    if (m_p)
        return m_p->g088364f8(this, a, c);
    hbAssertFailed(999, fileA);
    return 0;
}

int Stub29A::fwd08836684(unsigned long long a, const int &c)
{
    if (m_p)
        return m_p->g08836684(this, a, c);
    hbAssertFailed(1149, fileA);
    return 0;
}
