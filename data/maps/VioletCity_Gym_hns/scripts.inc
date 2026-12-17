VioletCity_Gym_hns_MapScripts::
	.byte 0

VioletCity_Gym_EventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_VIOLET_GYM, VioletCity_Gym_EventScript_GymGuy2
	msgbox VioletGym_Text_GymGuide_Intro, MSGBOX_DEFAULT
	closemessage
	release
	end
	
VioletCity_Gym_EventScript_GymGuy2::
	msgbox VioletGym_Text_GymGuide_Win, MSGBOX_DEFAULT
	release
	end	

VioletCity_Gym_EventScript_Rod::
	trainerbattle_single TRAINER_ROD_HNS, VioletGym_Text_BirdKeeperRod_Seen, VioletGym_Text_BirdKeeperRod_Beaten
	msgbox VioletGym_Text_BirdKeeperRod_After, MSGBOX_AUTOCLOSE
	end

VioletCity_Gym_EventScript_Abe::
	trainerbattle_single TRAINER_ABE_HNS, VioletGym_Text_BirdKeeperAbe_Seen, VioletGym_Text_BirdKeeperAbe_Beaten
	msgbox VioletGym_Text_BirdKeeperAbe_After, MSGBOX_AUTOCLOSE
	end

VioletCity_Gym_EventScript_Falkner::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_VIOLET_GYM, VioletCity_Gym_EventScript_Falkner_Defeated
	msgbox VioletGym_Text_Falkner_Intro, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_FALKNER_1_HNS, VioletGym_Text_Falkner_WinLoss
	message VioletGym_Text_ReceivedZephyrBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox VioletGym_Text_Falkner_BadgeExplain, MSGBOX_DEFAULT
	setflag FLAG_BADGE01_GET
	setflag FLAG_DEFEATED_VIOLET_GYM
	addvar VAR_NUM_BADGES, 1
	setvar VAR_0x8008, 1
	call Common_EventScript_SetGymTrainers_hns
	giveitem ITEM_TM_ROOST
	msgbox VioletGym_Text_Falkner_TMExplain, MSGBOX_DEFAULT
	setvar VAR_VIOLET_CITY_STATE, 3
	setrespawn HEAL_LOCATION_VIOLET_CITY_HNS
	closemessage
	release
	end

VioletCity_Gym_EventScript_Falkner_Defeated::
	msgbox VioletGym_Text_Falkner_AfterFight, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletGym_Text_Falkner_Intro:
	.string "Sono VALERIO, il CAPOPALESTRA\\n"
	.string "di VIOLAPOLI!\\p"
	.string "Si dice che si possano spezzare\\n"
	.string "le ali dei POKéMON VOLANTI\\p"
	.string "con una scarica elettrica…\\n"
	.string "Non tollererò simili insulti ai\\l"
	.string "POKéMON UCCELLO!\\p"
	.string "Ti mostrerò la vera forza dei\\n"
	.string "magnifici POKéMON UCCELLO!$"

VioletGym_Text_Falkner_WinLoss:
	.string "…Accidenti! I POKéMON UCCELLO\\n"
	.string "tanto cari a mio padre…\\p"
	.string "Va bene. Prendi questa.\\p"
	.string "È la MEDAGLIA ufficiale della\\n"
	.string "LEGA POKéMON: la MEDAGLIA ZEFIRO.$"

VioletGym_Text_ReceivedZephyrBadge:
	.string "{PLAYER} ha ricevuto la MEDAGLIA ZEFIRO.$"

VioletGym_Text_Falkner_BadgeExplain:
	.string "La MEDAGLIA ZEFIRO aumenta\\n"
	.string "l'ATTACCO dei POKéMON.\\p"
	.string "Inoltre permette ai POKéMON che\\n"
	.string "la conoscono di usare FLASH\\l"
	.string "in qualsiasi momento.\\p"
	.string "Ecco, prendi anche questo.$"

VioletGym_Text_Falkner_TMExplain:
	.string "Usando una MT, un POKéMON impara\\n"
	.string "subito una nuova mossa.\\p"
	.string "Questa MT contiene TRESPÒLO.\\p"
	.string "Ripristina i PS fino a metà dei\\n"
	.string "PS massimi del tuo POKéMON.\\p"
	.string "In altre parole, cura il tuo\\n"
	.string "POKéMON.$"

