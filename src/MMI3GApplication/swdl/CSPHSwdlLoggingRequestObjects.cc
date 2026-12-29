/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9CHBStringD2Ev=0x08077774 _ZN22CSPHSwdlLoggingRequestD1Ev=0x08725068 */

class CHBString {
public:
    ~CHBString();

    int m_0;
};

class CSPHSwdlLoggingRequest : public CHBString {
public:
    ~CSPHSwdlLoggingRequest();
};

CSPHSwdlLoggingRequest::~CSPHSwdlLoggingRequest()
{
}
