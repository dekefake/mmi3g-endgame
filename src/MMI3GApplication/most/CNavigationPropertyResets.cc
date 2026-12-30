/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CHBFunctionMask {
public:
    void set(int first, int last) __asm__("FUN_0809b69c");

private:
    int m_0[3];
};

class CMostErrorResult {
public:
    int m_0[33];
    CHBFunctionMask m_required;
    CHBFunctionMask m_received;
};

class CNavigationProperty275 {
public:
    void resetError(CMostErrorResult *result) __asm__("FUN_08193acc");
};

class CNavigationProperty742 {
public:
    void resetError(CMostErrorResult *result) __asm__("FUN_081a5888");
};

void CNavigationProperty275::resetError(CMostErrorResult *result)
{
    if (result) {
        result->m_required.set(1, 0);
        result->m_received.set(1, 0);
    }
}

void CNavigationProperty742::resetError(CMostErrorResult *result)
{
    if (result) {
        result->m_required.set(1, 0);
        result->m_received.set(1, 0);
    }
}
