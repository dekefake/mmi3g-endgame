/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CMostCastValue {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual int setValue(int value);
};
struct CMostCastContainer {
    char m_pad0[132];
    char m_dirtyFlags[16];
};
int mostFlagTest(char *flags, int bit) __asm__("FUN_0809b520");
void mostFlagSet(char *flags, int bit) __asm__("FUN_0809b566");
CMostCastValue *resolveMostCastField(void *self, int idx, int fieldId, int typeId, CMostCastContainer **outCont) __asm__("FUN_08c65998");

class CMostCastPropertyHandler {
public:
    int setCastFieldA(int idx, int value) __asm__("FUN_091f8650");
    int setCastFieldB(int idx, int value) __asm__("FUN_091f86c8");
    int setCastFieldC(int idx, int value) __asm__("FUN_091f8d48");
    int setCastFieldD(int idx, int value) __asm__("FUN_091f9504");
};
int CMostCastPropertyHandler::setCastFieldA(int idx, int value)
{
    int changed = 0;
    CMostCastContainer *cont = (CMostCastContainer *)changed;
    CMostCastValue *field = resolveMostCastField(this, idx, 1, 6, &cont);
    if (field && cont) {
        changed = field->setValue((unsigned char)value);
        if (!mostFlagTest(cont->m_dirtyFlags, 1) && changed)
            mostFlagSet(cont->m_dirtyFlags, 1);
    }
    return changed;
}

int CMostCastPropertyHandler::setCastFieldB(int idx, int value)
{
    int changed = 0;
    CMostCastContainer *cont = (CMostCastContainer *)changed;
    CMostCastValue *field = resolveMostCastField(this, idx, 2, 6, &cont);
    if (field && cont) {
        changed = field->setValue((unsigned char)value);
        if (!mostFlagTest(cont->m_dirtyFlags, 2) && changed)
            mostFlagSet(cont->m_dirtyFlags, 2);
    }
    return changed;
}

int CMostCastPropertyHandler::setCastFieldC(int idx, int value)
{
    int changed = 0;
    CMostCastContainer *cont = (CMostCastContainer *)changed;
    CMostCastValue *field = resolveMostCastField(this, idx, 1, 6, &cont);
    if (field && cont) {
        changed = field->setValue((unsigned char)value);
        if (!mostFlagTest(cont->m_dirtyFlags, 1) && changed)
            mostFlagSet(cont->m_dirtyFlags, 1);
    }
    return changed;
}

int CMostCastPropertyHandler::setCastFieldD(int idx, int value)
{
    int changed = 0;
    CMostCastContainer *cont = (CMostCastContainer *)changed;
    CMostCastValue *field = resolveMostCastField(this, idx, 1, 6, &cont);
    if (field && cont) {
        changed = field->setValue((unsigned char)value);
        if (!mostFlagTest(cont->m_dirtyFlags, 1) && changed)
            mostFlagSet(cont->m_dirtyFlags, 1);
    }
    return changed;
}

extern const char g_motherArrayMapFile[] __asm__("s_099ef264");
void mostAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
struct CMostArraySpan {
    char m_pad0[8];
    unsigned short m_firstId;
    unsigned short m_length;
};
class CHBFunctionPropMotherArrayMap {
public:
    int indexOf(int id) __asm__("FUN_080a19b0");
    bool containsInSpan(int id, int expectedOffset, CMostArraySpan *span) __asm__("FUN_0923ba48");
};
bool CHBFunctionPropMotherArrayMap::containsInSpan(int id, int expectedOffset, CMostArraySpan *span)
{
    bool found = false;
    if (!span) {
        mostAssertFailed(0x705, g_motherArrayMapFile);
    } else {
        int firstIdx = indexOf(span->m_firstId);
        int targetIdx = indexOf(id);
        if (((firstIdx != -1) & (targetIdx != -1)) != 0)
            if (targetIdx >= firstIdx) {
                int delta = targetIdx - firstIdx;
                if (delta <= span->m_length) {
                    if (expectedOffset == -1)
                        found = true;
                    else
                        found = expectedOffset == delta;
                }
            }
    }
    return found;
}
