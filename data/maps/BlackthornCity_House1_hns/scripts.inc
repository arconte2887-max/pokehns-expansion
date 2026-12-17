BlackthornCity_House1_hns_MapScripts::
	.byte 0

BlackthornCity_House1EventScript_Granny::
	msgbox BlackthornCity_House1_Text_Granny, MSGBOX_NPC
	end

BlackthornCity_House1EventScript_Dratini::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DRATINI, CRY_MODE_NORMAL
	msgbox BlackthornCity_House1_Text_Dratini, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BlackthornCity_House1_Text_Granny:
	.string "Un clan di Allenatori capaci di comandare\n"
	.string "liberamente i draghi vive proprio qui a\l"
	.string "EBANOPOLI.\p"
	.string "Per questo, in questa città ci sono molte leggende\n"
	.string "sui draghi.$"

BlackthornCity_House1_Text_Dratini:
	.string "DRATINI: Draa!$"
