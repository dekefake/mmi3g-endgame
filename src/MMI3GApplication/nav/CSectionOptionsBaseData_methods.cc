/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16SNavNosibPartA_3C1Ev=0x08202100 _ZN16SNavNosibPartB_3C1Ev=0x0820228c _ZN23CSectionOptionsBaseDataD1Ev=0x08202010 _ZN23CSectionOptionsDataDataD1Ev=0x08202028 _ZTV16SNavNosibPartA_3=0x09418f90 _ZTV16SNavNosibPartB_3=0x09418fb0 */
#pragma interface

typedef void (*Callback)();

class CSectionOptionsBaseData {
public:
    ~CSectionOptionsBaseData();

    char m_data[4];
};

class SNavNosibPartA_3 {
public:
    SNavNosibPartA_3();
    virtual void vf00();

    CSectionOptionsBaseData m_4;
};

class CSectionOptionsDataData {
public:
    ~CSectionOptionsDataData();

    char m_data[4];
};

class SNavNosibPartB_3 {
public:
    SNavNosibPartB_3();
    virtual void vf00();
    void update2() __asm__("FUN_08202244");

    CSectionOptionsDataData m_4;
};

void xacAddNameBlocks() __asm__("FUN_0827d880");
void xacAddVectorBlocks() __asm__("FUN_0827d7b4");
void update(SNavNosibPartA_3 *) __asm__("FUN_082020cc");
int NavStreamFunc39(int, Callback) __asm__("FUN_0820815c");
bool NavStreamFunc40(int, Callback) __asm__("FUN_0820817a");
bool NavStreamFunc392(int value) __asm__("FUN_08208198");

SNavNosibPartA_3::SNavNosibPartA_3()
{
    m_4.~CSectionOptionsBaseData();
    update(this);
}

SNavNosibPartB_3::SNavNosibPartB_3()
{
    m_4.~CSectionOptionsDataData();
    update2();
}

bool NavStreamFunc392(int value)
{
    NavStreamFunc39(value + 23788, xacAddNameBlocks);
    return NavStreamFunc40(value + 37264, xacAddVectorBlocks);
}
