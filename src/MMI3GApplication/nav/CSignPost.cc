/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: memset=0x0804b7cc strcpy=0x08048cd0 _ZN9CSignPostC1Ev=0x0828a594 _ZN15CSignPostNumberC1Ev=0x08289ad2 _ZN16CSignPostOptionsC1Ev=0x08289aac _ZN14CSignPostRoadsC1Ev=0x0828a580 _ZN15CSignPostTargetC1Ev=0x0828af44 */

extern "C" char *strcpy(char *to, const char *from);

extern const char s_defaultName[] __asm__("d_0945b9b8");

class CSignPostOptions {
public:
    enum { Number = 1, Entry = 2, Exit = 4, Place = 8, Street = 16 };

    CSignPostOptions();
    void set(int option) __asm__("FUN_08289abe");

private:
    int m_options;
};

class CSignPostRoads {
public:
    CSignPostRoads();

private:
    char m_text[224];
};

class CSignPostTarget {
public:
    CSignPostTarget();

private:
    int m_0[14];
};

class CSignPostNumber {
public:
    CSignPostNumber();
    void clear() { m_text[0] = 0; }

private:
    char m_text[34];
};

struct SSignPostName {
    char m_text[10];
};

class CSignPost {
public:
    CSignPost();

private:
    SSignPostName m_name;
    CSignPostNumber m_number;
    CSignPostOptions m_options;
    CSignPostRoads m_roads;
    CSignPostTarget m_target;
};

CSignPost::CSignPost()
    : m_name()
{
    strcpy(m_name.m_text, s_defaultName);
    m_options.set(CSignPostOptions::Number);
    m_options.set(CSignPostOptions::Entry);
    m_options.set(CSignPostOptions::Exit);
    m_options.set(CSignPostOptions::Place);
    m_options.set(CSignPostOptions::Street);
    m_number.clear();
}
