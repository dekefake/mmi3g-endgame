/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV24CASWDLFileCopyInfoVector=0x095b0828 _ZN28CASWDLFileCopyInfoVectorBaseC2Ev=0x0863d5d4 _ZN24CASWDLFileCopyInfoVectorC1ERKS_=0x0863d5f4 */

#pragma interface

struct CASWDLFileCopyInfo;

class CASWDLFileCopyInfoVectorBase {
public:
    CASWDLFileCopyInfoVectorBase();
    virtual ~CASWDLFileCopyInfoVectorBase();
};

class CASWDLFileCopyInfoVectorMember4 {
public:
    CASWDLFileCopyInfo &operator[](int i) __asm__("FUN_0863d72c");
};

class CASWDLFileCopyInfoVector : public CASWDLFileCopyInfoVectorBase {
public:
    CASWDLFileCopyInfoVector(const CASWDLFileCopyInfoVector &other);
    virtual ~CASWDLFileCopyInfoVector();
    CASWDLFileCopyInfo &operator[](int i) __asm__("FUN_0863d768");

private:
    CASWDLFileCopyInfoVectorMember4 m_4;
};

CASWDLFileCopyInfoVector::CASWDLFileCopyInfoVector(const CASWDLFileCopyInfoVector &other)
{
}

CASWDLFileCopyInfo &CASWDLFileCopyInfoVector::operator[](int i)
{
    return m_4.operator[](i);
}
