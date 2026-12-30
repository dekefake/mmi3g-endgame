/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SpeakerClass;

struct Phrase {
    char m_pad0[4];
    int m_kind;
};

struct Config {
    char m_pad0[4];
    int m_route;
    int m_mode;
    void *m_entries;
    int m_changes;
};

struct Roundabout {
    char m_pad0[8];
    void *m_numbers;
    void *m_phrase;
    char m_pad10[162];
    char m_phraseText[512];
    char m_numberText[4];
};

struct Street {
    char m_pad0[208];
    int m_name;
    char m_padd4[160];
    char m_type[150];
    char m_district[150];
    int m_hasNumber;
};

struct Component {
    char m_pad0[144];
    char m_name[4];
    char m_path[4];
};

struct Volume {
    int m_level;
};

struct SpeakerClass {
    char m_pad0[144];
    int (*m_getIndex)();
};

struct Speaker {
    struct SpeakerClass *m_class;
};

extern char arrivalWords[] __asm__("d_0946a574");
extern char fileName[] __asm__("s_0946a860");
extern char infoTrace[] __asm__("d_09cb7b44");
extern char mapConfigs[] __asm__("d_09cd11c4");
extern char arrowConfigs[] __asm__("d_09cd1194");
extern char quietConfigs[] __asm__("d_09cd1158");
extern char textCompact[] __asm__("s_0946ab00");
extern char textQuiet[] __asm__("s_0946ab18");
extern char textNormal[] __asm__("s_0946aaec");
extern char textConfigChange[] __asm__("s_0946ab2c");
extern char numberSeparator[] __asm__("d_09471354");
extern char numberEnd[] __asm__("d_09471358");
extern char hourPrefix[] __asm__("d_09476b08");
extern const char *hourWords[] __asm__("d_094770a4");
extern char emptyText[] __asm__("d_0947bbf0");
extern char mainDatabase[] __asm__("d_09cd1b70");
extern char secWarning[] __asm__("d_09cd842c");
extern char textOpenFailed[] __asm__("s_0947ced8");
extern char secCommandName[] __asm__("d_0947d888");
extern int volumeKey[] __asm__("d_09a32fdc");
extern int speakerKey[] __asm__("d_09a32fe0");
extern int speakerValues[] __asm__("d_09a32fe4");

void findStreetNumber(int *name) __asm__("FUN_082ce950");
void keepLetters(char *text) __asm__("FUN_082ceb50");
void lowerText(char *text) __asm__("FUN_082ce118");
void spreadLetters(char *text, int separator) __asm__("FUN_082cede8");
int putText(void *text, const char *words) __asm__("FUN_082cd150");
int unknownPhrase(struct Phrase *phrase, void *text) __asm__("FUN_082d1410");
void assertFailed(int level, const char *file, int line) __asm__("FUN_08e8ba78");
int startMessage(void *message, int kind) __asm__("FUN_08e81570");
int putBits(void *message, unsigned value, int count) __asm__("FUN_082d14c4");
int putMessageText(void *message, const char *text, int length) __asm__("FUN_08e8159c");
int endMessage(void *message) __asm__("FUN_08e816a0");
void putAttributes(void *self, void *message, const void *attributes) __asm__("FUN_082d1674");
void rgTrace(void *context, const char *format, ...) __asm__("FUN_08e832b0");
int routeMode(int route, int kind) __asm__("FUN_0829ac84");
int appendText(void *text, const char *part) __asm__("FUN_082ac340");
void appendNumber(void *text, int isFinal, int value, int isMasculine) __asm__("FUN_082da4e8");
int isRerouteNeeded(void *decision) __asm__("FUN_082e6a92");
void sendReroute(void *decision) __asm__("FUN_082bba4c");
void forceCalculation(void *decision) __asm__("FUN_082bb932");
void splitNumber(void *numbers) __asm__("FUN_082d0318");
void readForm(void *numbers, char *text) __asm__("FUN_082d0370");
const char *formText(char *text) __asm__("FUN_082ccc94");
void clearPhrase(void *phrase) __asm__("FUN_082ee856");
void appendManeuver(void *phrase, char *text) __asm__("FUN_082d1448");
const char *phraseText(char *text) __asm__("FUN_082ccca4");
char *copyName(char *target, const char *source, unsigned size) __asm__("FUN_0804b1ac");
int resetDatabase(void *database) __asm__("FUN_0827d974");
int openDatabase(void) __asm__("FUN_08ec0e3c");
int setLayerFilter(int filter) __asm__("FUN_0827275c");
void *secDriver(void) __asm__("FUN_082f6938");
void initializeDriver(void *driver) __asm__("FUN_082f3034");
void addCommand(const char *name, const char *(*command)(const char *command)) __asm__("FUN_08e85280");
const char *executeSecCommand(const char *command) __asm__("FUN_082f6b14");
void runDriver(void *driver) __asm__("FUN_082f326c");
int setSpeechValue(void *speaker, int key, int value) __asm__("FUN_08e5a4b0");

