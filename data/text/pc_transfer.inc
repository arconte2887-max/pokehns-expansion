gText_PkmnTransferredSomeonesPC::
	.string "{STR_VAR_2} è stato trasferito nel PC\n"
	.string "di QUALCUN ALTRO.p"
	.string "È stato depositato nel BOX\n"
	.string "«{STR_VAR_1}».$"

gText_PkmnTransferredLanettesPC::
	.string "{STR_VAR_2} è stato trasferito nel PC\n"
#if IS_FRLG || IS_HNS
	.string "di BILL.p"
#else
	.string "di LANETTE.p"
#endif
	.string "È stato depositato nel BOX\n"
	.string "«{STR_VAR_1}».$"

gText_PkmnTransferredSomeonesPCBoxFull::
	.string "Il BOX «{STR_VAR_3}» nel PC di\n"
	.string "QUALCUN ALTRO è pieno.p"
	.string "{STR_VAR_2} è stato trasferito nel\n"
	.string "BOX «{STR_VAR_1}».$"

gText_PkmnTransferredLanettesPCBoxFull::
	.string "Il BOX «{STR_VAR_3}» nel PC\n"
#if IS_FRLG || IS_HNS
	.string "di BILL è pieno.p"
#else
	.string "di LANETTE è pieno.p"
#endif
	.string "{STR_VAR_2} è stato trasferito nel\n"
	.string "BOX «{STR_VAR_1}».$"

gText_PkmnSentToPCAfterCatch::
	.string "{STR_VAR_2} è stato inviato al PC\n"
	.string "di {B_PC_CREATOR_NAME}.p"
	.string "È stato depositato nel BOX\n"
	.string "«{STR_VAR_1}».$"

gText_PlayerObtainedTheMon::
	.string "{PLAYER} ha ottenuto\n"
	.string "{STR_VAR_1}!$"

gText_NoMoreRoomForPokemon::
	.string "Non c'è più spazio per i POKéMON!\p"
	.string "I BOX dei POKéMON sono pieni e non\n"
	.string "possono accoglierne altri!$"

gText_NicknameThisPokemon::
	.string "Vuoi dare un soprannome a\n"
	.string "questo {STR_VAR_1}?$