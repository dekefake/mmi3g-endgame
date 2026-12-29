/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNdrServiceNotificationAttributes {
public:
    void reset0() __asm__("FUN_08540276");

private:
    int m_0;
};

class SNdrData {
public:
    int get124() const __asm__("FUN_08541550");
    int get12() const __asm__("FUN_0854159c");

private:
    int m_pad0[3];
    int m_12;
    int m_pad1[27];
    int m_124;
};

class CNdrServiceClientNotificationAttributes {
public:
    void reset0() __asm__("FUN_0854245a");

private:
    int m_0;
};

class CNdrInfoData {
public:
    int get4() const __asm__("FUN_08542d00");

private:
    int m_pad0;
    int m_4;
};

class SNdrData_2 {
public:
    int get4() const __asm__("FUN_08f57f10");

private:
    int m_pad0;
    int m_4;
};

class CNdrObject3 {
public:
    void noop() __asm__("FUN_08f58878");
};

class SNdrData_3 {
public:
    void set0(int value) __asm__("FUN_08f588ec");

private:
    int m_0;
};

class CHBDmsAdministrationNotificationAttributes {
public:
    void reset0() __asm__("FUN_08f5abba");

private:
    int m_0;
};
void CNdrServiceNotificationAttributes::reset0()
{
    m_0 = 0;
}

int SNdrData::get124() const
{
    return m_124;
}

int SNdrData::get12() const
{
    return m_12;
}

void CNdrServiceClientNotificationAttributes::reset0()
{
    m_0 = 0;
}

int CNdrInfoData::get4() const
{
    return m_4;
}

int SNdrData_2::get4() const
{
    return m_4;
}

void CNdrObject3::noop()
{
}

void SNdrData_3::set0(int value)
{
    m_0 = value;
}

void CHBDmsAdministrationNotificationAttributes::reset0()
{
    m_0 = 0;
}
