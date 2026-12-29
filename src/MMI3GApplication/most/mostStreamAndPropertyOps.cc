/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMostParam {
public:
    CMostParam &set(int b, int c, int d) __asm__("FUN_08063558");
    int m_0;
};

class CMostProperty {
public:
    int notify(int id) __asm__("FUN_08060f24");
    int update(int b, int c, int d) __asm__("FUN_08061290");
private:
    int m_pad[85];
    CMostParam m_param;
};

class CHBMOSTServiceChangeNotice {
public:
    CHBMOSTServiceChangeNotice &operator=(const CHBMOSTServiceChangeNotice &other) __asm__("FUN_08089618");
    int m_0;
};

class CMostProperty_2 {
public:
    int notify(int id) __asm__("FUN_08060f24");
    int update(const CHBMOSTServiceChangeNotice &value) __asm__("FUN_080612f0");
private:
    int m_pad[39];
    CHBMOSTServiceChangeNotice m_param;
};

class CHBString {
public:
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");
    int m_0;
};

class CMostProperty_3 {
public:
    int notify(int id) __asm__("FUN_089ee094");
    int update(const CHBString &value) __asm__("FUN_089ee118");
private:
    int m_pad[27];
    CHBString m_param;
};

int CMostProperty::update(int b, int c, int d)
{
    m_param.set(b, c, d);
    return notify(-1073741820);
}

int CMostProperty_2::update(const CHBMOSTServiceChangeNotice &value)
{
    m_param = value;
    return notify(-1073741822);
}

int CMostProperty_3::update(const CHBString &value)
{
    m_param = value;
    return notify(-1073741824);
}
