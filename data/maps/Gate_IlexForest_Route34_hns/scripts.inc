Gate_IlexForest_Route34_hns_MapScripts::
	.byte 0

Route34IlexForestGate_EventScript_Lass::
	lock
	faceplayer
	msgbox Route34IlexForestGate_Text_Lass, MSGBOX_DEFAULT
	closemessage
	release
	end

Route34IlexForestGate_EventScript_Butterfree::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_BUTTERFREE, CRY_MODE_NORMAL
	msgbox Route34IlexForestGate_Text_Butterfree, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Route34IlexForestGate_Text_Lass:
	.string "Hai visto il santuario dedicato\n"
	.string "al protettore della foresta?\p"
	.string "Veglia sulla FORESTA da\n"
	.string "tempi immemorabili.\p"
	.string "Credo che debba essere un POKéMON\n"
	.string "di tipo ERBA.$"

Route34IlexForestGate_Text_Butterfree:
	.string "BUTTERFREE: Freeh!$"
