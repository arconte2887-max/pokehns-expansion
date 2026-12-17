GoldenrodCity_RadioTower_5F_hns_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, GoldenrodCity_RadioTower_5F_OnLoad
	.byte 0

GoldenrodCity_RadioTower_5F_OnLoad::
	call_if_eq VAR_GOLDENROD_CITY_STATE, 6, GoldenrodCity_RadioTower_5F_MapScript_HidePetrel
	end

GoldenrodCity_RadioTower_5F_MapScript_HidePetrel::
	clearflag FLAG_HIDE_GOLDENROD_RADIOTOWER_DIRECTOR
	setflag FLAG_HIDE_GOLDENROD_RADIOTOWER_PETREL
	return


@=======[OFFICE]==============================================================================================================================

GoldenrodCity_RadioTower_5F_EventScript_Petrel::
	lock
	goto_if_ge VAR_GOLDENROD_CITY_STATE, 10, GoldenrodCity_RadioTower_5F_EventScript_Director
	goto_if_eq VAR_FACING, DIR_SOUTH, GoldenrodCity_RadioTower_5F_EventScript_PetrelNorth
	faceplayer
	msgbox GoldenrodCity_RadioTower_5F_Text_FakeDirector1, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_DIRECTOR_OFFICE, GoldenrodCity_RadioTower_5F_Movement_Spin
	waitmovement 0
	setflag FLAG_HIDE_GOLDENROD_RADIOTOWER_DIRECTOR
	removeobject LOCALID_DIRECTOR_OFFICE
	clearflag FLAG_HIDE_GOLDENROD_RADIOTOWER_PETREL
	addobject LOCALID_PETREL_OFFICE
	applymovement LOCALID_PETREL_OFFICE, GoldenrodCity_RadioTower_5F_Movement_Spin2
	waitmovement 0
	msgbox GoldenrodCity_RadioTower_5F_Text_FakeDirector2, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_PETREL_2_HNS, GoldenrodCity_RadioTower_5F_Text_FakeDirectorWin
	msgbox GoldenrodCity_RadioTower_5F_Text_FakeDirectorAfter, MSGBOX_DEFAULT
	giveitem ITEM_BASEMENT_KEY
	setvar VAR_GOLDENROD_CITY_STATE, 7
	clearflag FLAG_HIDE_GOLDENROD_UNDERGROUND_KIMONO
	closemessage
	release
	end

GoldenrodCity_RadioTower_5F_EventScript_PetrelNorth::
	end

GoldenrodCity_RadioTower_5F_EventScript_Petrel2::
	lock
	faceplayer
	msgbox GoldenrodCity_RadioTower_5F_Text_FakeDirectorAfter2, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_RadioTower_5F_EventScript_Director::
	lock
	faceplayer
	msgbox GoldenrodCity_RadioTower_5F_Text_DirectorIntro, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_RadioTower_5F_Movement_Spin:
	face_right
	delay_8
	face_up
	delay_8
	face_left
	delay_8
	face_down
	delay_8
	face_right
	delay_4
	face_up
	delay_4
	face_left
	delay_4
	face_down
	delay_4
	face_right
	delay_2
	face_up
	delay_2
	face_left
	delay_2
	face_down
	step_end


GoldenrodCity_RadioTower_5F_Movement_Spin2:
	face_right
	delay_2
	face_up
	delay_2
	face_left
	delay_2
	face_down
	step_end


GoldenrodCity_RadioTower_5F_Text_FakeDirector1:
	.string "T-tu! Sei venuto a salvarmi?$"

GoldenrodCity_RadioTower_5F_Text_FakeDirector2:
	.string "È quello che ti aspettavi?\p"
	.string "Sbagliato! Sono un impostore!\p"
	.string "Ho finto di essere il vero DIRETTORE per\n"
	.string "preparare la nostra conquista.\p"
	.string "Vuoi sapere dove abbiamo nascosto\n"
	.string "il vero DIRETTORE?\p"
	.string "Certo, te lo dirò. Ma soltanto se\n"
	.string "riuscirai a battermi!$"

