/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CLongLongListD1Ev=0x08788060 _ZN13CLongLongListC1ERS_=0x087d1a14 */
class SAIdList {
public:
    SAIdList &operator=(SAIdList &) __asm__("FUN_0887d848");

    int m_value;
    int m_pad[4];
};

class CLongLongList : public SAIdList {
public:
    ~CLongLongList();
    CLongLongList(CLongLongList &);
    const int &at(int) __asm__("FUN_08788888");
};

void handle2(CLongLongList *, const int &) __asm__("FUN_088a2594");
void handle(int, CLongLongList *longLongList, CLongLongList *longLongList2) __asm__("FUN_088a25cc");

void handle(int, CLongLongList *longLongList, CLongLongList *longLongList2)
{
    CLongLongList longLongList3(*longLongList);
    for (int i = 0; i < longLongList2->m_value; i++)
        handle2(&longLongList3, longLongList2->at(i));
    *longLongList2 = longLongList3;
}
