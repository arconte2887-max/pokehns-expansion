MahoganyTown_Gym_hns_MapScripts::
	.byte 0


MahoganyTown_Gym_EventScript_Statue::
	lock
	goto_if_set FLAG_DEFEATED_MAHOGANY_TOWN_GYM,  MahoganyTown_Gym_EventScript_Statue2
	msgbox MahoganyTown_Gym_Text_GymStatue, MSGBOX_DEFAULT
	closemessage
	release
	end

MahoganyTown_Gym_EventScript_Statue2::
	msgbox MahoganyTown_Gym_Text_GymStatueCertified, MSGBOX_DEFAULT
	closemessage
	release
	end

MahoganyTown_Gym_Text_GymStatue:
	.string "PALESTRA POKéMON di MOGANIA$"

MahoganyTown_Gym_Text_GymStatueCertified:
	.string "PALESTRA POKéMON di MOGANIA\p"
	.string "ALLENATORI CERTIFICATI DA ALFREDO:\n"
	.string "{PLAYER}$"


MahoganyTown_GymEventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_MAHOGANY_TOWN_GYM, MahoganyTown_Gym_EventScript_GymGuy2
	msgbox MahoganyTown_Gym_Text_Guide, MSGBOX_DEFAULT
	closemessage
	release
	end
	
MahoganyTown_Gym_EventScript_GymGuy2::
	msgbox MahoganyTown_Gym_Text_GuideWin, MSGBOX_DEFAULT
	release
	end	

MahoganyTown_Gym_EventScript_Ronald::
	trainerbattle_single TRAINER_RONALD_HNS, MahoganyTown_Gym_Text_BoarderRonaldSeen, MahoganyTown_Gym_Text_BoarderRonaldBeaten
	msgbox MahoganyTown_Gym_Text_BoarderRonaldAfter, MSGBOX_AUTOCLOSE
	end

MahoganyTown_Gym_EventScript_Brad::
	trainerbattle_single TRAINER_BRAD_HNS, MahoganyTown_Gym_Text_BoarderBradSeen, MahoganyTown_Gym_Text_BoarderBradBeaten
	msgbox MahoganyTown_Gym_Text_BoarderBradAfter, MSGBOX_AUTOCLOSE
	end

MahoganyTown_Gym_EventScript_Douglas::
	trainerbattle_single TRAINER_DOUGLAS_HNS, MahoganyTown_Gym_Text_BoarderDouglasSeen, MahoganyTown_Gym_Text_BoarderDouglasBeaten
	msgbox MahoganyTown_Gym_Text_BoarderDouglasAfter, MSGBOX_AUTOCLOSE
	end

MahoganyTown_Gym_EventScript_Roxanne::
	trainerbattle_single TRAINER_ROXANNE_HNS, MahoganyTown_Gym_Text_SkierRoxanneSeen, MahoganyTown_Gym_Text_SkierRoxanneBeaten
	msgbox MahoganyTown_Gym_Text_SkierRoxanneAfter, MSGBOX_AUTOCLOSE
	end

MahoganyTown_Gym_EventScript_Clarissa::
	trainerbattle_single TRAINER_CLARISSA_HNS, MahoganyTown_Gym_Text_SkierClarissaSeen, MahoganyTown_Gym_Text_SkierClarissaBeaten
	msgbox MahoganyTown_Gym_Text_SkierClarissaAfter, MSGBOX_AUTOCLOSE
	end

MahoganyTown_Gym_EventScript_Pryce::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_MAHOGANY_TOWN_GYM, MahoganyTown_Gym_EventScript_Pryce_Defeated
	msgbox MahoganyTown_Gym_Text_PryceIntro, MSGBOX_DEFAULT
	goto_if_set FLAG_DEFEATED_OLIVINE_CITY_GYM, MahoganyTown_Gym_EventScript_OlivineCheckCianwood
	goto_if_set FLAG_DEFEATED_CIANWOOD_GYM, MahoganyTown_Gym_EventScript_CianwoodCheckOlivine
	goto MahoganyTown_Gym_EventScript_Pryce_Battle1

