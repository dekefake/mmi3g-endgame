/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class B0804efb8 {
public:
    void set216(int value) __asm__("FUN_080d36b8");

private:
    int m_pad0[54];
    int m_216;
};

class CTmcStorageBase {
public:
    void noop() __asm__("FUN_080d45aa");
};

class STmcData {
public:
    void *addr4() __asm__("FUN_080d465c");
    void *addr8() __asm__("FUN_080d466e");
    void set16(int value) __asm__("FUN_080d4680");

private:
    int m_pad0;
    int m_4;
    int m_8;
    int m_pad1;
    int m_16;
};

class STmcData_2 {
public:
    STmcData_2 *self() __asm__("FUN_080dcf12");
};

class CTmcWindows {
public:
    CTmcWindows *self() __asm__("FUN_080df254");
    int get4() const __asm__("FUN_080df264");
    int get8() const __asm__("FUN_080df274");

private:
    int m_pad0;
    int m_4;
    int m_8;
};

class STmcData_3 {
public:
    int get0() const __asm__("FUN_080dfffc");
    int get4() const __asm__("FUN_080e000c");
    void *addr8() __asm__("FUN_080e001c");

private:
    int m_0;
    int m_4;
    int m_8;
};

class CTmcClientEntry {
public:
    int get4() const __asm__("FUN_080e2064");
    int get16() const __asm__("FUN_080e2074");
    int get8() const __asm__("FUN_080e2084");

private:
    int m_pad0;
    int m_4;
    int m_8;
    int m_pad1;
    int m_16;
};

class STmcData_4 {
public:
    STmcData_4 *self() __asm__("FUN_080e9980");
};

class CHBTMCMsgQueueRSPData {
public:
    void reset0() __asm__("FUN_080eaf6c");
    void reset0_2() __asm__("FUN_080eaf7e");

private:
    int m_0;
};

class CSGTmcDataClientNotificationAttributes {
public:
    void reset0() __asm__("FUN_080f07d6");

private:
    int m_0;
};

class CSGTmcCmdCtrlNotificationAttributes {
public:
    void reset0() __asm__("FUN_080f32ea");

private:
    int m_0;
};

class STmcData_5 {
public:
    int get4() const __asm__("FUN_080f4048");
    int get8() const __asm__("FUN_080f4058");
    int get12() const __asm__("FUN_080f4068");

private:
    int m_pad0;
    int m_4;
    int m_8;
    int m_12;
};

class STmcData_6 {
public:
    int get128() const __asm__("FUN_080f4464");
    int get148() const __asm__("FUN_080f4476");
    int get140() const __asm__("FUN_080f4488");
    int get132() const __asm__("FUN_080f449a");
    int get144() const __asm__("FUN_080f44ac");
    int get152() const __asm__("FUN_080f44e2");
    int get136() const __asm__("FUN_080f44f4");

private:
    int m_pad0[32];
    int m_128;
    int m_132;
    int m_136;
    int m_140;
    int m_144;
    int m_148;
    int m_152;
};

class STmcData_7 {
public:
    int get4() const __asm__("FUN_080f58ec");
    void *addr88() __asm__("FUN_080f5990");
    void *addr8() __asm__("FUN_080f59a2");
    void *addr28() __asm__("FUN_080f59b4");
    void *addr48() __asm__("FUN_080f59c6");

private:
    int m_pad0;
    int m_4;
    int m_8;
    int m_pad1[4];
    int m_28;
    int m_pad2[4];
    int m_48;
    int m_pad3[9];
    int m_88;
};

class STmcData_8 {
public:
    int get0() const __asm__("FUN_080f80fa");
    int get4() const __asm__("FUN_080f810a");

private:
    int m_0;
    int m_4;
};

class S080f814c {
public:
    int get12() const __asm__("FUN_080f811a");
    int get8() const __asm__("FUN_080f812a");

private:
    int m_pad0[2];
    int m_8;
    int m_12;
};

class E080f0584 {
public:
    int get0() const __asm__("FUN_080f8418");
    int get4() const __asm__("FUN_080f8428");
    void set0(int value) __asm__("FUN_080f8438");
    int get0_2() const __asm__("FUN_080f8448");

private:
    int m_0;
    int m_4;
};

class CTmcStorageId {
public:
    int get4() const __asm__("FUN_080f9028");
    int get8() const __asm__("FUN_080f9038");

private:
    int m_pad0;
    int m_4;
    int m_8;
};

class STmcData_9 {
public:
    STmcData_9 *self() __asm__("FUN_080f905e");
};

class STmcCtorMember {
public:
    int get4() const __asm__("FUN_080f9898");

private:
    int m_pad0;
    int m_4;
};