GoldenrodCity_RadioTower_5F_Text_FakeDirectorWin:
	.string "Va bene, va bene. Ti dirò dov'è.$"

GoldenrodCity_RadioTower_5F_Text_FakeDirectorAfter:
	.string "Il capo ha nascosto il DIRETTORE nel\n"
	.string "MAGAZZINO SOTTERRANEO.\p"
	.string "Si trova in fondo al SOTTERRA-\n"
	.string "NEO.\p"
	.string "Sono un tipo generoso, ti darò\n"
	.string "la CHIAVE SOTTERRANEO per raggiungere il\l"
	.string "MAGAZZINO SOTTERRANEO.\p"
	.string "Ma dubito che arriverai fin lì.$"

GoldenrodCity_RadioTower_5F_Text_FakeDirectorAfter2:
	.string "Il capo ha nascosto il DIRETTORE nel\n"
	.string "MAGAZZINO SOTTERRANEO.\p"
	.string "Si trova in fondo al SOTTERRA-\n"
	.string "NEO.\p"
	.string "Puoi usare la CHIAVE SOTTERRANEO per\n"
	.string "raggiungere il MAGAZZINO SOTTERRANEO.\p"
	.string "Ma dubito che arriverai fin lì.$"

@=======[STUDIO]==============================================================================================================================

GoldenrodCity_RadioTower_5F_EventScript_Ben::
	lock
	faceplayer
	msgbox GoldenrodCity_RadioTower_5F_Text_Ben, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodRaidoTower4_EventScript_ARIANA::
	trainerbattle_single TRAINER_ARIANA_2_HNS GoldenrodCity_RadioTower_5F_Text_ExecutiveF1Seen, GoldenrodCity_RadioTower_5F_Text_ExecutiveF1Beaten
	msgbox GoldenrodCity_RadioTower_5F_Text_ExecutiveF1After, MSGBOX_AUTOCLOSE
	end

GoldenrodCity_RadioTower_5F_EventScript_Archer::
	lock
	faceplayer
	msgbox GoldenrodCity_RadioTower_5F_Text_RocketBossSeen, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_ARCHER_HNS, GoldenrodCity_RadioTower_5F_Text_RocketBossBeaten
	msgbox GoldenrodCity_RadioTower_5F_Text_RocketBossAfter, MSGBOX_DEFAULT
	delay 55
	closemessage
	fadescreen FADE_TO_BLACK
	setflag FLAG_HIDE_GOLDENROD_ROCKETS
	playse SE_EXIT
	setvar VAR_GOLDENROD_CITY_STATE, 10
	removeobject LOCALID_GOLDENROD_ARCHER
	removeobject LOCALID_GOLDENROD_ARIANA
	setflag FLAG_HIDE_GOLDENROD_RADIOTOWER_PETREL
	clearflag FLAG_HIDE_GOLDENROD_RADIOTOWER_DIRECTOR
	removeobject LOCALID_PETREL_OFFICE
	addobject LOCALID_DIRECTOR_STUDIO
	playbgm MUS_HG_GOLDENROD, TRUE
	delay 120
	fadescreen FADE_FROM_BLACK
	goto_if_eq VAR_FACING, DIR_SOUTH, GoldenrodCity_RadioTower_5F_EventScript_WingTop
	goto_if_eq VAR_FACING, DIR_WEST, GoldenrodCity_RadioTower_5F_EventScript_WingMid
	goto_if_eq VAR_FACING, DIR_NORTH, GoldenrodCity_RadioTower_5F_EventScript_WingBot
	release
	end

