/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9CGTmcRectC1Ev=0x08d61790 */

class CGTmcRectMember12 {
public:
    int set() __asm__("FUN_08d624b0");

    char m_data0[12];
};

class CGTmcRect {
public:
    CGTmcRect();

    CGTmcRectMember12 m_0;
    CGTmcRectMember12 m_12;
};

class STmcData_17 {
public:
    int set0() __asm__("FUN_08d624fa");

    char m_data0[12];
};

class CTmcSub100 {
public:
    void clear() __asm__("FUN_08d61b28");

    STmcData_17 m_0;
    STmcData_17 m_12;
};

class CGTmcStorage {
public:
    int at(int) __asm__("FUN_080dcebc");
};

int tmcFirstStorageId(CGTmcStorage *, int) __asm__("FUN_08d65958");
int tmcFirstMessage(CGTmcStorage *storage, int list) __asm__("FUN_08d65978");

CGTmcRect::CGTmcRect()
{
    m_0.set();
    m_12.set();
}

void CTmcSub100::clear()
{
    m_12.set0();
    m_0.set0();
}

int tmcFirstMessage(CGTmcStorage *storage, int list)
{
    return storage->at(tmcFirstStorageId(storage, list));
}