VioletGym_Text_Falkner_AfterFight:
	.string "Più avanti troverai altre PALESTRE\\n"
	.string "POKéMON nelle città e nei paesi.\\p"
	.string "Dovresti mettere alla prova le tue\\n"
	.string "abilità in quelle PALESTRE.\\p"
	.string "Mi allenerò ancora più duramente\\n"
	.string "per diventare il miglior maestro\\l"
	.string "dei POKéMON UCCELLO!$"

VioletGym_Text_Falkner_Rematch:
	.string "Congratulazioni per aver sconfitto\\n"
	.string "i SUPERQUATTRO!\\p"
	.string "Ho allenato i miei POKéMON VOLANTI\\n"
	.string "ancora più duramente.\\p"
	.string "Pensi di poter affrontare di nuovo\\n"
	.string "la forza dei cieli?$"

VioletGym_Text_Falkner_RematchLoss:
	.string "Wow… Mi hai battuto di nuovo.\\p"
	.string "Mi allenerò ancora più duramente\\n"
	.string "per diventare il miglior maestro\\l"
	.string "dei POKéMON UCCELLO!$"

VioletGym_Text_BirdKeeperRod_Seen:
	.string "La parola d'ordine è coraggio!\\p"
	.string "Qui ci alleniamo giorno e notte\\n"
	.string "per diventare maestri dei POKéMON\\l"
	.string "UCCELLO.\\p"
	.string "Forza!$"

VioletGym_Text_BirdKeeperRod_Beaten:
	.string "Gaaah!$"

VioletGym_Text_BirdKeeperRod_After:
	.string "Le abilità di VALERIO sono vere!\\p"
	.string "Non montarti la testa solo perché\\n"
	.string "mi hai battuto!$"

VioletGym_Text_BirdKeeperAbe_Seen:
	.string "Vediamo se sei abbastanza bravo\\n"
	.string "da affrontare VALERIO!$"

VioletGym_Text_BirdKeeperAbe_Beaten:
	.string "Non può essere vero!$"

VioletGym_Text_BirdKeeperAbe_After:
	.string "È patetico perdere contro un\\n"
	.string "ALLENATORE alle prime armi…$"

VioletGym_Text_GymGuide_Intro:
	.string "Ehi! Come va? Non sono un ALLENATORE,\\n"
	.string "ma posso darti qualche consiglio!\\p"
	.string "Fidati! Se ci credi, il sogno di\\n"
	.string "diventare CAMPIONE può avverarsi.\\p"
	.string "Ci credi? Allora ascolta.\\p"
	.string "Il POKéMON più forte di VALERIO è\\n"
	.string "un gufo robusto che adora le BACCHE.\\p"
	.string "Non è il più potente, ma riesce\\n"
	.string "a incassare molti colpi.\\p"
	.string "Puoi danneggiarlo con mosse di tipo\\n"
	.string "ELETTRO e ROCCIA, ma attento a\\l"
	.string "FANGOSBERLA!\\p"
	.string "Se vuoi altri consigli, visita\\n"
	.string "l'ACCADEMIA POKéMON.\\p"
	.string "Gli studenti lì se ne intendono!$"

VioletGym_Text_GymGuide_Win:
	.string "Bella lotta! Continua così,\n"
	.string "e diventerai CAMPIONE in men che\\l"
	.string "non si dica!$"

VioletCity_Gym_EventScript_Statue::
	lock
	goto_if_set FLAG_DEFEATED_VIOLET_GYM, VioletCity_Gym_EventScript_Statue2
	msgbox VioletCity_Gym_Text_GymStatue, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_Gym_EventScript_Statue2::
	msgbox VioletCity_Gym_Text_GymStatueCertified, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_Gym_Text_GymStatue:
	.string "PALESTRA POKéMON DI VIOLAPOLI$"

VioletCity_Gym_Text_GymStatueCertified:
	.string "PALESTRA POKéMON DI VIOLAPOLI$"