MahoganyTown_Gym_EventScript_PryceVictory::
	message MahoganyTown_Gym_Text_ReceivedBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox MahoganyTown_Gym_Text_GlacierBadgeSpeech, MSGBOX_DEFAULT
	setflag FLAG_BADGE07_GET
	setflag FLAG_DEFEATED_MAHOGANY_TOWN_GYM
    addvar VAR_NUM_BADGES, 1
	setvar VAR_0x8008, 7
	call Common_EventScript_SetGymTrainers_hns
	giveitem ITEM_TM_HAIL
	msgbox MahoganyTown_Gym_Text_HailSpeech, MSGBOX_DEFAULT
	setvar VAR_MAHOGANY_TOWN_STATE, 15
    setrespawn HEAL_LOCATION_MAHOGANY_TOWN_HNS
    call_if_eq VAR_NUM_BADGES, 7, MahoganyTown_Gym_EventScript_SetupElmRocketCall
	closemessage
	release
	end

MahoganyTown_Gym_EventScript_SetupElmRocketCall::
    setvar VAR_TRIGGER_ELM_ROCKET_CALL, 1
    return

MahoganyTown_Gym_EventScript_OlivineCheckCianwood::
	goto_if_set FLAG_DEFEATED_CIANWOOD_GYM, MahoganyTown_Gym_EventScript_Pryce_Battle3
	goto MahoganyTown_Gym_EventScript_Pryce_Battle2

MahoganyTown_Gym_EventScript_CianwoodCheckOlivine::
	goto_if_set FLAG_DEFEATED_OLIVINE_CITY_GYM, MahoganyTown_Gym_EventScript_Pryce_Battle3
	goto MahoganyTown_Gym_EventScript_Pryce_Battle2
	
MahoganyTown_Gym_EventScript_Pryce_Battle1::
	trainerbattle_no_intro TRAINER_PRYCE_1_HNS, MahoganyTown_Gym_Text_PryceImpressed
	goto MahoganyTown_Gym_EventScript_PryceVictory

MahoganyTown_Gym_EventScript_Pryce_Battle2::
	trainerbattle_no_intro TRAINER_PRYCE_1_2_HNS, MahoganyTown_Gym_Text_PryceImpressed
	goto MahoganyTown_Gym_EventScript_PryceVictory

MahoganyTown_Gym_EventScript_Pryce_Battle3::
	trainerbattle_no_intro TRAINER_PRYCE_1_3_HNS, MahoganyTown_Gym_Text_PryceImpressed
	goto MahoganyTown_Gym_EventScript_PryceVictory

MahoganyTown_Gym_EventScript_Pryce_Defeated::
	msgbox MahoganyTown_Gym_Text_CherishPokemon, MSGBOX_DEFAULT
	closemessage
	release
	end

MahoganyTown_Gym_Text_PryceIntro:
    .string "I POKéMON vivono molte esperienze\n"
    .string "nella loro vita, proprio come noi.\p"
    .string "Anch'io ho visto e sofferto\n"
    .string "molto nella mia vita.\p"
    .string "Dato che sono più anziano di te, lascia che ti\n"
    .string "mostri che cosa intendo.\p"
    .string "Sono insieme ai POKéMON da\n"
    .string "prima che tu nascessi.\p"
    .string "Non mi arrendo facilmente.\p"
    .string "Io, ALFREDO, l'Allenatore dell'inverno,\n"
    .string "ti mostrerò la mia forza!$"

MahoganyTown_Gym_Text_PryceImpressed:
    .string "Ah, sono impressionato dalla tua\n"
    .string "abilità.\p"
    .string "Con la tua forza di volontà, so che\n"
    .string "supererai tutti gli ostacoli della vita.\p"
    .string "Ti sei meritato questa MEDAGLIA!$"

MahoganyTown_Gym_Text_ReceivedBadge:
    .string "{PLAYER} ha ricevuto la MEDAGLIA GELO.$"

MahoganyTown_Gym_Text_GlacierBadgeSpeech:
    .string "Questa MEDAGLIA aumenta l'ATTACCO\n"
    .string "SPECIALE dei POKéMON.\p"
    .string "Inoltre permette ai tuoi POKéMON di usare\n"
    .string "MULINELLO per attraversare\l"
    .string "i veri vortici.\p"
    .string "E questo… È un regalo da parte mia!$"

MahoganyTown_Gym_Text_HailSpeech:
    .string "Questa MT contiene GRANDINE.\p"
    .string "Infligge danni a ogni\n"
    .string "turno per 5 turni.\p"
    .string "Dimostra la durezza\n"
    .string "dell'inverno.$"

