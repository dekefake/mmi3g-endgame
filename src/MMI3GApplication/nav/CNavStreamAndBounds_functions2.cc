/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

typedef void (*Callback)();

class SData2 {
public:
    char m_data0[143744];
};

class SNavData_36 {
public:
    bool getValue(Callback) __asm__("FUN_0821dd58");

    char m_data[4];
};

class SData {
public:
    char m_unused0[23788];
    SData2 m_23788;
    SNavData_36 m_167532;
};

void xacAddNameBlocks() __asm__("FUN_0827d880");
void xacAddVectorBlocks() __asm__("FUN_0827d7b4");
int NavStreamFunc41(SData2 *, Callback) __asm__("FUN_0821e220");
bool NavStreamFunc412(SData *data) __asm__("FUN_0821e240");

bool NavStreamFunc412(SData *data)
{
    NavStreamFunc41(&data->m_23788, xacAddNameBlocks);
    return data->m_167532.getValue(xacAddVectorBlocks);
}
