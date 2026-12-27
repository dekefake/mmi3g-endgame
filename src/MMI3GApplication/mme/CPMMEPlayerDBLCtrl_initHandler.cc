/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN9CHBStringD1Ev=0x08077774 _ZN14SDmsClientViewD1Ev=0x087d1970 _ZN14SDmsClientViewC1Eyiiii9CHBStringS0_S0_S0_S0_S0_S0_S0_S0_S0_S0_i=0x087d1f44 */
#include "CPMMEBaseDBLCtrl.h"
#include "CPMediaListCtrl.h"

extern const CHBTraceInfo traceInitDBLCtrlHandler __asm__("d_09cf993c");
extern const char sEmpty[] __asm__("s_09606e88");
extern const char sqlGetClientViewInitCount[] __asm__("s_09606e8c");
extern const char sqlGetClientViewEntriesWindowReplace[] __asm__("s_09606ea4");
extern const char sDblViewTemp[] __asm__("s_09606ecc");
extern const char sqlCreatePlaylistsTable[] __asm__("s_09606edc");
extern const char sqlCountPlaylistsView[] __asm__("s_09606ef4");
extern const char sqlSelectPlaylistsViewWindow[] __asm__("s_09606f08");
extern const char sqlPrevNextPlaylistsViewWindowReplace[] __asm__("s_09606f24");
extern const char sqlSelectFirstPlaylistFidReplace[] __asm__("s_09606f4c");
extern const char sqlGetFolderPathInfoPlaylists[] __asm__("s_09606f6c");
extern const char sAvailablePlaylistsView[] __asm__("s_09606f88");
extern const char sqlCreateArtistsTable[] __asm__("s_09606fac");
extern const char sqlCountArtistsView[] __asm__("s_09606fc0");
extern const char sqlSelectArtistsViewWindow[] __asm__("s_09606fd4");
extern const char sqlPrevNextArtistsViewWindowReplace[] __asm__("s_09606ff0");
extern const char sqlSelectFirstArtistFidReplace[] __asm__("s_09607014");
extern const char sqlGetFolderPathInfoArtists[] __asm__("s_09607034");
extern const char sAvailableArtistsView[] __asm__("s_09607050");
extern const char parameterUnknownArtist[] __asm__("s_09607070");
extern const char sqlCreateAlbumsTable[] __asm__("s_09607090");
extern const char sqlCountAlbumsView[] __asm__("s_096070a4");
extern const char sqlSelectAlbumsViewWindow[] __asm__("s_096070b8");
extern const char sqlPrevNextAlbumsViewWindowReplace[] __asm__("s_096070d4");
extern const char sqlSelectFirstAlbumFidReplace[] __asm__("s_096070f8");
extern const char sqlGetFolderPathInfoAlbums[] __asm__("s_09607118");
extern const char sAvailableAlbumsView[] __asm__("s_09607134");
extern const char parameterUnknownAlbum[] __asm__("s_09607154");
extern const char sqlCreateSongsTable[] __asm__("s_09607170");
extern const char sqlCountSongsView[] __asm__("s_09607184");
extern const char sqlSelectSongsViewWindow[] __asm__("s_09607194");
extern const char sqlSelectFirstSongsFidReplace[] __asm__("s_096071ac");
extern const char sqlGetFolderPathInfoGeneral[] __asm__("s_096071cc");
extern const char sAvailableSongsView[] __asm__("s_096071e8");
extern const char sqlCreateGenresTable[] __asm__("s_09607208");
extern const char sqlCountGenresView[] __asm__("s_0960721c");
extern const char sqlSelectGenresViewWindow[] __asm__("s_09607230");
extern const char sqlPrevNextGenresViewWindowReplace[] __asm__("s_0960724c");
extern const char sqlSelectFirstGenreFidReplace[] __asm__("s_09607270");
extern const char sqlGetFolderPathInfoGenres[] __asm__("s_09607290");
extern const char sAvailableGenresView[] __asm__("s_096072ac");
extern const char parameterUnknownGenre[] __asm__("s_096072cc");
extern const char sqlCreateComposersTable[] __asm__("s_096072e8");
extern const char sqlCountComposersView[] __asm__("s_09607300");
extern const char sqlSelectComposersViewWindow[] __asm__("s_09607314");
extern const char sqlPrevNextComposersViewWindowReplace[] __asm__("s_09607330");
extern const char sqlSelectFirstComposerFidReplace[] __asm__("s_09607358");
extern const char sqlGetFolderPathInfoComposers[] __asm__("s_09607378");
extern const char sAvailableComposersView[] __asm__("s_09607394");
extern const char parameterUnknownComposer[] __asm__("s_096073b8");
extern const char sqlCreateMoviesTable[] __asm__("s_096073d8");
extern const char sqlCountMoviesView[] __asm__("s_096073ec");
extern const char sqlSelectMoviesViewWindow[] __asm__("s_09607400");
extern const char sqlSelectFirstMoviesFidReplace[] __asm__("s_0960741c");
extern const char sAvailableMoviesView[] __asm__("s_0960743c");
extern const char sqlCreatePicturesTable[] __asm__("s_0960745c");
extern const char sqlCountPicturesView[] __asm__("s_09607474");
extern const char sqlSelectPicturesViewWindow[] __asm__("s_09607488");
extern const char sqlSelectFirstPicturesFidReplace[] __asm__("s_096074a4");
extern const char sAvailablePicturesView[] __asm__("s_096074c4");
extern const char sqlCreateVoicememosTable[] __asm__("s_096074e4");
extern const char sqlCountVoicememosView[] __asm__("s_096074fc");
extern const char sqlSelectVoicememosViewWindow[] __asm__("s_09607514");
extern const char sqlSelectFirstVoicememosFidReplace[] __asm__("s_09607534");
extern const char sAvailableVoicememosView[] __asm__("s_09607558");
extern const char sqlCountArtistAlbumsView[] __asm__("s_0960757c");
extern const char sqlSelectArtistAlbumsViewWindow[] __asm__("s_09607594");
extern const char sqlCountArtistAlbumTracksView[] __asm__("s_096075b4");
extern const char sqlSelectArtistAlbumTracksViewWindow[] __asm__("s_096075d0");
extern const char sqlCountAlbumTracksView[] __asm__("s_096075f4");
extern const char sqlSelectAlbumTracksViewWindow[] __asm__("s_0960760c");
extern const char sqlCountGenreArtistsView[] __asm__("s_0960762c");
extern const char sqlSelectGenreArtistsViewWindow[] __asm__("s_09607644");
extern const char sqlCountGenreArtistAlbumsView[] __asm__("s_09607664");
extern const char sqlSelectGenreArtistAlbumsViewWindow[] __asm__("s_09607680");
extern const char sqlCountGenreArtistAlbumTracksView[] __asm__("s_096076a4");
extern const char sqlSelectGenreArtistAlbumTracksViewWindow[] __asm__("s_096076c8");
extern const char sqlCountComposerAlbumsView[] __asm__("s_096076f4");
extern const char sqlSelectComposerAlbumsViewWindow[] __asm__("s_09607710");
extern const char sqlCountComposerAlbumTracksView[] __asm__("s_09607734");
extern const char sqlSelectComposerAlbumTracksViewWindow[] __asm__("s_09607754");
extern const char sqlCountPictureTimestampsView[] __asm__("s_0960777c");
extern const char sqlSelectPictureTimestampsViewWindow[] __asm__("s_09607798");
extern const char sqlCountPlaylistTracksView[] __asm__("s_096077bc");
extern const char sqlSelectPlaylistTracksViewWindow[] __asm__("s_096077d8");

