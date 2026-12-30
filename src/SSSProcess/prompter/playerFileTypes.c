/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */

int StarRec_PAL_strlen(const char *s);
int StarRec_PAL_strncmp(const char *a, const char *b, unsigned int n);

const char *playerIsTep(const char *name) __asm__("FUN_080654d0");

const char *playerIsTep(const char *name)
{
    if (name == 0)
        return 0;
    if (StarRec_PAL_strncmp(name, "@voice:", 7) != 0)
        return 0;
    return name + 7;
}

const char *playerIsVepFile(const char *name) __asm__("FUN_08065504");

const char *playerIsVepFile(const char *name)
{
    if (name == 0)
        return 0;
    if (StarRec_PAL_strncmp(name, "@text:", 6) != 0 && StarRec_PAL_strncmp(name, "@list:", 6) != 0)
        return 0;
    return name + 6;
}

int playerHasVepExtension(const char *name) __asm__("FUN_0806554c");

int playerHasVepExtension(const char *name)
{
    const char *end;

    if (name == 0)
        return 0;
    end = name + StarRec_PAL_strlen(name);
    if (end[-4] != '.')
        return 0;
    if (end[-3] != 'v')
        return 0;
    if (end[-2] == 'e' && end[-1] == 'p')
        return 1;
    return 0;
}

int playerHasTepExtension(const char *name) __asm__("FUN_080655a0");

int playerHasTepExtension(const char *name)
{
    const char *end;

    if (name == 0)
        return 0;
    end = name + StarRec_PAL_strlen(name);
    if (end[-4] != '.')
        return 0;
    if (end[-3] != 't')
        return 0;
    if (end[-2] == 'e' && end[-1] == 'p')
        return 1;
    return 0;
}
