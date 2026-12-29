/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CBrowserErrorC2ERKS_=0x08f66bb8 _ZN23CBrowserMemoryErrorDataC1ERKS_=0x083b736c */

class CBrowserError {
public:
    CBrowserError(const CBrowserError &other);

    int m_0;
};

class CBrowserMemoryErrorData : public CBrowserError {
public:
    CBrowserMemoryErrorData(const CBrowserMemoryErrorData &other);
};

CBrowserMemoryErrorData::CBrowserMemoryErrorData(const CBrowserMemoryErrorData &other)
    : CBrowserError(other)
{
}
