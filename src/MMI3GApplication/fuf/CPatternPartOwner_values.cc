/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZNK17CPatternPartOwner9getValuesEv=0x08e70028 _ZGVZNK17CPatternPartOwner9getValuesEvE6values=0x09d11564 _ZZNK17CPatternPartOwner9getValuesEvE6values=0x09d1156c _ZN8CArcListC1Ev=0x08e727a8 _ZN8CArcListD1Ev=0x08e72778 __tcf_0=0x08e6f42c atexit=0x0804bfac */

class CArcList {
public:
    CArcList();
    ~CArcList();
    void resize(int count, void *const &fill) __asm__("FUN_08e65f58");
};

class CPatternPartsHolder {
public:
    void collectValues(CArcList &values) const __asm__("FUN_08e6ffdc");
};

class CPatternPartOwner {
public:
    const CArcList &getValues() const;

private:
    int m_0;
    CPatternPartsHolder m_parts;
};

const CArcList &CPatternPartOwner::getValues() const
{
    static CArcList values;
    values.resize(0, 0);
    m_parts.collectValues(values);
    return values;
}
