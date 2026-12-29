/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CPIPodSortElem;
class CPMMEPlayerFolderCtrlSetMode;
class SLastModesQuery;

class CFolderMediaSync {
public:
    void addListener(unsigned id, CPMMEPlayerFolderCtrlSetMode *listener) __asm__("FUN_0918d6a4");
};

class CPIPodSortList {
public:
    CPIPodSortElem &operator[](int i) const __asm__("FUN_087b4358");

    int m_0;
};

class CLastModesQueryMap : public CPIPodSortList {
public:
    SLastModesQuery &at(int i) __asm__("FUN_087b43a4");
};

class CMediaBaseClient {
public:
    int m_0;
};

class CMediaStore {
public:
    void addListener(unsigned event, CMediaBaseClient *listener) __asm__("FUN_08465b40");
};

class SLastModesQuery {
public:
    int m_0;
};

class CPIPodSortElem {
public:
    int m_0;
    SLastModesQuery m_4;
};

class CPMMEPlayerFolderCtrlSetMode {
public:
    void prepare() __asm__("FUN_087b2b1c");

    int m_0[4];
    CMediaBaseClient m_16;
    int m_20[51];
    CFolderMediaSync *m_224;
    CMediaStore *m_228;
};

void CPMMEPlayerFolderCtrlSetMode::prepare()
{
    m_224->addListener(-1073741824, this);
    m_224->addListener(-1073741821, this);
    m_228->addListener(-2147483647, &m_16);
}

SLastModesQuery &CLastModesQueryMap::at(int i)
{
    return operator[](i).m_4;
}
