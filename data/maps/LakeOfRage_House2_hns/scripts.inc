LakeOfRage_House2_hns_MapScripts::
	.byte 0

LakeOfRage_House2_EventScript_Fisher::
	lock
	faceplayer
	goto_if_ge VAR_MAHOGANY_TOWN_STATE, 14, LakeOfRage_House2_EventScript_FisherAfterRockets
	goto_if_eq VAR_LAKE_OF_RAGE_FISHERMAN, 0, LakeOfRage_House2_EventScript_FisherFirstMeeting
	msgbox LakeOfRage_House2_Text_MenInBlack, MSGBOX_DEFAULT
	closemessage
	release
	end	

LakeOfRage_House2_EventScript_FisherFirstMeeting::
	msgbox LakeOfRage_House2_Text_LakeHistory, MSGBOX_DEFAULT
	msgbox LakeOfRage_House2_Text_MenInBlack, MSGBOX_DEFAULT
	setvar VAR_LAKE_OF_RAGE_FISHERMAN, 1
	closemessage
	release
	end

LakeOfRage_House2_EventScript_FisherAfterRockets::
	goto_if_eq VAR_LAKE_OF_RAGE_FISHERMAN, 2, LakeOfRage_House2_EventScript_FisherAnotherMagikarp
	msgbox LakeOfRage_House2_Text_WorldsLargest, MSGBOX_DEFAULT
	msgbox LakeOfRage_House2_Text_ForMe, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, FALSE, LakeOfRage_House2_EventScript_FisherNo
	getpartysize
	goto_if_eq VAR_RESULT, 1, LakeOfRage_House2_EventScript_LastMon
	special ChoosePartyMon
	waitstate
	lock
	showmoneybox 0, 0
	copyvar VAR_0x800A, VAR_0x8004
	goto_if_eq VAR_0x8004, PARTY_NOTHING_CHOSEN, LakeOfRage_House2_EventScript_FisherNoMoneyBox
	removegenericmon SPECIES_MAGIKARP
	goto_if_eq VAR_RESULT, FALSE, LakeOfRage_House2_EventScript_FisherNotMagikarp
	goto_if_eq VAR_RESULT, MON_SATISFACTORY, LakeOfRage_House2_EventScript_FisherSatisfied
	goto_if_eq VAR_RESULT, MON_UNSATISFACTORY, LakeOfRage_House2_EventScript_FisherSmallMagikarp

LakeOfRage_House2_EventScript_FisherNo::
	msgbox LakeOfRage_House2_Text_Refused, MSGBOX_DEFAULT
	closemessage
	release
	end

LakeOfRage_House2_EventScript_FisherNoMoneyBox::
	msgbox LakeOfRage_House2_Text_Refused, MSGBOX_DEFAULT
	hidemoneybox
	closemessage
	release
	end

LakeOfRage_House2_EventScript_FisherNotMagikarp::
	msgbox LakeOfRage_House2_Text_NotMagikarp, MSGBOX_DEFAULT
	hidemoneybox
	closemessage
	release
	end

LakeOfRage_House2_EventScript_FisherSmallMagikarp::
	setvar VAR_LAKE_OF_RAGE_FISHERMAN, 2
	msgbox LakeOfRage_House2_Text_TooShort, MSGBOX_DEFAULT
	addmoney 2000
	updatemoneybox
	playse SE_SHOP
	waitse
	hidemoneybox
	closemessage
	release
	end

