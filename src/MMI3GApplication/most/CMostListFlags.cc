/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMostDuplicateFlagListAlpha {
public:
    int allowsDuplicates() const __asm__("FUN_0903bf34");

private:
    int m_pad[5];
    int m_allowDuplicates;
};

int CMostDuplicateFlagListAlpha::allowsDuplicates() const
{
    return m_allowDuplicates != 0;
}

class CMostDuplicateFlagListBeta {
public:
    int allowsDuplicates() const __asm__("FUN_09043b62");

private:
    int m_pad[10];
    int m_allowDuplicates;
};

int CMostDuplicateFlagListBeta::allowsDuplicates() const
{
    return m_allowDuplicates != 0;
}
