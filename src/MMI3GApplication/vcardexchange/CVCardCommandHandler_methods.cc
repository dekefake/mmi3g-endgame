/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

class SVcardexchangeState_2;
class SVcardexchangeState;
class SVcardexchangeState_3;

class CVCardCommandHandler {
public:
    void moveFromBtInbox(int ids, int storage) __asm__("FUN_088a98f0");
    void importEntriesFromVector(int storage, int maxEntries, int entries) __asm__("FUN_088a9918");

    char m_unused0[24];
    SVcardexchangeState_2 *m_24;
    SVcardexchangeState *m_28;
};

class SVcardexchangeState_2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    void assign3(int, int) __asm__("FUN_088aa8ec");
};

class SVcardexchangeState {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    void assign4(int, int, int) __asm__("FUN_088aa11c");
};

class SData {
public:
    char m_unused0[20];
    SVcardexchangeState_3 *m_20;
};

class SVcardexchangeState_3 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    void assign(int, int) __asm__("FUN_088aacdc");
};

void assign2(SData *data, int value, int value2) __asm__("FUN_088a98c8");

void assign2(SData *data, int value, int value2)
{
    data->m_20->assign(value, value2);
    data->m_20->vf38();
}

void CVCardCommandHandler::moveFromBtInbox(int ids, int storage)
{
    m_24->assign3(ids, storage);
    m_24->vf38();
}

void CVCardCommandHandler::importEntriesFromVector(int storage, int maxEntries, int entries)
{
    m_28->assign4(storage, maxEntries, entries);
    m_28->vf38();
}
