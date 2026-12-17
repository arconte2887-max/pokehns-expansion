AzaleaTown_House1_hns_MapScripts::
	.byte 0

AzaleaTown_House1_EventScript_Boss::
	lock
	faceplayer
	goto_if_eq VAR_AZALEA_TOWN_STATE, 5, AzaleaTown_House1_EventScript_Boss3
	goto_if_eq VAR_AZALEA_TOWN_STATE, 6, AzaleaTown_House1_EventScript_Boss3
	goto_if_eq VAR_AZALEA_TOWN_STATE, 7, AzaleaTown_House1_EventScript_Boss4
	goto_if_set FLAG_HIDE_AZALEA_TOWN_ROCKETS, AzaleaTown_House1_EventScript_Boss2
	msgbox CharcoalKiln_Text_Boss1, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaTown_House1_EventScript_Boss2::
	msgbox CharcoalKiln_Text_Boss2, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaTown_House1_EventScript_Boss3::
	msgbox CharcoalKiln_Text_Boss3, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaTown_House1_EventScript_Boss4::
	msgbox CharcoalKiln_Text_Boss4, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaTown_House1_EventScript_Apprentice::
	lock
	faceplayer
	goto_if_ge VAR_AZALEA_TOWN_STATE, 7, AzaleaTown_House1_EventScript_Apprentice3
	goto_if_set FLAG_HIDE_AZALEA_TOWN_ROCKETS, AzaleaTown_House1_EventScript_Apprentice2
	msgbox CharcoalKiln_Text_Apprentice1, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaTown_House1_EventScript_Apprentice2::
	msgbox CharcoalKiln_Text_Apprentice2, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaTown_House1_EventScript_Apprentice3::
	goto_if_set FLAG_GOT_CHARCOAL, AzaleaTown_House1_EventScript_Apprentice4
	msgbox CharcoalKiln_Text_Apprentice3, MSGBOX_DEFAULT
	giveitem ITEM_CHARCOAL 
	setflag FLAG_GOT_CHARCOAL
	closemessage
	release
	end

AzaleaTown_House1_EventScript_Apprentice4::
	msgbox CharcoalKiln_Text_Apprentice4, MSGBOX_DEFAULT
	closemessage
	release
	end


AzaleaTown_House1_EventScript_Farfetchd::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_FARFETCHD, CRY_MODE_NORMAL
	msgbox CharcoalKiln_Text_Farfetchd, MSGBOX_DEFAULT
	waitmoncry
	release
	end
	


CharcoalKiln_Text_Boss1:
	.string "Tutti gli SLOWPOKE sono scomparsi\n"
	.string "dalla città.\p"
	.string "Il protettore della foresta potrebbe\n"
	.string "essersi arrabbiato con noi…\p"
	.string "Potrebbe essere un cattivo presagio.\n"
	.string "Dovremmo restare qui.$"

CharcoalKiln_Text_Boss2:
	.string "Gli SLOWPOKE sono tornati…$"

CharcoalKiln_Text_Boss3:
	.string "Gli SLOWPOKE sono tornati…\p"
	.string "Ma il mio APPRENDISTA non è ancora\n"
	.string "tornato dal BOSCO DI LECCI.\p"
	.string "Dove diavolo si sarà cacciato quel pigro?$"

CharcoalKiln_Text_Boss4:
	.string "Hai scacciato il TEAM ROCKET e sei\n"
	.string "andato da solo nel BOSCO DI LECCI?\p"
	.string "Ci vuole coraggio! Mi piaci.\n"
	.string "Vieni ad allenarti con noi.$"

CharcoalKiln_Text_Apprentice1:
	.string "Dove saranno finiti tutti gli SLOWPOKE?\p"
	.string "Saranno andati a giocare da qualche parte?$"

CharcoalKiln_Text_Apprentice2:
	.string "Gli SLOWPOKE sono tornati!$"

CharcoalKiln_Text_Apprentice3:
	.string "Scusami, ho dimenticato di ringraziarti.\p"
	.string "Questo è CARBONELLA, l'ho preparata io.\p"
	.string "I POKéMON di tipo FUOCO saranno\n"
	.string "felici di tenerla.$"

CharcoalKiln_Text_Apprentice4:
	.string "Gli SLOWPOKE sono tornati e hai persino\n"
	.string "trovato FARFETCH'D.\p"
	.string "Sei un grande, amico!$"

CharcoalKiln_Text_Farfetchd:
	.string "FARFETCH'D: Kwaa!$"

