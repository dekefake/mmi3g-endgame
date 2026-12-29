/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CHBOwnerItems {
public:
    void removeAll() __asm__("FUN_08097af4");
};

class CPhonebookFunction400 {
public:
    void reset() __asm__("FUN_090085dc");

    int m_0[129];
    CHBOwnerItems m_items;
};

class CPhonebookFunction410 {
public:
    void reset() __asm__("FUN_0900867c");

    int m_0[129];
    CHBOwnerItems m_items;
};

class CPhonebookFunction420 {
public:
    void reset() __asm__("FUN_0900871c");

    int m_0[129];
    CHBOwnerItems m_items;
};

class CPhonebookFunction430 {
public:
    void reset() __asm__("FUN_090087bc");

    int m_0[129];
    CHBOwnerItems m_items;
};

class CPhonebookFunction500 {
public:
    void reset() __asm__("FUN_0900885c");

    int m_0[129];
    CHBOwnerItems m_items;
};

class CPhonebookFunction600 {
public:
    void reset() __asm__("FUN_090088fc");

    int m_0[129];
    CHBOwnerItems m_items;
};

void CPhonebookFunction400::reset()
{
    m_items.removeAll();
}

void CPhonebookFunction410::reset()
{
    m_items.removeAll();
}

void CPhonebookFunction420::reset()
{
    m_items.removeAll();
}

void CPhonebookFunction430::reset()
{
    m_items.removeAll();
}

void CPhonebookFunction500::reset()
{
    m_items.removeAll();
}

void CPhonebookFunction600::reset()
{
    m_items.removeAll();
}
