extern char D_8008B3A4[];
void initScoreScreenGroup(void *);
/* Initializes the tournament menu's score screen group, which sits 0x84 bytes before the menu item block at D_8008B428. */ void initTournamentScoreGroup(void) {
    initScoreScreenGroup(D_8008B3A4);
}