MahoganyTown_Gym_Text_CherishPokemon:
    .string "Quando il ghiaccio e la neve si sciolgono,\n"
    .string "arriva la primavera.\p"
    .string "Tu e i tuoi POKéMON starete insieme\n"
    .string "ancora per molti anni.\p"
    .string "Fai tesoro del tempo trascorso insieme!$"

MahoganyTown_Gym_Text_PryceRematch:
    .string "Ah, CAMPIONE di JOHTO!\p"
    .string "Le tue abilità sono davvero\n"
    .string "notevoli.\p"
    .string "Sono impressionato.\p"
    .string "Ma anche ora, c'è ancora molto da\n"
    .string "imparare gli uni dagli altri.\p"
    .string "Io, ALFREDO, l'Allenatore dell'inverno,\n"
    .string "ho ancora qualche asso nella manica.\p"
    .string "Vuoi una rivincita con me?$"

MahoganyTown_Gym_Text_PryceRematchDefeat:
    .string "Ah, ancora una volta sono impressionato dalla\n"
    .string "your abilità.\p"
    .string "Con la tua forza di volontà, so che\n"
    .string "supererai tutti gli ostacoli della vita.$"

MahoganyTown_Gym_Text_Guide:
    .string "ALFREDO è un veterano che allena\n"
    .string "POKéMON da circa 50 anni.\p"
    .string "Ha una squadra di POKéMON ben assortita\n"
    .string "per affrontare qualsiasi cosa\l"
    .string "tu gli metta davanti.\p"
    .string "Il fuoco è un buon punto di partenza,\n"
    .string "ma attenzione alla pioggia!$"

MahoganyTown_Gym_Text_GuideWin:
    .string "ALFREDO è in gamba, ma tu sei\n"
    .string "di un altro livello!\p"
    .string "È stata una lotta infuocata che\n"
    .string "ha unito due generazioni!$"

MahoganyTown_Gym_Text_BoarderRonaldSeen:
    .string "Congelerò i tuoi POKéMON,\n"
    .string "così non potranno fare nulla!$"

MahoganyTown_Gym_Text_BoarderRonaldBeaten:
    .string "Accidenti. Non sono riuscito a fare nulla.$"

MahoganyTown_Gym_Text_BoarderRonaldAfter:
    .string "Credo che esista una mossa che un\n"
    .string "POKéMON può usare mentre è\l"
    .string "congelato.$"

MahoganyTown_Gym_Text_BoarderBradSeen:
    .string "Il pavimento di questa PALESTRA è scivoloso.\p"
    .string "È divertente, vero?\p"
    .string "Ma ehi, non siamo qui per\n"
    .string "giocare!$"

MahoganyTown_Gym_Text_BoarderBradBeaten:
    .string "Vedi quanto facciamo sul serio?$"

MahoganyTown_Gym_Text_BoarderBradAfter:
    .string "Questa PALESTRA è fantastica.\n"
    .string "Adoro fare snowboard con i miei\l"
    .string "POKéMON!$"

MahoganyTown_Gym_Text_BoarderDouglasSeen:
    .string "Conosco il segreto di ALFREDO.$"

MahoganyTown_Gym_Text_BoarderDouglasBeaten:
    .string "Va bene. Ti svelerò il segreto di ALFREDO.$"

MahoganyTown_Gym_Text_BoarderDouglasAfter:
    .string "Il segreto della forza di ALFREDO…\p"
    .string "Medita ogni giorno sotto una cascata\n"
    .string "per rafforzare la mente\l"
    .string "e il corpo.$"

MahoganyTown_Gym_Text_SkierRoxanneSeen:
    .string "Per raggiungere ALFREDO, il nostro CAPOPALESTRA,\n"
    .string "devi riflettere prima di pattinare.$"

MahoganyTown_Gym_Text_SkierRoxanneBeaten:
    .string "Non mi batteresti sugli sci!$"

MahoganyTown_Gym_Text_SkierRoxanneAfter:
    .string "Se non pattini con precisione,\n"
    .string "non andrai lontano in questa PALESTRA.$"

MahoganyTown_Gym_Text_SkierClarissaSeen:
    .string "Guarda la mia curva parallela!$"

MahoganyTown_Gym_Text_SkierClarissaBeaten:
    .string "No! Mi hai fatto cadere!$"

MahoganyTown_Gym_Text_SkierClarissaAfter:
    .string "Non avrei dovuto vantarmi\n"
    .string "delle mie abilità sugli sci…$"

