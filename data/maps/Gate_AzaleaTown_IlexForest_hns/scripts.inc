Gate_AzaleaTown_IlexForest_hns_MapScripts::
	.byte 0

Gate_AzaleaTown_IlexForest_EventScript_Officer::
	lock
	faceplayer
	msgbox Gate_AzaleaTown_IlexForest_Text_Officer, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_AzaleaTown_IlexForest_EventScript_Granny::
	lock
	faceplayer
	msgbox Gate_AzaleaTown_IlexForest_Text_Granny, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_AzaleaTown_IlexForest_Text_Officer:
	.string "Il BOSCO DI LECCI è grande.\n"
	.string "Fai attenzione!\l"
	.string "Non perderti.$"

Gate_AzaleaTown_IlexForest_Text_Granny:
	.string "Il BOSCO DI LECCI è sorvegliato\n"
	.string "dal suo protettore.\p"
	.string "Non combinare guai!$"
