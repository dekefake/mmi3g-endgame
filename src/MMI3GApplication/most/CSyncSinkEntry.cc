/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CSyncSinkEntryC1ERKiS1_=0x09037260 */

class CSyncSinkEntry {
public:
    CSyncSinkEntry(const int &key, const int &value);

private:
    int m_0;
    int m_4;
};

CSyncSinkEntry::CSyncSinkEntry(const int &key, const int &value)
    : m_0(key), m_4(value)
{
}