class E080d8dbc {
public:
    int get4() const __asm__("FUN_080fa62c");

private:
    int m_pad0;
    int m_4;
};

class CTmcIndexEntry {
public:
    int get8() const __asm__("FUN_080fa63c");

private:
    int m_pad0[2];
    int m_8;
};

class CTmcLog {
public:
    int get12() const __asm__("FUN_080fa64c");
    void set12(int value) __asm__("FUN_080fa65c");
    void noop() __asm__("FUN_080fa68c");
    void noop_2() __asm__("FUN_080fa69a");

private:
    int m_pad0[3];
    int m_12;
};

class STmcData_10 {
public:
    void noop() __asm__("FUN_0824fb40");
};

class STmcData_11 {
public:
    void noop() __asm__("FUN_082511d8");
};

class CTmcInterface {
public:
    void noop() __asm__("FUN_08257e24");
    void noop_2() __asm__("FUN_08257e32");
};

class CTmcInterface_2 {
public:
    int value() const __asm__("FUN_08261f6c");
};

class CTmcNavLock {
public:
    int value() const __asm__("FUN_082621c4");
};

class STmcData_12 {
public:
    int value() const __asm__("FUN_0826482c");
    int value_2() const __asm__("FUN_0826483c");
    int value_3() const __asm__("FUN_08264918");
    int value_4() const __asm__("FUN_08264acc");
    void noop() __asm__("FUN_08264adc");
};

class STmcData_13 {
public:
    void reset4() __asm__("FUN_082667a6");
    void set8(int value) __asm__("FUN_08266948");

private:
    int m_pad0;
    int m_4;
    int m_8;
};

class STmcData_14 {
public:
    void set0() __asm__("FUN_08266ca2");

private:
    int m_0;
};

class STmcData_15 {
public:
    void set8() __asm__("FUN_08267764");
    void reset0() __asm__("FUN_0826785c");

private:
    int m_0;
    int m_pad0;
    int m_8;
};

class CTmcRejectedEventCodes {
public:
    CTmcRejectedEventCodes *self() __asm__("FUN_0855ad60");
};

class CSGTmcWndCmdNotificationAttributes {
public:
    void reset0() __asm__("FUN_08d5f8fa");

private:
    int m_0;
};

class STmcData_16 {
public:
    int get4() const __asm__("FUN_08d6174c");

private:
    int m_pad0;
    int m_4;
};

class E08d6020c {
public:
    int get8() const __asm__("FUN_08d6175c");
    E08d6020c *self() __asm__("FUN_08d6176c");

private:
    int m_pad0[2];
    int m_8;
};

class CGTmcCoord {
public:
    int get0() const __asm__("FUN_08d624c8");

private:
    int m_0;
};

class STmcData_17 {
public:
    void set0() __asm__("FUN_08d624fa");
    int get12() const __asm__("FUN_08d62540");

private:
    int m_0;
    int m_pad0[2];
    int m_12;
};

class CGTmcSdarsNoFreeFlowingFilter {
public:
    int get16() const __asm__("FUN_08d63bc0");
    void set16(int value) __asm__("FUN_08d63bd0");

private:
    int m_pad0[4];
    int m_16;
};

class CTmcAreaKeyObjectBase {
public:
    void set8(int value) __asm__("FUN_08d7b9c2");

private:
    int m_pad0[2];
    int m_8;
};

class STmcData_18 {
public:
    void noop() __asm__("FUN_08ed0040");
};

class STmcData_19 {
public:
    int value() const __asm__("FUN_08ed086c");
    int value_2() const __asm__("FUN_08ed087c");
    int value_3() const __asm__("FUN_08ed088c");
    int value_4() const __asm__("FUN_08ed089c");
    int value_5() const __asm__("FUN_08ed08ac");
};

class CGTmcData {
public:
    void set368(int value) __asm__("FUN_09349728");

private:
    int m_pad0[92];
    int m_368;
};
void B0804efb8::set216(int value)
{
    m_216 = value;
}

void CTmcStorageBase::noop()
{
}

void *STmcData::addr4()
{
    return &m_4;
}

void *STmcData::addr8()
{
    return &m_8;
}

void STmcData::set16(int value)
{
    m_16 = value;
}

STmcData_2 *STmcData_2::self()
{
    return this;
}

CTmcWindows *CTmcWindows::self()
{
    return this;
}

int CTmcWindows::get4() const
{
    return m_4;
}

int CTmcWindows::get8() const
{
    return m_8;
}

int STmcData_3::get0() const
{
    return m_0;
}

int STmcData_3::get4() const
{
    return m_4;
}

void *STmcData_3::addr8()
{
    return &m_8;
}

int CTmcClientEntry::get4() const
{
    return m_4;
}

