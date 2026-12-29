/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CStateConnected {
public:
    const char *getName() const __asm__("FUN_08383cf8");
};

class CStateFadedIn {
public:
    const char *getName() const __asm__("FUN_08383f08");
};

class CStateFadedOut {
public:
    const char *getName() const __asm__("FUN_08383e00");
};

class CStatePendingAudioSettings {
public:
    const char *getName() const __asm__("FUN_08383d7c");
};

class CStatePendingChangeAudioSettings {
public:
    const char *getName() const __asm__("FUN_08383f8c");
};

class CStatePendingFadeIn {
public:
    const char *getName() const __asm__("FUN_08383e84");
};

class CStatePendingFadeOut {
public:
    const char *getName() const __asm__("FUN_08384010");
};

class CStatePendingReject {
public:
    const char *getName() const __asm__("FUN_08384118");
};

class CStatePendingResourceRequest {
public:
    const char *getName() const __asm__("FUN_08383c74");
};

class CStateStopped {
public:
    const char *getName() const __asm__("FUN_08384094");
};

class CStateUnused {
public:
    const char *getName() const __asm__("FUN_08383bf0");
};

extern const char namePendingReject[] __asm__("s_094e2d9c");
extern const char nameStopped[] __asm__("s_094e2db0");
extern const char textCStatePendingChangeAudioSettings[] __asm__("s_094e2dc0");
extern const char namePendingFadeOut[] __asm__("s_094e2de4");
extern const char nameFadedIn[] __asm__("s_094e2dfc");
extern const char namePendingFadeIn[] __asm__("s_094e2e0c");
extern const char nameFadedOut[] __asm__("s_094e2e20");
extern const char textCStatePendingAudioSettings[] __asm__("s_094e2e30");
extern const char nameConnected[] __asm__("s_094e2e4c");
extern const char textCStatePendingResourceRequest[] __asm__("s_094e2e5c");
extern const char nameUnused[] __asm__("s_094e2e7c");

const char *CStateUnused::getName() const
{
    return nameUnused;
}

const char *CStatePendingResourceRequest::getName() const
{
    return textCStatePendingResourceRequest;
}

const char *CStateConnected::getName() const
{
    return nameConnected;
}

const char *CStatePendingAudioSettings::getName() const
{
    return textCStatePendingAudioSettings;
}

const char *CStateFadedOut::getName() const
{
    return nameFadedOut;
}

const char *CStatePendingFadeIn::getName() const
{
    return namePendingFadeIn;
}

const char *CStateFadedIn::getName() const
{
    return nameFadedIn;
}

const char *CStatePendingChangeAudioSettings::getName() const
{
    return textCStatePendingChangeAudioSettings;
}

const char *CStatePendingFadeOut::getName() const
{
    return namePendingFadeOut;
}

const char *CStateStopped::getName() const
{
    return nameStopped;
}

const char *CStatePendingReject::getName() const
{
    return namePendingReject;
}