GoldenrodCity_RadioTower_5F_EventScript_WingTop::
	applymovement LOCALID_DIRECTOR_STUDIO, GoldenrodCity_RadioTower_5F_Movement_WalkToPlayerTop
	waitmovement 0
	turnobject OBJ_EVENT_ID_PLAYER, DIR_EAST
	msgbox GoldenrodCity_RadioTower_5F_Text_DirectorThanks, MSGBOX_DEFAULT
	closemessage
	call_if_eq VAR_LUGIA_OR_HOOH, 1,  GoldenrodCity_RadioTower_5F_EventScript_GiveTidalWing
	call_if_eq VAR_LUGIA_OR_HOOH, 2, GoldenrodCity_RadioTower_5F_EventScript_GiveClearWing
	applymovement LOCALID_DIRECTOR_STUDIO, GoldenrodCity_RadioTower_5F_Movement_LeaveTop
	waitmovement 0
	goto GoldenrodCity_RadioTower_5F_Fakeout
	end

GoldenrodCity_RadioTower_5F_EventScript_WingMid::
	applymovement LOCALID_DIRECTOR_STUDIO, GoldenrodCity_RadioTower_5F_Movement_WalkToPlayerMid
	waitmovement 0
	turnobject OBJ_EVENT_ID_PLAYER, DIR_EAST
	msgbox GoldenrodCity_RadioTower_5F_Text_DirectorThanks, MSGBOX_DEFAULT
	closemessage
	call_if_eq VAR_LUGIA_OR_HOOH, 1,  GoldenrodCity_RadioTower_5F_EventScript_GiveTidalWing
	call_if_eq VAR_LUGIA_OR_HOOH, 2, GoldenrodCity_RadioTower_5F_EventScript_GiveClearWing
	applymovement LOCALID_DIRECTOR_STUDIO, GoldenrodCity_RadioTower_5F_Movement_LeaveMid
	waitmovement 0
	goto GoldenrodCity_RadioTower_5F_Fakeout
	end

GoldenrodCity_RadioTower_5F_EventScript_WingBot::
	applymovement LOCALID_DIRECTOR_STUDIO, GoldenrodCity_RadioTower_5F_Movement_WalkToPlayerBot
	waitmovement 0
	turnobject OBJ_EVENT_ID_PLAYER, DIR_EAST
	msgbox GoldenrodCity_RadioTower_5F_Text_DirectorThanks, MSGBOX_DEFAULT
	closemessage
	call_if_eq VAR_LUGIA_OR_HOOH, 1,  GoldenrodCity_RadioTower_5F_EventScript_GiveTidalWing
	call_if_eq VAR_LUGIA_OR_HOOH, 2, GoldenrodCity_RadioTower_5F_EventScript_GiveClearWing
	applymovement LOCALID_DIRECTOR_STUDIO, GoldenrodCity_RadioTower_5F_Movement_LeaveBot
	waitmovement 0
	goto GoldenrodCity_RadioTower_5F_Fakeout
	end

GoldenrodCity_RadioTower_5F_EventScript_GiveTidalWing::
	giveitem ITEM_SILVER_WING
	msgbox GoldenrodCity_RadioTower_5F_Text_DirectorTidalWingExplanation, MSGBOX_DEFAULT
	closemessage
	release
	return

GoldenrodCity_RadioTower_5F_EventScript_GiveClearWing::
	giveitem ITEM_RAINBOW_WING
	msgbox GoldenrodCity_RadioTower_5F_Text_DirectorClearWingExplanation, MSGBOX_DEFAULT
	closemessage
	release
	return

