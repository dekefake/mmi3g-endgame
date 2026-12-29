/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBParameter;
class SParameterListEntry;

class PL {
public:
    SParameterListEntry &at(int i) __asm__("FUN_0805f3e4");

    int m_0;
};

class CHBParameterList {
public:
    CHBParameter *at(int index) __asm__("FUN_0809e138");

private:
    int m_0;
    PL m_4;
};

class SParameterListEntry {
public:
    CHBParameter *m_0;
};

CHBParameter *CHBParameterList::at(int index)
{
    return m_4.at(index).m_0;
}
