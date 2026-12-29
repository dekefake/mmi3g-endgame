/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CHBString;
struct CUdNode;

class CUdFileMapBase {
public:
    const CHBString &key(CUdNode *n) const __asm__("FUN_08c7c428");
};

class CUdFileMap : public CUdFileMapBase {
public:
    const CHBString &key(CUdNode *n) const __asm__("FUN_087f2b24");
};

const CHBString &CUdFileMap::key(CUdNode *n) const
{
    return CUdFileMapBase::key(n);
}