GoldenrodCity_RadioTower_5F_Fakeout::
	playse SE_PIN
	applymovement LOCALID_DIRECTOR_STUDIO, Common_Movement_ExclamationMark
	delay 60
	turnobject LOCALID_DIRECTOR_STUDIO, DIR_WEST
	msgbox GoldenrodCity_RadioTower_5F_Text_DirectorLegendary, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_DIRECTOR_STUDIO, GoldenrodCity_RadioTower_5F_Movement_Leave1
	waitmovement 0
	playse SE_PIN
	applymovement LOCALID_DIRECTOR_STUDIO, Common_Movement_ExclamationMark
	delay 60
	turnobject LOCALID_DIRECTOR_STUDIO, DIR_SOUTH
	msgbox GoldenrodCity_RadioTower_5F_Text_DirectorFakeout, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_DIRECTOR_STUDIO, GoldenrodCity_RadioTower_5F_Movement_Leave2
	waitmovement 0
	setflag FLAG_HIDE_GOLDENROD_RADIOTOWER_DIRECTOR_2
	removeobject LOCALID_DIRECTOR_STUDIO
	setvar VAR_MAHOGANY_TOWN_STATE, 17
	release
	end

GoldenrodCity_RadioTower_5F_EventScript_Trigger_NPCS::
	clearflag FLAG_HIDE_GOLDENROD_NPCS
	setvar VAR_GOLDENROD_CITY_STATE, 11
	end

GoldenrodCity_RadioTower_5F_Movement_WalkToPlayerTop:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	step_end

GoldenrodCity_RadioTower_5F_Movement_LeaveTop:
	walk_right
	walk_right
	walk_right
	step_end

GoldenrodCity_RadioTower_5F_Movement_WalkToPlayerMid:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	step_end


GoldenrodCity_RadioTower_5F_Movement_LeaveMid:
	walk_right
	walk_right
	step_end

GoldenrodCity_RadioTower_5F_Movement_WalkToPlayerBot:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	step_end

GoldenrodCity_RadioTower_5F_Movement_LeaveBot:
	walk_right
	walk_right
	walk_right
	step_end

GoldenrodCity_RadioTower_5F_Movement_Leave1:
	walk_up
	walk_up
	step_end

GoldenrodCity_RadioTower_5F_Movement_Leave2:
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

GoldenrodCity_RadioTower_5F_Text_ExecutiveF1Seen:
	.string "Ti ricordi di me nel COVO di\n"
	.string "MOGANIA?\p"
	.string "Il capo mi ha rimproverato, ma ora sono più forte.\p"
	.string "Allora ho perso, ma questa volta no.$"

GoldenrodCity_RadioTower_5F_Text_ExecutiveF1Beaten:
	.string "Non può essere vero!\p"
	.string "Ho lottato duramente, ma ho perso lo stesso…\p"
	.string "Mi dispiace tanto, GIOVANNI…$"

GoldenrodCity_RadioTower_5F_Text_ExecutiveF1After:
	.string "{PLAYER}, giusto?\p"
	.string "Un moccioso come te non può apprezzare\n"
	.string "la grandezza del TEAM ROCKET.\p"
	.string "Peccato. Ammiro davvero\n"
	.string "la tua forza.$"

GoldenrodCity_RadioTower_5F_Text_RocketBossSeen:
	.string "Oh? Sei riuscito ad arrivare fin qui?\p"
	.string "Devi essere un Allenatore notevole.\p"
	.string "Vogliamo conquistare questa\n"
	.string "STAZIONE RADIO e annunciare il nostro ritorno.\p"
	.string "Questo dovrebbe far tornare il nostro capo GIOVANNI\n"
	.string "dal suo allenamento solitario.\p"
	.string "Riconquisteremo la nostra antica\n"
	.string "gloria...\p"
	.string "Non ti permetterò di interferire con\n"
	.string "i nostri piani meticolosi!$"

GoldenrodCity_RadioTower_5F_Text_RocketBossBeaten:
	.string "No! Perdonami, GIOVANNI!$"

GoldenrodCity_RadioTower_5F_Text_RocketBossAfter:
	.string "Com'è possibile?\p"
	.string "I nostri sogni sono svaniti nel nulla.\p"
	.string "Alla fine non ero all'altezza del compito.\p"
	.string "Come fece GIOVANNI prima di me, oggi\n"
	.string "scioglierò il TEAM ROCKET.\p"
	.string "Addio.$"

