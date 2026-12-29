/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SPhonebookStorageProtocolsEntry;
class SStorageProtocol;

class CPhonebookStorageProtocols {
public:
    SPhonebookStorageProtocolsEntry &doAt(int i) __asm__("FUN_08989988");
    SStorageProtocol &at(int i) __asm__("FUN_089899c0");
};

class SStorageProtocol {
public:
    int m_0;
};

class SPhonebookStorageProtocolsEntry {
public:
    int m_0;
    SStorageProtocol m_4;
};

SStorageProtocol &CPhonebookStorageProtocols::at(int i)
{
    return doAt(i).m_4;
}
