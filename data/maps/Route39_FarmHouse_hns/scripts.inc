Route39_FarmHouse_hns_MapScripts::
	.byte 0


Route39House_EventScript_FarmerF::
	lock
	faceplayer
	goto_if_eq VAR_ROUTE39_BARN, 5, Route39House_EventScript_FarmerFAfter
	msgbox Route39_Text_FarmerFInTrouble, MSGBOX_DEFAULT
	closemessage
	release
	end

Route39House_EventScript_FarmerFAfter::
	goto_if_set FLAG_GOT_TM_SNATCH, Route39House_EventScript_FarmerFAfterTM
	msgbox Route39_Text_FarmerFHealedMiltank, MSGBOX_DEFAULT
	giveitem ITEM_TM_SNATCH
	msgbox Route39_Text_FarmerFSnatchSpeech, MSGBOX_DEFAULT
	closemessage 
	setflag FLAG_GOT_TM_SNATCH
	release
	end

Route39House_EventScript_FarmerFAfterTM::
	msgbox Route39_Text_FarmerFSnatchSpeech, MSGBOX_DEFAULT
	closemessage
	release
	end

Route39_FarmHouse_EventScript_FarmerM::
	lock
	faceplayer
	goto_if_lt VAR_ROUTE39_BARN, 5, Route39_FarmHouse_EventScript_FarmerM_Sick
	showmoneybox 0, 0
	msgbox Route39_Text_FarmerMBuyMilk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, Route39_FarmHouse_EventScript_FarmerMBuyMilk
	msgbox Route39_Text_FarmerMNoSale, MSGBOX_DEFAULT
	hidemoneybox
	closemessage
	end

Route39_FarmHouse_EventScript_FarmerMBuyMilk::
	checkmoney 500, 0
	goto_if_eq VAR_RESULT, FALSE, Route39_FarmHouse_EventScript_FarmerM_NotEnough
	additem ITEM_MOOMOO_MILK
	goto_if_eq VAR_RESULT, FALSE, Route39_FarmHouse_EventScript_FarmerM_BagFull
	removemoney 500
	updatemoneybox 0
	msgbox Route39FarmHouse_Text_WouldYouLikeAnother, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, Route39_FarmHouse_EventScript_FarmerMBuyMilk

	
	msgbox Route39_Text_FarmerMGotMilk, MSGBOX_DEFAULT
	closemessage
	playse MUS_OBTAIN_ITEM
	msgbox Route39_Text_GotMilk, MSGBOX_DEFAULT
	closemessage
	hidemoneybox
	release
	end

Route39_FarmHouse_EventScript_FarmerM_Sick::
	msgbox Route39_Text_FarmerMSickCow, MSGBOX_DEFAULT
	closemessage
	release
	end

Route39_FarmHouse_EventScript_FarmerM_BagFull::
	msgbox Route39_Text_FarmerMNoRoom, MSGBOX_DEFAULT
	hidemoneybox
	closemessage
	release
	end

Route39_FarmHouse_EventScript_FarmerM_NotEnough::
	msgbox Route39_Text_FarmerMNoMoney, MSGBOX_DEFAULT
	closemessage
	hidemoneybox
	release
	end

Route39_Text_FarmerMSickCow:
	.string "La mia MILTANK non mi dà più\n"
	.string "latte.\p"
	.string "Questa FATTORIA produce un latte famoso.\p"
	.string "Tutti vogliono assaggiarlo.\p"
	.string "Mi darà tanto latte se\n"
	.string "le do tante BACCHE,\l"
	.string "credo.$"

Route39_Text_FarmerMBuyMilk:
	.string "Ti piace il mio LATTE MUMU?\p"
	.string "È il mio orgoglio e la mia gioia.\p"
	.string "Dallo ai POKéMON per recuperare PS!\p"
	.string "Te lo vendo per soli\n"
	.string "¥500.$"

Route39_Text_FarmerMGotMilk:
	.string "Ecco a te!\n"
	.string "Bevilo e buon appetito!$"

Route39_Text_FarmerMNoMoney:
	.string "Mi dispiace.\n"
	.string "Senza soldi non si vende!$"

Route39_Text_FarmerMNoRoom:
	.string "Mi sa che la tua BORSA è piena.$"

Route39_Text_FarmerMNoSale:
	.string "Non lo vuoi?\n"
	.string "Torna a trovarmi, eh?$"

Route39FarmHouse_Text_WouldYouLikeAnother:
	.string "Che ne dici di un altro?$"

Route39_Text_GotMilk:
	.string "{PLAYER} ha ottenuto LATTE MUMU.$"

Route39_Text_FarmerMMilking:
	.string "Meglio che torni a mungere.$"

Route39_Text_FarmerFInTrouble:
	.string "Il nostro latte arriva persino\n"
	.string "a KANTO.\p"
	.string "Quindi, se la nostra MILTANK non\n"
	.string "ci dà latte, siamo nei guai.$"

Route39_Text_FarmerFHealedMiltank:
	.string "Hai guarito la nostra MILTANK, caro.\n"
	.string "Ora produce di nuovo LATTE MUMU.\p"
	.string "Ecco qualcosa per ringraziarti.$"

Route39_Text_FarmerFSnatchSpeech:
	.string "Questa è la MT SCARICA.\p"
	.string "È una mossa astuta che permette\n"
	.string "a un POKéMON di rubare la mossa del nemico\l"
	.string "proprio prima che venga usata.\p"
	.string "Se più POKéMON usano\n"
	.string "SCARICA, soltanto il più lento\l"
	.string "riuscirà a rubare la mossa.\p"
	.string "Usala con astuzia, caro. Il tempismo\n"
	.string "è tutto.$"