GoldenrodCity_RadioTower_5F_Text_DirectorThanks:
	.string "DIRETTORE: {PLAYER}, grazie!\p"
	.string "Le tue azioni coraggiose hanno salvato\n"
	.string "i POKéMON di tutta la regione.\p"
	.string "So che non è molto, ma ti prego\n"
	.string "accetta questo.$"

GoldenrodCity_RadioTower_5F_Text_DirectorClearWingExplanation:
	.string "Un tempo proprio qui a\n"
	.string "FIORDOROPOLI sorgeva una torre.\p"
	.string "Ma era vecchia e malridotta.\p"
	.string "Così l'abbiamo sostituita con la nostra\n"
	.string "TORRE RADIO.\p"
	.string "Durante i lavori abbiamo dissotterrato quell'ala\n"
	.string "della torre.\p"
	.string "Ho sentito che un tempo a FIORDOROPOLI\n"
	.string "vivevano POKéMON di ogni tipo.\p"
	.string "Forse…\p"
	.string "Quell'ala è collegata in qualche modo alla\n"
	.string "TORRE CAMPANA di AMARANTOPOLI…\p"
	.string "Bene, è meglio che torni nel mio UFFICIO.$"

GoldenrodCity_RadioTower_5F_Text_DirectorTidalWingExplanation:
	.string "Un tempo proprio qui a\n"
	.string "FIORDOROPOLI sorgeva una torre.\p"
	.string "Ma era vecchia e malridotta.\p"
	.string "Così l'abbiamo sostituita con la nostra\n"
	.string "TORRE RADIO.\p"
	.string "Durante i lavori abbiamo dissotterrato quell'ala\n"
	.string "della torre.\p"
	.string "Ho sentito che un tempo a FIORDOROPOLI\n"
	.string "vivevano POKéMON di ogni tipo.\p"
	.string "Forse…\p"
	.string "Quell'ala è collegata in qualche modo alla\n"
	.string "ISOLE VORTICOSE vicino a FIORLISOPOLI…\p"
	.string "Bene, è meglio che torni nel mio UFFICIO.$"

GoldenrodCity_RadioTower_5F_Text_DirectorLegendary:
	.string "Ah!\p"
	.string "A proposito…\p"
	.string "Quell'ala che ti ho dato... credo\n"
	.string "che sia collegata ai POKéMON\l"
	.string "LEGGENDARI.\p"
	.string "Ma! I POKéMON LEGGENDARI non\n"
	.string "appariranno con la sola ala...\p"
	.string "A quanto pare serve qualcos'altro\n"
	.string "... o qualcosa del genere.\p"
	.string "Chissà che cosa fosse...\p"
	.string "Non me lo ricordo.$"

GoldenrodCity_RadioTower_5F_Text_DirectorFakeout:
	.string "Ti aspetti qualcosa?\n"
	.string "Questa è quella che si chiama FINTA.\p"
	.string "Devo proprio tornare nel mio UFFICIO\n"
	.string "stavolta. Ci vediamo!$"

GoldenrodCity_RadioTower_5F_Text_DirectorIntro:
	.string "DIRETTORE: Salve, {PLAYER}!\p"
	.string "Sai, adoro i POKéMON.\p"
	.string "Ho costruito questa TORRE RADIO per poter\n"
	.string "esprimere il mio amore per i POKéMON.\p"
	.string "Mi farebbe piacere se la gente apprezzasse\n"
	.string "i nostri programmi.$"

GoldenrodCity_RadioTower_5F_Text_Ben:
	.string "BEN: Ascolti la nostra musica?$"

GoldenrodCity_RadioTower_5F_Text_DirectorOfficeSign:
	.string "5° PIANO: UFFICIO DEL DIRETTORE$"

GoldenrodCity_RadioTower_5F_Text_Studio1Sign:
	.string "5° PIANO: STUDIO 1$"
