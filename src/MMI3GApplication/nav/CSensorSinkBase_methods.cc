/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN22CSensorSinkBaseMember4C1Ev=0x08ef0b5c _ZN23CSensorSinkBaseMember12C1Ev=0x08ef0b70 _ZN23CSensorSinkBaseMember20C1Ev=0x08ef0b84 _ZN23CSensorSinkBaseMember28C1Ev=0x08ef0b98 _ZN23CSensorSinkBaseMember36C1Ev=0x08ef0bac _ZN13SNavRecord_26C1Ev=0x08ef0bc0 _ZN23CSensorSinkBaseMember52C1Ev=0x08ef0bd4 _ZN23CSensorSinkBaseMember68C1Ev=0x08ef0be8 _ZN15CSensorSinkBaseC1Ev=0x08ef0bfc */
class SData;
class SData2;

class CSensorSinkBaseMember4 {
public:
    CSensorSinkBaseMember4();

    char m_data0[8];
};

class CSensorSinkBaseMember12 {
public:
    CSensorSinkBaseMember12();

    char m_data0[8];
};

class CSensorSinkBaseMember20 {
public:
    CSensorSinkBaseMember20();

    char m_data0[8];
};

class CSensorSinkBaseMember28 {
public:
    CSensorSinkBaseMember28();

    char m_data0[8];
};

class CSensorSinkBaseMember36 {
public:
    CSensorSinkBaseMember36();

    char m_data0[8];
};

class SNavRecord_26 {
public:
    SNavRecord_26();

    char m_data0[8];
};

class CSensorSinkBaseMember52 {
public:
    CSensorSinkBaseMember52();

    char m_data0[8];
};

class CSensorSinkBaseMember68 {
public:
    CSensorSinkBaseMember68();

    char m_data[4];
};

class CSensorSinkBase {
public:
    CSensorSinkBase();

    SData *m_0;
    CSensorSinkBaseMember4 m_4;
    CSensorSinkBaseMember12 m_12;
    CSensorSinkBaseMember20 m_20;
    CSensorSinkBaseMember28 m_28;
    CSensorSinkBaseMember36 m_36;
    SNavRecord_26 m_44;
    CSensorSinkBaseMember52 m_52;
    SNavRecord_26 m_60;
    CSensorSinkBaseMember68 m_68;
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
