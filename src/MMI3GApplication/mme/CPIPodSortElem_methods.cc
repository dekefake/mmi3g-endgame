/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CPIPodSortElemC1EP6SData2Pv=0x087b3728 _ZN18CPlaylistEntryListC1Ev=0x08774414 _ZN19CFolderPendingStateC1Ev=0x087b9bf0 memcpy=0x08049910 */
class SData3;
class SData2;
class SData;

class CPIPodSortElem {
public:
    CPIPodSortElem(SData2 *object, void *value);

    int m_0;
    char m_4[16];
};

class CPlaylistEntryList {
public:
    CPlaylistEntryList();
    ~CPlaylistEntryList();

    char m_data0[44];
};

class CFolderPendingState {
public:
    CFolderPendingState();

    CPlaylistEntryList m_0;
    CPlaylistEntryList m_44;
};

class CPMMEPlayerFolderCtrl {
public:
    int stopQuery(SData3 *) __asm__("FUN_0879cea0");

    char m_data0[1172];
};

class SData3 {
public:
    char m_data[4];
};

class CPMMEPlayerFolderCtrl2 {
public:
    int requestNextFolderForTrack(const SData &) __asm__("FUN_087baeac");
    int stopQuery2(SData *data) __asm__("FUN_087bb07c");

    CPMMEPlayerFolderCtrl m_0;
    SData3 m_1172;
};

class SData2 {
public:
    int m_0;
};

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

CPIPodSortElem::CPIPodSortElem(SData2 *object, void *value)
    : m_0(object->m_0)
{
    memcpy(m_4, value, 16);
}

CFolderPendingState::CFolderPendingState()
{
}

int CPMMEPlayerFolderCtrl2::stopQuery2(SData *data)
{
    m_0.stopQuery(&m_1172);
    m_0.stopQuery(&m_1172);
    return requestNextFolderForTrack(*data);
}