int CTmcClientEntry::get16() const
{
    return m_16;
}

int CTmcClientEntry::get8() const
{
    return m_8;
}

STmcData_4 *STmcData_4::self()
{
    return this;
}

void CHBTMCMsgQueueRSPData::reset0()
{
    m_0 = 0;
}

void CHBTMCMsgQueueRSPData::reset0_2()
{
    m_0 = 0;
}

void CSGTmcDataClientNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CSGTmcCmdCtrlNotificationAttributes::reset0()
{
    m_0 = 0;
}

int STmcData_5::get4() const
{
    return m_4;
}

int STmcData_5::get8() const
{
    return m_8;
}

int STmcData_5::get12() const
{
    return m_12;
}

int STmcData_6::get128() const
{
    return m_128;
}

int STmcData_6::get148() const
{
    return m_148;
}

int STmcData_6::get140() const
{
    return m_140;
}

int STmcData_6::get132() const
{
    return m_132;
}

int STmcData_6::get144() const
{
    return m_144;
}

int STmcData_6::get152() const
{
    return m_152;
}

int STmcData_6::get136() const
{
    return m_136;
}

int STmcData_7::get4() const
{
    return m_4;
}

void *STmcData_7::addr88()
{
    return &m_88;
}

void *STmcData_7::addr8()
{
    return &m_8;
}

void *STmcData_7::addr28()
{
    return &m_28;
}

void *STmcData_7::addr48()
{
    return &m_48;
}

int STmcData_8::get0() const
{
    return m_0;
}

int STmcData_8::get4() const
{
    return m_4;
}

int S080f814c::get12() const
{
    return m_12;
}

int S080f814c::get8() const
{
    return m_8;
}

int E080f0584::get0() const
{
    return m_0;
}

int E080f0584::get4() const
{
    return m_4;
}

void E080f0584::set0(int value)
{
    m_0 = value;
}

int E080f0584::get0_2() const
{
    return m_0;
}

int CTmcStorageId::get4() const
{
    return m_4;
}

int CTmcStorageId::get8() const
{
    return m_8;
}

STmcData_9 *STmcData_9::self()
{
    return this;
}

int STmcCtorMember::get4() const
{
    return m_4;
}

int E080d8dbc::get4() const
{
    return m_4;
}

int CTmcIndexEntry::get8() const
{
    return m_8;
}

int CTmcLog::get12() const
{
    return m_12;
}

void CTmcLog::set12(int value)
{
    m_12 = value;
}

void CTmcLog::noop()
{
}

void CTmcLog::noop_2()
{
}

void STmcData_10::noop()
{
}

void STmcData_11::noop()
{
}

void CTmcInterface::noop()
{
}

void CTmcInterface::noop_2()
{
}

int CTmcInterface_2::value() const
{
    return 1;
}

int CTmcNavLock::value() const
{
    return 0;
}

int STmcData_12::value() const
{
    return 0;
}

int STmcData_12::value_2() const
{
    return 0;
}

int STmcData_12::value_3() const
{
    return 0;
}

int STmcData_12::value_4() const
{
    return 0;
}

void STmcData_12::noop()
{
}

void STmcData_13::reset4()
{
    m_4 = 0;
}

void STmcData_13::set8(int value)
{
    m_8 = value;
}

void STmcData_14::set0()
{
    m_0 = -1;
}

void STmcData_15::set8()
{
    m_8 = 6;
}

void STmcData_15::reset0()
{
    m_0 = 0;
}

CTmcRejectedEventCodes *CTmcRejectedEventCodes::self()
{
    return this;
}

void CSGTmcWndCmdNotificationAttributes::reset0()
{
    m_0 = 0;
}

int STmcData_16::get4() const
{
    return m_4;
}

int E08d6020c::get8() const
{
    return m_8;
}

E08d6020c *E08d6020c::self()
{
    return this;
}

int CGTmcCoord::get0() const
{
    return m_0;
}

void STmcData_17::set0()
{
    m_0 = 1;
}

int STmcData_17::get12() const
{
    return m_12;
}

int CGTmcSdarsNoFreeFlowingFilter::get16() const
{
    return m_16;
}

void CGTmcSdarsNoFreeFlowingFilter::set16(int value)
{
    m_16 = value;
}

void CTmcAreaKeyObjectBase::set8(int value)
{
    m_8 = value;
}

void STmcData_18::noop()
{
}

int STmcData_19::value() const
{
    return -123;
}

int STmcData_19::value_2() const
{
    return -123;
}

int STmcData_19::value_3() const
{
    return -123;
}

int STmcData_19::value_4() const
{
    return -123;
}

int STmcData_19::value_5() const
{
    return -123;
}

void CGTmcData::set368(int value)
{
    m_368 = value;
}
