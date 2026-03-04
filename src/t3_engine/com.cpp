#include <rex/cvar.h>
#include <rex/ppc/types.h>
#include <rex/ppc/function.h>
#include <rex/runtime.h>

#include "src\t3_engine\common.h"

//Com_PrintMessage hook
void Com_PrintMessage_Hook(PPCRegister& r3) {
	char* message = reinterpret_cast<char*>(rex::Runtime::instance()->memory()->TranslateVirtual(r3.u32));
	T3LOG(message);
}

//Com_PrintF stub reimplementation

PPC_EXTERN_IMPORT(rex_Com_PrintMessage);
PPC_FUNC_IMPL(rex_Com_Printf) {
	PPC_FUNC_PROLOGUE();
	rex_Com_PrintMessage(ctx, base);
	return;
}