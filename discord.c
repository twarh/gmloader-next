/*
 * discord.hdll stub for Dead Cells (aarch64, HashLink AOT).
 *
 * The game's hlboot.dat declares 6 natives of the "discord" library (Discord rich
 * presence). No aarch64 discord.hdll ships with the port, so hl2llvm's lld link
 * fails on discord_* symbols. No-op implementations; all natives return void in the
 * bytecode (verified with hl_natives.py).
 */

void discord_init(const char *app_id, const char *steam_id) {
	(void)app_id;
	(void)steam_id;
}

void discord_update_state(const char *state, int details) {
	(void)state;
	(void)details;
}

void discord_update_largeImageKey(const char *key, int _unused) {
	(void)key;
	(void)_unused;
}

void discord_update_largeImageText(const char *text, int _unused) {
	(void)text;
	(void)_unused;
}

void discord_update_smallImageKey(const char *key, int _unused) {
	(void)key;
	(void)_unused;
}

void discord_update_smallImageText(const char *text, int _unused) {
	(void)text;
	(void)_unused;
}
