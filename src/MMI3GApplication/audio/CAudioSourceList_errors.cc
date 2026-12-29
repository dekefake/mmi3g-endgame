/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CAudioSourceList6refuseERKiRKcS3_=0x083807e4 _ZN16CAudioVectorItem8doRejectERKiRKcS3_=0x083808a4 _ZN18CGAudioManagerBase15sendClientErrorEii=0x0838d844 _ZN18CGAudioManagerBase21sendRegistrationErrorEiii=0x0838cf84 */
class CGAudioManagerBase {
public:
    int sendRegistrationError(int id, int error, int info);
    int sendClientError(int id, int info);
};

class CAudioSourceList : public CGAudioManagerBase {
public:
    int refuse(const int &connection, const char &kind, const char &reason);
};

class CAudioVectorItem : public CGAudioManagerBase {
public:
    int doReject(const int &connection, const char &kind, const char &reason);
};

int CAudioSourceList::refuse(const int &connection, const char &kind, const char &reason)
{
    return sendRegistrationError((int)&connection, (unsigned char)kind, (unsigned char)reason);
}

int CAudioVectorItem::doReject(const int &connection, const char &, const char &reason)
{
    return sendClientError((int)&connection, (unsigned char)reason);
}