void normalizeStreet(struct Street *street) __asm__("FUN_082cee70");
int appendArrival(struct Phrase *phrase, void *text) __asm__("FUN_082d0fdc");
int sendText(void *self, void *message, const char *text, int length) __asm__("FUN_082d158c");
int sendPhoneme(void *self, void *message, const char *text, int length) __asm__("FUN_082d1600");
int sendAttributes(void *self, void *message, const void *attributes) __asm__("FUN_082d1708");
int sendChangedAttributes(void *self, void *message, const void *attributes) __asm__("FUN_082d174c");
void selectConfig(struct Config *config) __asm__("FUN_082d2890");
void updateConfig(struct Config *config, int route) __asm__("FUN_082d2994");
int appendSpokenNumber(void *text, int isFinal, int value, int isMasculine) __asm__("FUN_082da7e4");
int appendHour(void *text, unsigned hour) __asm__("FUN_082e08d4");
void checkReroute(void *unused, void *decision) __asm__("FUN_082e6ce0");
const char *getNumberText(struct Roundabout *roundabout) __asm__("FUN_082ee890");
const char *getPhraseText(struct Roundabout *roundabout) __asm__("FUN_082ee968");
void setComponentName(struct Component *component, const char *name) __asm__("FUN_082f1c88");
void setComponentPath(struct Component *component, const char *path) __asm__("FUN_082f1cb4");
int reopenDatabase(void) __asm__("FUN_082f2fec");
void startSecDriver(void) __asm__("FUN_082f697c");
int setSpeechVolume(void *speaker, const struct Volume *volume) __asm__("FUN_082f95e4");
int setSpeaker(struct Speaker *speaker) __asm__("FUN_082f9604");

void normalizeStreet(struct Street *street)
{
    if (street->m_name) {
        if (street->m_hasNumber)
            findStreetNumber(&street->m_name);
        if (street->m_type[0]) {
            keepLetters(street->m_type);
            lowerText(street->m_type);
            spreadLetters(street->m_type, 32);
        }
        if (street->m_district[0]) {
            keepLetters(street->m_district);
            lowerText(street->m_district);
            spreadLetters(street->m_district, 32);
        }
    }
}

int appendArrival(struct Phrase *phrase, void *text)
{
    if (phrase->m_kind == 5)
        return putText(text, arrivalWords);
    return unknownPhrase(phrase, text);
}

int sendText(void *self, void *message, const char *text, int length)
{
    if (!text)
        assertFailed(0, fileName, 46);
    if (length < 0)
        assertFailed(0, fileName, 47);
    startMessage(message, 17);
    putBits(message, 1, 3);
    putMessageText(message, text, length);
    return endMessage(message);
}

int sendPhoneme(void *self, void *message, const char *text, int length)
{
    if (!text)
        assertFailed(0, fileName, 60);
    if (length < 0)
        assertFailed(0, fileName, 61);
    startMessage(message, 17);
    putBits(message, 2, 3);
    putMessageText(message, text, length);
    return endMessage(message);
}

int sendAttributes(void *self, void *message, const void *attributes)
{
    startMessage(message, 40);
    putAttributes(self, message, attributes);
    return endMessage(message);
}

int sendChangedAttributes(void *self, void *message, const void *attributes)
{
    startMessage(message, 43);
    putAttributes(self, message, attributes);
    return endMessage(message);
}

void selectConfig(struct Config *config)
{
    switch (config->m_mode) {
    default:
        config->m_entries = mapConfigs;
        rgTrace(infoTrace, textNormal);
        break;
    case 2:
        config->m_entries = arrowConfigs;
        rgTrace(infoTrace, textCompact);
        break;
    case 3:
        config->m_entries = quietConfigs;
        rgTrace(infoTrace, textQuiet);
        break;
    }
}

void updateConfig(struct Config *config, int route)
{
    if (route == config->m_route) {
        rgTrace(infoTrace, textConfigChange, config->m_mode, routeMode(route, 6));
        if (config->m_mode != routeMode(config->m_route, 6)) {
            config->m_mode = routeMode(config->m_route, 6);
            selectConfig(config);
            config->m_changes++;
        }
    }
}

int appendSpokenNumber(void *text, int isFinal, int value, int isMasculine)
{
    appendText(text, numberSeparator);
    appendNumber(text, isFinal, value, isMasculine);
    if (!isFinal)
        appendText(text, numberEnd);
    return 1;
}

int appendHour(void *text, unsigned hour)
{
    if (hour > 23)
        return 0;
    appendText(text, hourPrefix);
    appendText(text, hourWords[hour]);
    return 1;
}

void checkReroute(void *unused, void *decision)
{
    if (isRerouteNeeded(decision)) {
        sendReroute(decision);
        forceCalculation(decision);
    }
}

const char *getNumberText(struct Roundabout *roundabout)
{
    if (roundabout->m_numbers) {
        splitNumber(roundabout->m_numbers);
        readForm(roundabout->m_numbers, roundabout->m_numberText);
        return formText(roundabout->m_numberText);
    }
    return emptyText;
}

const char *getPhraseText(struct Roundabout *roundabout)
{
    if (roundabout->m_phrase) {
        clearPhrase(roundabout->m_phrase);
        appendManeuver(roundabout->m_phrase, roundabout->m_phraseText);
        return phraseText(roundabout->m_phraseText);
    }
    return emptyText;
}

void setComponentName(struct Component *component, const char *name)
{
    if (!name)
        component->m_name[0] = 0;
    else
        copyName(component->m_name, name, 3);
}

void setComponentPath(struct Component *component, const char *path)
{
    if (!path)
        component->m_name[0] = 0;
    else
        copyName(component->m_path, path, 3);
}

int reopenDatabase(void)
{
    resetDatabase(mainDatabase);
    if (openDatabase())
        rgTrace(secWarning, textOpenFailed);
    return setLayerFilter(2);
}

void startSecDriver(void)
{
    void *driver = secDriver();
    if (driver) {
        initializeDriver(driver);
        addCommand(secCommandName, executeSecCommand);
        runDriver(driver);
    }
}

int setSpeechVolume(void *speaker, const struct Volume *volume)
{
    return setSpeechValue(speaker, volumeKey[0], volume->m_level);
}

int setSpeaker(struct Speaker *speaker)
{
    return setSpeechValue(speaker, speakerKey[0], speakerValues[speaker->m_class->m_getIndex()]);
}

int logSpeech(const char *text) __asm__("FUN_082f1ce4");

int logSpeech(const char *text)
{
    return 0;
}
