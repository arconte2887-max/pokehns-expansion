VioletCity_House1_hns_MapScripts::
	.byte 0

VioletCity_House1_EventScript_Kyle::
	lock
	faceplayer
	msgbox VioletCity_House1_Text_PokefanM, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_House1_EventScript_Rudy::
	lock
	faceplayer
	goto_if_set FLAG_VIOLET_NPC_TRADE_COMPLETED, VioletCity_House1_EventScript_TradeCompleted
	ingame_trade INGAME_TRADE_ONIX, VioletCity_House1_Text_YouWillTradeWontYou, VioletCity_House1_EventScript_DeclineTrade, VioletCity_House1_EventScript_NotRequestedMon, VioletCity_House1_Text_MonYouTakeCare
	setflag FLAG_VIOLET_NPC_TRADE_COMPLETED
	release
	end

VioletCity_House1_EventScript_DeclineTrade::
	msgbox VioletCity_House1_Text_YouWontTradeMe, MSGBOX_DEFAULT
	release
	end

VioletCity_House1_EventScript_NotRequestedMon::
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox VioletCity_House1_Text_ThisIsntAMon, MSGBOX_DEFAULT
	release
	end

VioletCity_House1_EventScript_TradeCompleted::
	msgbox VioletCity_House1_Text_After, MSGBOX_DEFAULT
	release
	end

VioletCity_House1_Text_YouWillTradeWontYou:
	.string "Colleziono POKéMON!\\n"
	.string "Hai un {STR_VAR_1}?\\p"
	.string "Ti andrebbe di scambiarlo con il mio\n"
	.string "{STR_VAR_2}?$"

VioletCity_House1_Text_MonYouTakeCare:
	.string "Evviva! Ora ho {STR_VAR_1}!\\p"
	.string "{STR_VAR_2}, abbi cura di te!$"

VioletCity_House1_Text_ThisIsntAMon:
	.string "Eh, no, non credo proprio.\\n"
	.string "Quello non è un {STR_VAR_1}.$"

VioletCity_House1_Text_YouWontTradeMe:
	.string "Non vuoi fare lo scambio? Uffa…$"

VioletCity_House1_Text_After:
	.string "Ciao! Come sta il mio vecchio ONIX?$"

VioletCity_House1_Text_PokefanM:
	.string "Un POKéMON ottenuto tramite scambio\n"
	.string "cresce più in fretta.\\p"
	.string "Ma se non hai la MEDAGLIA giusta,\n"
	.string "potrebbe disobbedirti.$"

