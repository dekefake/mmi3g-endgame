/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
#include "rgTrace.h"

class CSpeechJob;

struct SSpeechOptions {
    int m_0[76];
    int m_names;
};

extern const char s_noError[] __asm__("d_09461a8c");
extern const char s_extraText[] __asm__("s_09461a90");
extern const char s_noExtraText[] __asm__("s_09461aa4");
extern const char s_maneuverText[] __asm__("s_09461ac0");
extern const char s_noManeuverText[] __asm__("s_09461ad8");
extern const char s_numberTest[] __asm__("s_0946c314");

int std_test(const char *caller, const void *sentence) __asm__("FUN_082aba94");
const char *get_extra_text(int phrase, const int *names) __asm__("FUN_082abdcc");
const char *get_man_text(int phrase, const int *names) __asm__("FUN_082abd6c");
int addSpeechText(CSpeechJob *job, const char *text, SSpeechOptions *options, int isSuffixChecked) __asm__("FUN_082ac078");
void setSpeechError(int level, const char *text, ...) __asm__("FUN_082aba08");
void *russianLanguage() __asm__("FUN_082cc91c");
void *findNumbers(void *language) __asm__("FUN_082d5008");
int appendForms(void *numbers, CSpeechJob *job, int value, unsigned forms) __asm__("FUN_082eec40");
const char *speakTopic(void *spoken, int kind, unsigned topic) __asm__("FUN_082baba0");
int joinText(int *spoken, int id, const char *text, int isInFront) __asm__("FUN_082baa60");

int zfs_get_extra_text(CSpeechJob *job, int phrase, SSpeechOptions *options, int isSuffixChecked) __asm__("FUN_082ac1fc");
int zfs_get_manoever_text(CSpeechJob *job, int phrase, SSpeechOptions *options, int isSuffixChecked) __asm__("FUN_082ac27c");
int speechAddTopic(int *spoken, int id, int kind, int topic) __asm__("FUN_082bac30");
int appendRussianNumber(CSpeechJob *job, int value, unsigned forms) __asm__("FUN_082d5208");

int zfs_get_extra_text(CSpeechJob *job, int phrase, SSpeechOptions *options, int isSuffixChecked)
{
    if (!std_test(s_extraText, job))
        return 0;
    const char *text = get_extra_text(phrase, options ? &options->m_names : 0);
    if (!text) {
        rgTrace(&traceSpeech, s_noExtraText, phrase);
        return 0;
    }
    return addSpeechText(job, text, options, isSuffixChecked);
}

int zfs_get_manoever_text(CSpeechJob *job, int phrase, SSpeechOptions *options, int isSuffixChecked)
{
    if (!std_test(s_maneuverText, job))
        return 0;
    const char *text = get_man_text(phrase, options ? &options->m_names : 0);
    if (!text) {
        rgTrace(&traceSpeech, s_noManeuverText, phrase);
        return 0;
    }
    return addSpeechText(job, text, options, isSuffixChecked);
}

int speechAddTopic(int *spoken, int id, int kind, int topic)
{
    if (id != *spoken)
        return -1;
    const char *text = speakTopic(spoken, kind, topic);
    if (!text)
        return -3;
    return joinText(spoken, id, text, 0);
}

int appendRussianNumber(CSpeechJob *job, int value, unsigned forms)
{
    void *numbers = findNumbers(russianLanguage());
    if (numbers && appendForms(numbers, job, value, forms))
        return 1;
    setSpeechError(2, s_numberTest);
    return 0;
}
