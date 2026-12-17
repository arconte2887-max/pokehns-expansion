Route30_House_hns_MapScripts::
	.byte 0

Route30_House_EventScript_BaldMan::
	lock
	faceplayer
	goto_if_set FLAG_GOT_BERRY_ROUTE_30_HOUSE, Route30_House_EventScript_BaldMan2
	msgbox Route30_BerryHouse_Text_MonEatBerries, MSGBOX_DEFAULT
	giveitem ITEM_CHERI_BERRY
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	closemessage
	setflag FLAG_GOT_BERRY_ROUTE_30_HOUSE
Route30_House_EventScript_BaldMan2::
	msgbox Route30_BerryHouse_Text_CheckTrees, MSGBOX_DEFAULT
	closemessage
	release
	end

Route30_BerryHouse_Text_MonEatBerries:
	.string "Se segui il sentiero verso nord,\n"
	.string "troverai la casa di MR. POKéMON.\p"
	.string "Ma prima che tu vada, lascia che ti\n"
	.string "parli delle BACCHE!\p"
	.string "I POKéMON recuperano energie mangiando\n"
	.string "BACCHE.\p"
	.string "Possono mangiare le BACCHE anche\n"
	.string "durante la lotta, se le tengono.\p"
	.string "Le BACCHE possono anche essere trasformate in\n"
	.string "BALL da FRANZ ad AZALINA.\p"
	.string "Tieni, te ne regalo una!$"

Route30_BerryHouse_Text_CheckTrees:
	.string "Cerca le BACCHE sugli alberi.\n"
	.string "Ricrescono dopo qualche ora.$"