LakeOfRage_House2_EventScript_FisherAnotherMagikarp::
	msgbox LakeOfRage_House2_Text_ForMe, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, FALSE, LakeOfRage_House2_EventScript_FisherNo
	getpartysize
	goto_if_eq VAR_RESULT, 1, LakeOfRage_House2_EventScript_LastMon
	special ChoosePartyMon
	waitstate
	lock
	showmoneybox 0, 0
	copyvar VAR_0x800A, VAR_0x8004
	goto_if_eq VAR_0x8004, PARTY_NOTHING_CHOSEN, LakeOfRage_House2_EventScript_FisherNoMoneyBox
	removegenericmon SPECIES_MAGIKARP
	goto_if_eq VAR_RESULT, FALSE, LakeOfRage_House2_EventScript_FisherNotMagikarp
	goto_if_eq VAR_RESULT, MON_SATISFACTORY, LakeOfRage_House2_EventScript_FisherSatisfied
	goto_if_eq VAR_RESULT, MON_UNSATISFACTORY, LakeOfRage_House2_EventScript_FisherSmallMagikarp

LakeOfRage_House2_EventScript_LastMon::
	msgbox LakeOfRage_House2_Text_LastMon, MSGBOX_DEFAULT
	closemessage
	release
	end

LakeOfRage_House2_EventScript_FisherSatisfied::
	setvar VAR_LAKE_OF_RAGE_FISHERMAN, 2
	msgbox LakeOfRage_House2_Text_BigPayout, MSGBOX_DEFAULT
	addmoney 100000
	updatemoneybox
	playse SE_SHOP
	waitse
	hidemoneybox
	closemessage
	release
	end

LakeOfRage_House2_Text_LakeHistory:
    .string "Il LAGO D'IRA è in realtà un cratere\n"
    .string "formato da GYARADOS impazziti.\p"
    .string "Il cratere si riempì di acqua piovana\n"
    .string "e così si formò il LAGO.\p"
    .string "Questa è la storia tramandata dal mio\n"
    .string "trisavolo.\p"
    .string "Un tempo qui si potevano catturare\n"
    .string "MAGIKARP vivaci, ma…\p"
    .string "Non capisco che cosa stia succedendo.$"

LakeOfRage_House2_Text_MenInBlack:
    .string "Il LAGO non è più lo stesso da quando\n"
    .string "sono arrivati quegli uomini vestiti di nero.$"

LakeOfRage_House2_Text_LastMon:
    .string "Non voglio certo privarti del tuo ultimo\n"
    .string "POKéMON!$"

LakeOfRage_House2_Text_WorldsLargest:
    .string "Il LAGO D'IRA è tornato alla normalità.\p"
    .string "I MAGIKARP sono tornati.\p"
    .string "Forse riuscirò ancora a realizzare il mio sogno: possedere\n"
    .string "il MAGIKARP più grande del mondo.\p"
    .string "Anzi... Ti pagherò ¥2000 per\n"
	.string "ogni MAGIKARP che mi porterai e\l"
	.string "¥100.000 per un MAGIKARP GIGANTE!$"

LakeOfRage_House2_Text_ForMe:
	.string "Allora... Hai un MAGIKARP per\n"
	.string "me?$"

LakeOfRage_House2_Text_HaveMagikarp:
    .string "Ah, hai un MAGIKARP! Vediamo\n"
    .string "quanto è grande.$"

LakeOfRage_House2_Text_BigPayout:
    .string "Wow! Questo è eccezionale!\p"
    .string "Mi tolgo il cappello davanti a te!\p"
    .string "Ecco un piccolo premio per il tuo\n"
	.string "disturbo.$"

LakeOfRage_House2_Text_Bonus:
    .string "L'importante è stabilire il record.\p"
    .string "Consideralo un bonus!$"

LakeOfRage_House2_Text_TooShort:
    .string "Wow! Questo è eccezionale!\p"
    .string "…Vorrei poterlo dire, ma ne ho\n"
    .string "già visto uno più grande.\p"
    .string "Immagino che valga comunque qualcosa.$"

LakeOfRage_House2_Text_NotMagikarp:
    .string "Cosa? Questo non è un MAGIKARP!$"

LakeOfRage_House2_Text_Refused:
    .string "Oh… Quindi non ne hai trovato uno abbastanza\n"
    .string "grande da mostrarmi? Sarà per la prossima volta.$"
