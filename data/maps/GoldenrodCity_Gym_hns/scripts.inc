GoldenrodCity_Gym_hns_MapScripts::
	.byte 0
@Carrie, Bridget, Victoria, Samantha, gym guy


GoldenrodCity_Gym_EventScript_Carrie::
	trainerbattle_single TRAINER_CARRIE_HNS, GoldenrodCity_Gym_Text_LassCarrieSeen, GoldenrodCity_Gym_Text_LassCarrieBeaten
	msgbox GoldenrodCity_Gym_Text_LassCarrieAfter, MSGBOX_AUTOCLOSE
	end

GoldenrodCity_Gym_EventScript_Bridget::
	trainerbattle_single TRAINER_BRIDGET_HNS, GoldenrodCity_Gym_Text_LassBridgetSeen, GoldenrodCity_Gym_Text_LassBridgetBeaten
	msgbox GoldenrodCity_Gym_Text_LassBridgetAfter, MSGBOX_AUTOCLOSE
	end

GoldenrodCity_Gym_EventScript_Victoria::
	trainerbattle_single TRAINER_VICTORIA_HNS, GoldenrodCity_Gym_Text_BeautyVictoriaSeen, GoldenrodCity_Gym_Text_BeautyVictoriaBeaten
	msgbox GoldenrodCity_Gym_Text_BeautyVictoriaAfter, MSGBOX_AUTOCLOSE
	end

GoldenrodCity_Gym_EventScript_Samantha::
	trainerbattle_single TRAINER_SAMANTHA_HNS, GoldenrodCity_Gym_Text_BeautySamanthaSeen, GoldenrodCity_Gym_Text_BeautySamanthaBeaten
	msgbox GoldenrodCity_Gym_Text_BeautySamanthaAfter, MSGBOX_AUTOCLOSE
	end

GoldenrodCity_Gym_EventScript_Gym_Guy::
	lock
	faceplayer
	goto_if_set FLAG_BADGE03_GET, GoldenrodCity_Gym_EventScript_Gym_Guy_After
	msgbox GoldenrodCity_Gym_Text_GymGuide, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Gym_EventScript_Gym_Guy_After::
	msgbox GoldenrodCity_Gym_Text_GymGuideWin, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Gym_EventScript_Whitney::
	lock
	faceplayer
	goto_if_eq VAR_GOLDENROD_CITY_STATE, 3, GoldenrodCity_Gym_EventScript_WhitneyCrying
	goto_if_eq VAR_GOLDENROD_CITY_STATE, 4, GoldenrodCity_Gym_EventScript_WhitneyBadge
	goto_if_set FLAG_DEFEATED_GOLDENROD_CITY_GYM, GoldenrodCity_Gym_EventScript_WhitneyDefeated
	msgbox GoldenrodCity_Gym_Text_WhitneyBefore, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_WHITNEY_1_HNS, GoldenrodCity_Gym_Text_WhitneyShouldntBeSoSerious
	msgbox GoldenrodCity_Gym_Text_WhitneyYouMeanie, MSGBOX_DEFAULT
	setvar VAR_GOLDENROD_CITY_STATE, 3
	closemessage
	release
	end

GoldenrodCity_Gym_EventScript_WhitneyCrying::
	lock
	faceplayer
	msgbox GoldenrodCity_Gym_Text_WhitneyYouMeanie, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Gym_EventScript_WhitneyBadge::
	lock
	faceplayer
	msgbox GoldenrodCity_Gym_Text_WhitneyWhatDoYouWant, MSGBOX_DEFAULT
	closemessage
	message GoldenrodCity_Gym_Text_PlayerReceivedPlainBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox GoldenrodCity_Gym_Text_WhitneyPlainBadge, MSGBOX_DEFAULT
	setflag FLAG_BADGE03_GET
	setflag FLAG_DEFEATED_GOLDENROD_CITY_GYM
	addvar VAR_NUM_BADGES, 1
	setvar VAR_0x8008, 3
	call Common_EventScript_SetGymTrainers_hns
	giveitem ITEM_TM_ATTRACT
	msgbox GoldenrodCity_Gym_Text_WhitneyAttract, MSGBOX_DEFAULT
	setvar VAR_GOLDENROD_CITY_STATE, 5
	closemessage
	release
	end

GoldenrodCity_Gym_EventScript_WhitneyDefeated::
	lock
	faceplayer
	msgbox GoldenrodCity_Gym_Text_WhitneyGoodCry, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Gym_EventScript_Trigger::	
	turnobject LOCALID_GOLDENROD_CITY_GYM_BRIDGET DIR_WEST
	msgbox GoldenrodCity_Gym_Text_BridgetWhitneyCries, MSGBOX_DEFAULT
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkUp1
	waitmovement 0
	setvar VAR_GOLDENROD_CITY_STATE, 4
	closemessage
	release
	end


GoldenrodCity_Gym_EventScript_Statue::
	lock
	goto_if_set FLAG_DEFEATED_GOLDENROD_CITY_GYM, GoldenrodCity_Gym_EventScript_Statue2
	msgbox GoldenrodCity_Gym_Text_GymStatue, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Gym_EventScript_Statue2::
	msgbox GoldenrodCity_Gym_Text_GymStatueCertified, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Gym_Text_GymStatue:
	.string "PALESTRA POKéMON di FIORDOROPOLI$"

GoldenrodCity_Gym_Text_GymStatueCertified:
	.string "PALESTRA POKéMON di FIORDOROPOLI\p"
	.string "ALLENATORI CERTIFICATI DA CHIARA:\n"
	.string "{PLAYER}$"

