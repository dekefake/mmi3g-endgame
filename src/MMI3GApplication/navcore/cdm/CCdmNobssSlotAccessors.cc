/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void cdmLogBoundsError(void *logger, const char *source, int level, int line, unsigned index) __asm__("FUN_08e832b0");
extern char g_cdmLogger[] __asm__("d_09a5b6a4");
extern const char s_cdmNobssSource[] __asm__("s_098783c8");

struct SCdmNobssSlot {
    int m_field0;
    int m_field1;
    int m_field2;
    int m_field3;
    int m_field4;
    int m_field5;
    int m_field6;
    int m_field7;
    int m_field8;
    int m_field9;
    int m_field10;
};

struct SCdmNobssTable {
    char m_header[24];
    SCdmNobssSlot m_slots[64];
};

class CCdmNobssManagement {
public:
    void setSlotField52(unsigned index, int value) __asm__("FUN_08e8e1c8");
    void setSlotField56(unsigned index, int value) __asm__("FUN_08e8e294");
    void setSlotField40(unsigned index, int value) __asm__("FUN_08e8e31c");
    void setSlotField44(unsigned index, int value) __asm__("FUN_08e8e3a4");
    void setSlotField28(unsigned index, int value) __asm__("FUN_08e8e42c");
    void setSlotField48(unsigned index, int value) __asm__("FUN_08e8e470");
    void setSlotField36(unsigned index, int value) __asm__("FUN_08e8e4b4");
    int getSlotField24(unsigned index) __asm__("FUN_08e8e08c");
    int getSlotField40(unsigned index) __asm__("FUN_08e8e184");
    int getSlotField52(unsigned index) __asm__("FUN_08e8e20c");
    int getSlotField56(unsigned index) __asm__("FUN_08e8e2d8");
    int getSlotField44(unsigned index) __asm__("FUN_08e8e360");
    int getSlotField28(unsigned index) __asm__("FUN_08e8e3e8");

private:
    char m_0[12];
    SCdmNobssTable *m_table;
};

void CCdmNobssManagement::setSlotField52(unsigned index, int value)
{
    if (index > 63)
        cdmLogBoundsError(g_cdmLogger, s_cdmNobssSource, -1, 1037, index);
    else
        m_table->m_slots[index].m_field7 = value;
}
void CCdmNobssManagement::setSlotField56(unsigned index, int value)
{
    if (index > 63)
        cdmLogBoundsError(g_cdmLogger, s_cdmNobssSource, -1, 1095, index);
    else
        m_table->m_slots[index].m_field8 = value;
}
void CCdmNobssManagement::setSlotField40(unsigned index, int value)
{
    if (index > 63)
        cdmLogBoundsError(g_cdmLogger, s_cdmNobssSource, -1, 1128, index);
    else
        m_table->m_slots[index].m_field4 = value;
}
void CCdmNobssManagement::setSlotField44(unsigned index, int value)
{
    if (index > 63)
        cdmLogBoundsError(g_cdmLogger, s_cdmNobssSource, -1, 1162, index);
    else
        m_table->m_slots[index].m_field5 = value;
}
void CCdmNobssManagement::setSlotField28(unsigned index, int value)
{
    if (index > 63)
        cdmLogBoundsError(g_cdmLogger, s_cdmNobssSource, -1, 1196, index);
    else
        m_table->m_slots[index].m_field1 = value;
}
void CCdmNobssManagement::setSlotField48(unsigned index, int value)
{
    if (index > 63)
        cdmLogBoundsError(g_cdmLogger, s_cdmNobssSource, -1, 1213, index);
    else
        m_table->m_slots[index].m_field6 = value;
}
void CCdmNobssManagement::setSlotField36(unsigned index, int value)
{
    if (index > 63)
        cdmLogBoundsError(g_cdmLogger, s_cdmNobssSource, -1, 1230, index);
    else
        m_table->m_slots[index].m_field3 = value;
}
int CCdmNobssManagement::getSlotField24(unsigned index)
{
    int result;
    if (index > 63) {
        cdmLogBoundsError(g_cdmLogger, s_cdmNobssSource, -1, 955, index);
        result = 0;
    } else
        result = m_table->m_slots[index].m_field0;
    return result;
}
int CCdmNobssManagement::getSlotField40(unsigned index)
{
    int result;
    if (index > 63) {
        cdmLogBoundsError(g_cdmLogger, s_cdmNobssSource, -1, 1020, index);
        result = 0;
    } else
        result = m_table->m_slots[index].m_field4;
    return result;
}
int CCdmNobssManagement::getSlotField52(unsigned index)
{
    int result;
    if (index > 63) {
        cdmLogBoundsError(g_cdmLogger, s_cdmNobssSource, -1, 1053, index);
        result = 0;
    } else
        result = m_table->m_slots[index].m_field7;
    return result;
}
int CCdmNobssManagement::getSlotField56(unsigned index)
{
    int result;
    if (index > 63) {
        cdmLogBoundsError(g_cdmLogger, s_cdmNobssSource, -1, 1111, index);
        result = 0;
    } else
        result = m_table->m_slots[index].m_field8;
    return result;
}
int CCdmNobssManagement::getSlotField44(unsigned index)
{
    int result;
    if (index > 63) {
        cdmLogBoundsError(g_cdmLogger, s_cdmNobssSource, -1, 1145, index);
        result = 0;
    } else
        result = m_table->m_slots[index].m_field5;
    return result;
}
int CCdmNobssManagement::getSlotField28(unsigned index)
{
    int result;
    if (index > 63) {
        cdmLogBoundsError(g_cdmLogger, s_cdmNobssSource, -1, 1179, index);
        result = 0;
    } else
        result = m_table->m_slots[index].m_field1;
    return result;
}
