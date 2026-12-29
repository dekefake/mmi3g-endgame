/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13SNavRecord_21C1Ev=0x08ef0b5c _ZN13SNavRecord_22C1Ev=0x08ef0b70 _ZN13SNavRecord_23C1Ev=0x08ef0b84 _ZN13SNavRecord_24C1Ev=0x08ef0b98 _ZN13SNavRecord_25C1Ev=0x08ef0bac _ZN13SNavRecord_26C1Ev=0x08ef0bc0 _ZN13SNavRecord_27C1Ev=0x08ef0bd4 _ZN13SNavRecord_28C1Ev=0x08ef0be8 _ZN15CSensorSinkBaseC1Ev=0x08ef0bfc */
class SData;
class SData2;

class SNavRecord_21 {
public:
    SNavRecord_21();

    char m_data0[8];
};

class SNavRecord_22 {
public:
    SNavRecord_22();

    char m_data0[8];
};

class SNavRecord_23 {
public:
    SNavRecord_23();

    char m_data0[8];
};

class SNavRecord_24 {
public:
    SNavRecord_24();

    char m_data0[8];
};

class SNavRecord_25 {
public:
    SNavRecord_25();

    char m_data0[8];
};

class SNavRecord_26 {
public:
    SNavRecord_26();

    char m_data0[8];
};

class SNavRecord_27 {
public:
    SNavRecord_27();

    char m_data0[8];
};

class SNavRecord_28 {
public:
    SNavRecord_28();

    char m_data[4];
};

class CSensorSinkBase {
public:
    CSensorSinkBase();

    SData *m_0;
    SNavRecord_21 m_4;
    SNavRecord_22 m_12;
    SNavRecord_23 m_20;
    SNavRecord_24 m_28;
    SNavRecord_25 m_36;
    SNavRecord_26 m_44;
    SNavRecord_27 m_52;
    SNavRecord_26 m_60;
    SNavRecord_28 m_68;
};

class CCrossingSearch {
public:
    int find(int first, SData2 *second) __asm__("FUN_08ef3b18");

    char m_unused0[396];
    int m_396;
};

class SData2 {
public:
    int m_0;
};

extern SData g_data __asm__("d_09918924");

int mostSendDestinationRequest(int, int) __asm__("FUN_08ef27b0");
void mostInitSpeller(int owner) __asm__("FUN_08ef2820");
int mostFindLink(CCrossingSearch *, int, SData2 *) __asm__("FUN_08ef3a6c");

CSensorSinkBase::CSensorSinkBase()
    : m_0(&g_data)
{
}

void mostInitSpeller(int owner)
{
    mostSendDestinationRequest(owner, 268);
    mostSendDestinationRequest(owner, 222);
    mostSendDestinationRequest(owner, 223);
    mostSendDestinationRequest(owner, 225);
}

int CCrossingSearch::find(int first, SData2 *second)
{
    int result = mostFindLink(this, first, second);
    m_396 = second->m_0;
    return result;
}