GoldenrodCity_Gym_Text_WhitneyBefore:
    .string "Ciao! Sono CHIARA!\p"
    .string "Tutti si appassionavano ai POKéMON, così ho iniziato anch'io\n"
    .string "a interessarmene!\p"
    .string "I POKéMON sono carinissimi!\p"
    .string "Vuoi lottare? Ti avverto:\n"
    .string "sono forte!$"

GoldenrodCity_Gym_Text_WhitneyShouldntBeSoSerious:
    .string "Sniff…\p"
    .string "…Waaaaaaah! Sei cattivo!\p"
    .string "Non dovresti prendertela così! Tu…\n"
    .string "moccioso che non sei altro!$"

GoldenrodCity_Gym_Text_WhitneyYouMeanie:
    .string "Waaaaah!\p"
    .string "Waaaaah!\p"
    .string "…Sniff, singh… …Sei cattivo!$"

GoldenrodCity_Gym_Text_WhitneyWhatDoYouWant:
    .string "…Sniff…\p"
    .string "Cosa? Che cosa vuoi? Una MEDAGLIA?\p"
    .string "Ah, già. Me ne sono dimenticata. Ecco la\n"
    .string "MEDAGLIA PIANA.$"

GoldenrodCity_Gym_Text_PlayerReceivedPlainBadge:
    .string "{PLAYER} received MEDAGLIA PIANA.$"

GoldenrodCity_Gym_Text_WhitneyPlainBadge:
    .string "La MEDAGLIA PIANA permette ai tuoi POKéMON di usare\n"
    .string "FORZA fuori dalla lotta.\p"
    .string "Inoltre aumenta la\n"
	.string "DIFESA dei tuoi POKéMON.\p"
    .string "Oh, puoi prendere anche questo!$"

GoldenrodCity_Gym_Text_WhitneyAttract:
    .string "È ATTRAZIONE! Sfrutta appieno il\n"
    .string "fascino di un POKéMON.\p"
    .string "Non è perfetta per una carina\n"
    .string "come me?$"

GoldenrodCity_Gym_Text_WhitneyGoodCry:
    .string "Ah, che bel pianto!$"

GoldenrodCity_Gym_Text_WhitneyRematch:
    .string "Ciao! Sei tu!\p"
    .string "Wow, ora sei il CAMPIONE di JOHTO?\p"
    .string "Sei davvero incredibile!\p"
    .string "Voglio vedere quanto sei forte.\p"
    .string "Vuoi una rivincita con me?$"

GoldenrodCity_Gym_Text_WhitneyRematchDefeat:
    .string "Waaaaah!\p"
    .string "Waaaaah!\p"
    .string "…Sniff, singh… …Sei cattivo!$"

GoldenrodCity_Gym_Text_LassCarrieSeen:
    .string "Non farti ingannare dall'aspetto carino\n"
    .string "dei miei POKéMON.\p"
    .string "Possono batterti!$"

GoldenrodCity_Gym_Text_LassCarrieBeaten:
    .string "Accidenti… Pensavo fossi debole…$"

GoldenrodCity_Gym_Text_LassCarrieAfter:
    .string "I miei POKéMON mi trovano carina?$"

GoldenrodCity_Gym_Text_LassBridgetSeen:
    .string "Preferisco i POKéMON carini a quelli\n"
    .string "forti.\p"
    .string "Ma i miei POKéMON sono sia forti sia carini!$"

GoldenrodCity_Gym_Text_LassBridgetBeaten:
    .string "Oh, no, no, no!$"

GoldenrodCity_Gym_Text_LassBridgetAfter:
    .string "Sto cercando di battere CHIARA, ma…\n"
    .string "È deprimente.\p"
    .string "Non importa! Se perdo, mi impegnerò\n"
    .string "di più la prossima volta!$"

GoldenrodCity_Gym_Text_BridgetWhitneyCries:
    .string "Oh, no. Hai fatto piangere CHIARA.\p"
    .string "Tranquillo. Smetterà presto. Piange\n"
    .string "sempre quando perde.$"

GoldenrodCity_Gym_Text_BeautyVictoriaSeen:
    .string "Oh, che piccolo Allenatore carino!\p"
    .string "Mi piaci, ma non avrò pietà!$"

GoldenrodCity_Gym_Text_BeautyVictoriaBeaten:
    .string "Vediamo… Ops, è già finita?$"

GoldenrodCity_Gym_Text_BeautyVictoriaAfter:
    .string "Wow, devi essere forte per avermi battuto!\n"
    .string "Continua così!$"

GoldenrodCity_Gym_Text_BeautySamanthaSeen:
    .string "Dai il massimo, altrimenti ti\n"
    .string "sconfiggerò!$"

GoldenrodCity_Gym_Text_BeautySamanthaBeaten:
    .string "No! Oh, MEOWTH, mi dispiace tanto!$"

GoldenrodCity_Gym_Text_BeautySamanthaAfter:
    .string "Ho insegnato a MEOWTH mosse per affrontare\n"
    .string "qualsiasi tipo…$"

GoldenrodCity_Gym_Text_GymGuide:
    .string "Ehi! Futuro CAMPIONE!\p"
    .string "Questa PALESTRA è la casa di CHIARA,\n"
    .string "maestra dei POKéMON di tipo NORMALE.\p"
    .string "Fai attenzione alla sua squadra adorabile.\p"
    .string "Alcuni POKéMON di questa palestra\n"
    .string "hanno anche il tipo FOLLETTO,\l"
    .string "scoperto di recente.\p"
    .string "Controlla il PERCORSO 34 se ti serve un\n"
    .string "POKéMON di tipo LOTTA o VELENO.$"

GoldenrodCity_Gym_Text_GymGuideWin:
    .string "Hai vinto? Fantastico! Ero impegnato ad ammirare\n"
    .string "le ragazze qui presenti.$"