class CPlayerDBLSyncBase {
public:
    CPlayerDBLSyncBase();
    virtual ~CPlayerDBLSyncBase();
    virtual void syncSlot2();
    virtual void syncSlot3();
    virtual void syncSlot4();
    virtual void syncSlot5();
    virtual void syncSlot6();
    virtual void syncSlot7();

private:
    int m_4[26];
};

class CPMMEPlayerDBLCtrl : public CPMMEBaseDBLCtrl, public CPlayerDBLSyncBase, public CMediastoreListener {
public:
    CPMMEPlayerDBLCtrl();
    virtual ~CPMMEPlayerDBLCtrl();
    void initDBLCtrlHandler() __asm__("FUN_087aaad8");
    virtual void playerSlot27();
    virtual void playerSlot28();
    virtual void playerSlot29();

private:
    int m_isUpdateNeeded;
    int m_isUpdateForced;
    int m_isUpdating;
    int m_isQueryPending;
    int m_214[2];
    CMediaResultSet *m_updateQuery;
    int m_extraUpdate;
    int m_forcedExtraUpdate;
    int m_dummyPurge;
    CHBString m_select1;
    CHBString m_select2;
    CHBString m_select3;
    CHBString m_select4;
    CHBString m_select5;
    CHBString m_select6;
    CHBString m_select7;
    CHBString m_select8;
    CHBString m_select9;
    CHBString m_select10;
    CHBString m_select11;
    CHBString m_select12;
    CHBString m_select13;
    CHBString m_select14;
    CHBString m_select15;
    CHBString m_select16;
    CHBString m_select17;
    CHBString m_select18;
    int m_274;
};

