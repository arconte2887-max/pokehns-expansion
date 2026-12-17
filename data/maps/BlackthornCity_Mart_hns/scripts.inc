BlackthornCity_Mart_hns_MapScripts::
	.byte 0

BlackthornMart_EventScript_CoolTrainerM::
	msgbox BlackthornMart_Text_CooltrainerM, MSGBOX_NPC
	end

BlackthornMart_EventScript_BlackBelt::
	msgbox BlackthornMart_Text_BlackBelt, MSGBOX_NPC
	end

BlackthornMart_Text_CooltrainerM:
	.string "Non puoi acquistare un REVITALIZZANTE MAX, ma\n"
	.string "fa recuperare completamente un POKéMON esausto.\p"
	.string "Attenzione: non ripristina i PP, i\n"
	.string "PUNTI POTENZA necessari per le mosse.$"

BlackthornMart_Text_BlackBelt:
	.string "Il REPELLENTE MAX tiene lontani i POKéMON deboli\n"
	.string "da te.\p"
	.string "È il più duraturo tra gli\n"
	.string "spray REPELLENTI.$"
