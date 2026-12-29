/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavcoreDtorBase1 {
public:
    void noop() __asm__("FUN_082691b8");
};

class SNavcoreData {
public:
    int value() const __asm__("FUN_08e8b9c0");
    int value_2() const __asm__("FUN_08e8bb40");
};

class SNavcoreData_2 {
public:
    int get0() const __asm__("FUN_08e8cc9c");

private:
    int m_0;
};

class CTwidFlags {
public:
    void reset0() __asm__("FUN_08ed3792");

private:
    int m_0;
};

class SNavcoreData_3 {
public:
    int get0() const __asm__("FUN_08ed3dd4");

private:
    int m_0;
};

class CKdvMetaArrayPos {
public:
    void reset12() __asm__("FUN_08ed6994");

private:
    int m_pad0[3];
    int m_12;
};

class SNavcoreData_4 {
public:
    int get0() const __asm__("FUN_08ede52c");
    int get5788() const __asm__("FUN_08ede550");
    int get0_2() const __asm__("FUN_08ede564");
    int get4() const __asm__("FUN_08ede574");

private:
    int m_0;
    int m_4;
    int m_pad0[1445];
    int m_5788;
};

class SNavcoreData_5 {
public:
    void *addr5776() __asm__("FUN_08edf334");
    int get6240() const __asm__("FUN_08edf348");
    int get6244() const __asm__("FUN_08edf35c");

private:
    int m_pad0[1444];
    int m_5776;
    int m_pad1[115];
    int m_6240;
    int m_6244;
};
void CNavcoreDtorBase1::noop()
{
}

int SNavcoreData::value() const
{
    return 0;
}

int SNavcoreData::value_2() const
{
    return 0;
}

int SNavcoreData_2::get0() const
{
    return m_0;
}

void CTwidFlags::reset0()
{
    m_0 = 0;
}

int SNavcoreData_3::get0() const
{
    return m_0;
}

void CKdvMetaArrayPos::reset12()
{
    m_12 = 0;
}

int SNavcoreData_4::get0() const
{
    return m_0;
}

int SNavcoreData_4::get5788() const
{
    return m_5788;
}

int SNavcoreData_4::get0_2() const
{
    return m_0;
}

int SNavcoreData_4::get4() const
{
    return m_4;
}

void *SNavcoreData_5::addr5776()
{
    return &m_5776;
}

int SNavcoreData_5::get6240() const
{
    return m_6240;
}

int SNavcoreData_5::get6244() const
{
    return m_6244;
}