void CPMMEPlayerDBLCtrl::initDBLCtrlHandler()
{
    CHBTrace trace(&traceInitDBLCtrlHandler);
    m_views.clear();
    m_views.append(SDmsClientView(1, 1, 1, -1, 0, sEmpty, sEmpty, sEmpty, sqlGetClientViewInitCount,
                                  sqlGetClientViewEntriesWindowReplace, sEmpty, sEmpty, sEmpty, sDblViewTemp, sEmpty,
                                  sEmpty, 1));
    m_views.append(SDmsClientView(2, 20, 2, -2, 0, m_select1, m_select10, sqlCreatePlaylistsTable,
                                  sqlCountPlaylistsView, sqlSelectPlaylistsViewWindow,
                                  sqlPrevNextPlaylistsViewWindowReplace, sqlSelectFirstPlaylistFidReplace,
                                  sqlGetFolderPathInfoPlaylists, sAvailablePlaylistsView, sEmpty, sEmpty, 0));
    m_views.append(SDmsClientView(3, 11, 3, 0, 0, m_select2, m_select11, sqlCreateArtistsTable, sqlCountArtistsView,
                                  sqlSelectArtistsViewWindow, sqlPrevNextArtistsViewWindowReplace,
                                  sqlSelectFirstArtistFidReplace, sqlGetFolderPathInfoArtists, sAvailableArtistsView,
                                  parameterUnknownArtist, sEmpty, 0));
    m_views.append(SDmsClientView(4, 13, 4, 0, 0, m_select3, m_select12, sqlCreateAlbumsTable, sqlCountAlbumsView,
                                  sqlSelectAlbumsViewWindow, sqlPrevNextAlbumsViewWindowReplace,
                                  sqlSelectFirstAlbumFidReplace, sqlGetFolderPathInfoAlbums, sAvailableAlbumsView,
                                  parameterUnknownAlbum, sEmpty, 0));
    m_views.append(SDmsClientView(5, -1, 5, 0, 0, m_select4, m_select13, sqlCreateSongsTable, sqlCountSongsView,
                                  sqlSelectSongsViewWindow, sEmpty, sqlSelectFirstSongsFidReplace,
                                  sqlGetFolderPathInfoGeneral, sAvailableSongsView, sEmpty, sEmpty, 0));
    m_views.append(SDmsClientView(6, 14, 6, 0, 0, m_select5, m_select14, sqlCreateGenresTable, sqlCountGenresView,
                                  sqlSelectGenresViewWindow, sqlPrevNextGenresViewWindowReplace,
                                  sqlSelectFirstGenreFidReplace, sqlGetFolderPathInfoGenres, sAvailableGenresView,
                                  parameterUnknownGenre, sEmpty, 0));
    m_views.append(SDmsClientView(7, 17, 7, -2, 0, m_select6, m_select15, sqlCreateComposersTable,
                                  sqlCountComposersView, sqlSelectComposersViewWindow,
                                  sqlPrevNextComposersViewWindowReplace, sqlSelectFirstComposerFidReplace,
                                  sqlGetFolderPathInfoComposers, sAvailableComposersView, parameterUnknownComposer,
                                  sEmpty, 0));
    m_views.append(SDmsClientView(8, -1, 8, -2, 0, m_select7, m_select16, sqlCreateMoviesTable, sqlCountMoviesView,
                                  sqlSelectMoviesViewWindow, sEmpty, sqlSelectFirstMoviesFidReplace,
                                  sqlGetFolderPathInfoGeneral, sAvailableMoviesView, sEmpty, sEmpty, 0));
    m_views.append(SDmsClientView(9, 19, 9, -2, 0, m_select8, m_select17, sqlCreatePicturesTable, sqlCountPicturesView,
                                  sqlSelectPicturesViewWindow, sEmpty, sqlSelectFirstPicturesFidReplace,
                                  sqlGetFolderPathInfoGeneral, sAvailablePicturesView, sEmpty, sEmpty, 0));
    m_views.append(SDmsClientView(10, -1, 10, -2, 0, m_select9, m_select18, sqlCreateVoicememosTable,
                                  sqlCountVoicememosView, sqlSelectVoicememosViewWindow, sEmpty,
                                  sqlSelectFirstVoicememosFidReplace, sqlGetFolderPathInfoGeneral,
                                  sAvailableVoicememosView, sEmpty, sEmpty, 0));
    m_views.append(SDmsClientView(11, 12, 3, 1, 1, sEmpty, sEmpty, sEmpty, sqlCountArtistAlbumsView,
                                  sqlSelectArtistAlbumsViewWindow, sEmpty, sEmpty, sEmpty, sEmpty,
                                  parameterUnknownAlbum, sEmpty, 0));
    m_views.append(SDmsClientView(12, -1, 3, 2, 2, sEmpty, sEmpty, sEmpty, sqlCountArtistAlbumTracksView,
                                  sqlSelectArtistAlbumTracksViewWindow, sEmpty, sEmpty, sEmpty, sEmpty, sEmpty, sEmpty,
                                  0));
    m_views.append(SDmsClientView(13, -1, 4, 1, 1, sEmpty, sEmpty, sEmpty, sqlCountAlbumTracksView,
                                  sqlSelectAlbumTracksViewWindow, sEmpty, sEmpty, sEmpty, sEmpty, sEmpty, sEmpty, 0));
    m_views.append(SDmsClientView(14, 15, 6, 1, 1, sEmpty, sEmpty, sEmpty, sqlCountGenreArtistsView,
                                  sqlSelectGenreArtistsViewWindow, sEmpty, sEmpty, sEmpty, sEmpty,
                                  parameterUnknownArtist, sEmpty, 0));
    m_views.append(SDmsClientView(15, 16, 6, 2, 2, sEmpty, sEmpty, sEmpty, sqlCountGenreArtistAlbumsView,
                                  sqlSelectGenreArtistAlbumsViewWindow, sEmpty, sEmpty, sEmpty, sEmpty,
                                  parameterUnknownAlbum, sEmpty, 0));
    m_views.append(SDmsClientView(16, -1, 6, 3, 3, sEmpty, sEmpty, sEmpty, sqlCountGenreArtistAlbumTracksView,
                                  sqlSelectGenreArtistAlbumTracksViewWindow, sEmpty, sEmpty, sEmpty, sEmpty, sEmpty,
                                  sEmpty, 0));
    m_views.append(SDmsClientView(17, 18, 7, 1, 1, sEmpty, sEmpty, sEmpty, sqlCountComposerAlbumsView,
                                  sqlSelectComposerAlbumsViewWindow, sEmpty, sEmpty, sEmpty, sEmpty,
                                  parameterUnknownAlbum, sEmpty, 0));
    m_views.append(SDmsClientView(18, -1, 7, 2, 2, sEmpty, sEmpty, sEmpty, sqlCountComposerAlbumTracksView,
                                  sqlSelectComposerAlbumTracksViewWindow, sEmpty, sEmpty, sEmpty, sEmpty, sEmpty,
                                  sEmpty, 0));
    m_views.append(SDmsClientView(19, -1, 9, 1, 1, sEmpty, sEmpty, sEmpty, sqlCountPictureTimestampsView,
                                  sqlSelectPictureTimestampsViewWindow, sEmpty, sEmpty, sEmpty, sEmpty, sEmpty, sEmpty,
                                  0));
    m_views.append(SDmsClientView(20, -1, 2, 1, 1, sEmpty, sEmpty, sEmpty, sqlCountPlaylistTracksView,
                                  sqlSelectPlaylistTracksViewWindow, sEmpty, sEmpty, sEmpty, sEmpty, sEmpty, sEmpty,
                                  0));
}
