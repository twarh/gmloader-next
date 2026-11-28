/*
 * chroma.hdll stub for Dead Cells (aarch64, HashLink AOT).
 *
 * The game's hlboot.dat declares 8 natives of the "chroma" library (RGB keyboard /
 * mouse LEDs). There is no aarch64 chroma.hdll for this port, so hl2llvm's lld link
 * fails on chroma_* symbols. This objects provides no-op implementations; every
 * native is declared as returning void in the bytecode (verified with hl_natives.py),
 * so nothing checks a result.
 *
 * Symbol names are "<lib>_<native name>", as produced by HashLink's DEFINE_PRIM
 * wrappers in real hdlls.
 */

void chroma_init(void) {}
void chroma_release(void) {}

/* all take one HBYTES (effect id string) argument; nothing to do with it */
void chroma_setKeyboardKeysEffect(const char *effect) { (void)effect; }
void chroma_setMouseEffect(const char *effect) { (void)effect; }
void chroma_setMousepadEffect(const char *effect) { (void)effect; }
void chroma_setKeypadEffect(const char *effect) { (void)effect; }
void chroma_setHeadsetEffect(const char *effect) { (void)effect; }
void chroma_setLinkedEffect(const char *effect) { (void)effect; }
