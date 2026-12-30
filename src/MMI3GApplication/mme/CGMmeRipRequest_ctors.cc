/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CGMmeRipRequestC1ERK9CHBStringyi=0x083e8270 _ZN15CGMmeRipRequestC1Eiyy=0x083e8170 _ZN15CGMmeRipRequestC1Eyii=0x083e8388 _ZN9CHBStringC1ERKS_=0x08078b38 _ZTV15CGMmeRipRequest=0x094fef9c */
#include "CHBString.h"

class CGMmeRipRequest {
public:
    CGMmeRipRequest(int type, unsigned long long id, unsigned long long option);
    CGMmeRipRequest(const CHBString &filename, unsigned long long fileId, int startMode);
    CGMmeRipRequest(unsigned long long folderId, int recursiveMode, int deleteMode);
    virtual ~CGMmeRipRequest();

private:
    int m_type;
    unsigned long long m_id;
    union {
        unsigned long long m_option;
        int m_startMode;
    };
    CHBString m_name;
    CHBString m_value;
    int m_mode;
    CGMmeRipRequest *m_next;
};

CGMmeRipRequest::CGMmeRipRequest(int type, unsigned long long id, unsigned long long option)
    : m_mode(0), m_next(0)
{
    m_type = type;
    m_id = id;
    m_option = option;
}

CGMmeRipRequest::CGMmeRipRequest(const CHBString &filename, unsigned long long fileId, int startMode)
    : m_type(4), m_name(filename), m_mode(0), m_next(0)
{
    m_id = fileId;
    m_startMode = startMode;
}

CGMmeRipRequest::CGMmeRipRequest(unsigned long long folderId, int recursiveMode, int deleteMode)
    : m_type(15), m_id(folderId), m_startMode(recursiveMode), m_mode(deleteMode), m_next(0)
{
}
