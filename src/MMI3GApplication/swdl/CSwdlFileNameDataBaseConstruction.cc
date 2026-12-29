/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN25CSwdlFileNameDataBaseBaseD2Ev=0x086ec4fc _ZN21CSwdlFileNameDataBaseD2Ev=0x086ec554 */

class CSwdlFileNameDataBaseBase {
public:
    ~CSwdlFileNameDataBaseBase();

    int m_0;
};

class CSwdlFileNameDataBase : public CSwdlFileNameDataBaseBase {
public:
    ~CSwdlFileNameDataBase();
};

CSwdlFileNameDataBase::~CSwdlFileNameDataBase()
{
}
