/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
#pragma interface

class CHBPairList
{
public:
    CHBPairList &operator=(const CHBPairList &other) __asm__("FUN_080b1208");
    int m_0[4];
};

class CHBString
{
public:
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");
    int m_0;
};

struct SDestinationsInfo {
    CHBPairList m_names;
    CHBPairList m_values;
    int m_count;
    CHBString m_title;
};

class CAttributeListener
{
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void changed();
};

class CGSNavDestinationsInfoAttribute
{
public:
    void set(const CHBPairList &names, const CHBPairList &values, int count,
             const CHBString &title) __asm__("FUN_08dbfdc0");
    CAttributeListener *m_listener;
    SDestinationsInfo *m_info;
};

void CGSNavDestinationsInfoAttribute::set(const CHBPairList &names, const CHBPairList &values, int count,
                                          const CHBString &title)
{
    m_info->m_names = names;
    m_info->m_values = values;
    m_info->m_count = count;
    m_info->m_title = title;
    if (m_listener)
        m_listener->changed();
}
