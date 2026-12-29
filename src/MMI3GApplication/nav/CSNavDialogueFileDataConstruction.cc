/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN25CSNavDialogueFileDataDataD1Ev=0x08dc0bd0 _ZN21CSNavDialogueFileDataD1Ev=0x08dc0c28 */

class CSNavDialogueFileDataData {
public:
    ~CSNavDialogueFileDataData();

    int m_0;
};

class CSNavDialogueFileData {
public:
    ~CSNavDialogueFileData();

private:
    int m_0;
    CSNavDialogueFileDataData m_4;
};

CSNavDialogueFileData::~CSNavDialogueFileData()
{
    m_0 = 0;
}
