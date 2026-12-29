/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CBrowserSerializableD2Ev=0x08f66bcc _ZN23CBrowserMemoryErrorDataD1Ev=0x083a5424 */

class CBrowserSerializable {
public:
    ~CBrowserSerializable();

    int m_0;
};

class CBrowserMemoryErrorData : public CBrowserSerializable {
public:
    ~CBrowserMemoryErrorData();
};

CBrowserMemoryErrorData::~CBrowserMemoryErrorData()
{
}
