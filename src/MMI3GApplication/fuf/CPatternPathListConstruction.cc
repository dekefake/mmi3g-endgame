/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CPatternPathList=0x0986dbd8 _ZN20CPatternPathListBaseC2Ev=0x08e62d18 _ZN16CPatternPathListC1ER11CPatternRef=0x08e647a8 */

#pragma interface

class CPatternRef;

class CPatternPathListBase {
public:
    CPatternPathListBase();
    virtual ~CPatternPathListBase();
};

class CPatternPathList : public CPatternPathListBase {
public:
    CPatternPathList(CPatternRef &patternRef);
    virtual ~CPatternPathList();

private:
    CPatternRef *m_4;
};

CPatternPathList::CPatternPathList(CPatternRef &patternRef)
{
    m_4 = &patternRef;
}
