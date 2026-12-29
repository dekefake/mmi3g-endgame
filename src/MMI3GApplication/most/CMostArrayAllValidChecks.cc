/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

struct CMostVectorCount {
    int size() __asm__("FUN_0809e080");
    char m_data[20];
};
struct CMostBitFlags {
    bool isSet(int index) __asm__("FUN_0809b520");
    char m_data[12];
};
class CMostPropertyArrayValidity {
public:
    int hasGroupFlag(int mask) __asm__("FUN_08c6d424");
    int areAllValid_0() __asm__("FUN_08c5aa40");
    int areAllValid_1() __asm__("FUN_08c5acb4");
    int areAllValid_2() __asm__("FUN_08c5ad40");
    int areAllValid_3() __asm__("FUN_08c5bff8");
    int areAllValid_4() __asm__("FUN_08c5c084");
    int areAllValid_5() __asm__("FUN_08c5d890");
    int areAllValid_6() __asm__("FUN_08c5d91c");
    int areAllValid_7() __asm__("FUN_08c60e68");
    int areAllValid_8() __asm__("FUN_08c60ef4");
    int areAllValid_9() __asm__("FUN_08c62d68");
    int areAllValid_10() __asm__("FUN_08c62df4");
private:
    char m_pad0[236];
    CMostVectorCount m_listA;
    CMostVectorCount m_listB;
    CMostVectorCount m_listC;
    char m_pad296[80];
    CMostBitFlags m_flagsA;
    char m_pad388[12];
    CMostBitFlags m_flagsB;
    CMostBitFlags m_flagsC;
};

int CMostPropertyArrayValidity::areAllValid_0()
{
    int ok = 0;
    int n = 0;
    if (hasGroupFlag(1) && m_listA.size() > 0) {
        for (int i = 0; i < m_listA.size(); i++)
            if (m_flagsA.isSet(i))
                n++;
        if (n == m_listA.size())
            ok = 1;
    }
    return ok;
}

int CMostPropertyArrayValidity::areAllValid_1()
{
    int ok = 0;
    int n = 0;
    if (hasGroupFlag(8) && m_listB.size() > 0) {
        for (int i = 0; i < m_listB.size(); i++)
            if (m_flagsB.isSet(i))
                n++;
        if (n == m_listB.size())
            ok = 1;
    }
    return ok;
}

int CMostPropertyArrayValidity::areAllValid_2()
{
    int ok = 0;
    int n = 0;
    if (hasGroupFlag(16) && m_listC.size() > 0) {
        for (int i = 0; i < m_listC.size(); i++)
            if (m_flagsC.isSet(i))
                n++;
        if (n == m_listC.size())
            ok = 1;
    }
    return ok;
}

int CMostPropertyArrayValidity::areAllValid_3()
{
    int ok = 0;
    int n = 0;
    if (hasGroupFlag(8) && m_listB.size() > 0) {
        for (int i = 0; i < m_listB.size(); i++)
            if (m_flagsB.isSet(i))
                n++;
        if (n == m_listB.size())
            ok = 1;
    }
    return ok;
}

int CMostPropertyArrayValidity::areAllValid_4()
{
    int ok = 0;
    int n = 0;
    if (hasGroupFlag(16) && m_listC.size() > 0) {
        for (int i = 0; i < m_listC.size(); i++)
            if (m_flagsC.isSet(i))
                n++;
        if (n == m_listC.size())
            ok = 1;
    }
    return ok;
}

int CMostPropertyArrayValidity::areAllValid_5()
{
    int ok = 0;
    int n = 0;
    if (hasGroupFlag(8) && m_listB.size() > 0) {
        for (int i = 0; i < m_listB.size(); i++)
            if (m_flagsB.isSet(i))
                n++;
        if (n == m_listB.size())
            ok = 1;
    }
    return ok;
}

int CMostPropertyArrayValidity::areAllValid_6()
{
    int ok = 0;
    int n = 0;
    if (hasGroupFlag(16) && m_listC.size() > 0) {
        for (int i = 0; i < m_listC.size(); i++)
            if (m_flagsC.isSet(i))
                n++;
        if (n == m_listC.size())
            ok = 1;
    }
    return ok;
}

int CMostPropertyArrayValidity::areAllValid_7()
{
    int ok = 0;
    int n = 0;
    if (hasGroupFlag(8) && m_listB.size() > 0) {
        for (int i = 0; i < m_listB.size(); i++)
            if (m_flagsB.isSet(i))
                n++;
        if (n == m_listB.size())
            ok = 1;
    }
    return ok;
}

int CMostPropertyArrayValidity::areAllValid_8()
{
    int ok = 0;
    int n = 0;
    if (hasGroupFlag(16) && m_listC.size() > 0) {
        for (int i = 0; i < m_listC.size(); i++)
            if (m_flagsC.isSet(i))
                n++;
        if (n == m_listC.size())
            ok = 1;
    }
    return ok;
}

int CMostPropertyArrayValidity::areAllValid_9()
{
    int ok = 0;
    int n = 0;
    if (hasGroupFlag(8) && m_listB.size() > 0) {
        for (int i = 0; i < m_listB.size(); i++)
            if (m_flagsB.isSet(i))
                n++;
        if (n == m_listB.size())
            ok = 1;
    }
    return ok;
}

int CMostPropertyArrayValidity::areAllValid_10()
{
    int ok = 0;
    int n = 0;
    if (hasGroupFlag(16) && m_listC.size() > 0) {
        for (int i = 0; i < m_listC.size(); i++)
            if (m_flagsC.isSet(i))
                n++;
        if (n == m_listC.size())
            ok = 1;
    }
    return ok;
}
