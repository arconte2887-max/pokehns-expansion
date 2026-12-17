NewBarkTown_House2_hns_MapScripts::
	.byte 0


NewBarkTown_House2_EventScript_ElmsWife::
	lock
	faceplayer
	msgbox NewBarkTown_House2_Text_ElmsWife, MSGBOX_DEFAULT
	closemessage
	release
	end

NewBarkTown_House2_EventScript_ElmsSon::
	lock
	faceplayer
	msgbox NewBarkTown_House2_Text_ElmsSon, MSGBOX_DEFAULT
	closemessage
	release
	end

NewBarkTown_House2_Text_ElmsWife:
	.string "Ciao, {PLAYER}! Mio marito è sempre\n"
	.string "così impegnato… spero stia bene.\p"
	.string "Quando si dedica alle sue ricerche\n"
	.string "sui POKéMON, si dimentica persino\l"
	.string "di mangiare.$"

NewBarkTown_House2_Text_ElmsSon:
	.string "Quando sarò grande, aiuterò\n"
	.string "il mio papà!\p"
	.string "Diventerò un grande PROFESSORE\n"
	.string "POKéMON!$"

