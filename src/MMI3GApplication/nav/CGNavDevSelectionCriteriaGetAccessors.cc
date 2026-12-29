/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SGNavDevSelectionCriteriaGetData {
public:
    int m_0;
};

class CGNavDevSelectionCriteriaGet {
public:
    int vf0c() const __asm__("FUN_08da2c54");
    SGNavDevSelectionCriteriaGetData *vf28() __asm__("FUN_08da2c78");

private:
    int m_0[12];
    SGNavDevSelectionCriteriaGetData m_48;
    int m_52[3];
    int m_requestHandle;
};

int CGNavDevSelectionCriteriaGet::vf0c() const
{
    return m_requestHandle;
}

SGNavDevSelectionCriteriaGetData *CGNavDevSelectionCriteriaGet::vf28()
{
    return &m_48;
}
