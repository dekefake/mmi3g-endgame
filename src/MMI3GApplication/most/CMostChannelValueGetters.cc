/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CMostChannelItem {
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
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual int getSlot24();
    virtual void v25();
    virtual int getSlot26();
    virtual int getSlot27();
    virtual int getSlot28();
    virtual void v29();
    virtual int getSlot30();
    virtual int getSlot31();
};
struct CMostChannelVector {
    CMostChannelItem **at(int index) __asm__("FUN_0807193c");
};
class CMostChannelAccessor {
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
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void selectChannel(unsigned char index);
    int getChannelField_0(CMostChannelVector *list, int index) __asm__("FUN_08c62368");
    int getChannelField_1(CMostChannelVector *list, int index) __asm__("FUN_08c623bc");
    int getChannelField_2(CMostChannelVector *list, int index) __asm__("FUN_08c6248c");
    int getChannelField_3(CMostChannelVector *list, int index) __asm__("FUN_08c624e0");
    int getChannelField_4(CMostChannelVector *list, int index) __asm__("FUN_08c625b0");
    int getChannelField_5(CMostChannelVector *list, int index) __asm__("FUN_08c626d8");
private:
    char m_pad4[420];
    unsigned char m_maxChannels;
};

int CMostChannelAccessor::getChannelField_0(CMostChannelVector *list, int index)
{
    int result = 0;
    if (index < m_maxChannels) {
        selectChannel(index + 1);
        CMostChannelItem *item = *list->at(index);
        result = item->getSlot30();
    }
    return result;
}

int CMostChannelAccessor::getChannelField_1(CMostChannelVector *list, int index)
{
    int result = 0;
    if (index < m_maxChannels) {
        selectChannel(index + 1);
        CMostChannelItem *item = *list->at(index);
        result = item->getSlot26();
    }
    return result;
}

int CMostChannelAccessor::getChannelField_2(CMostChannelVector *list, int index)
{
    int result = 0;
    if (index < m_maxChannels) {
        selectChannel(index + 1);
        CMostChannelItem *item = *list->at(index);
        result = item->getSlot31();
    }
    return result;
}

int CMostChannelAccessor::getChannelField_3(CMostChannelVector *list, int index)
{
    int result = 0;
    if (index < m_maxChannels) {
        selectChannel(index + 1);
        CMostChannelItem *item = *list->at(index);
        result = item->getSlot28();
    }
    return result;
}

int CMostChannelAccessor::getChannelField_4(CMostChannelVector *list, int index)
{
    int result = 0;
    if (index < m_maxChannels) {
        selectChannel(index + 1);
        CMostChannelItem *item = *list->at(index);
        result = item->getSlot27();
    }
    return result;
}

int CMostChannelAccessor::getChannelField_5(CMostChannelVector *list, int index)
{
    int result = 0;
    if (index < m_maxChannels) {
        selectChannel(index + 1);
        CMostChannelItem *item = *list->at(index);
        result = item->getSlot24();
    }
    return result;
}
