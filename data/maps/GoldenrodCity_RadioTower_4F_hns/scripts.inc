GoldenrodCity_RadioTower_4F_hns_MapScripts::
	.byte 0

GoldenrodCity_RadioTower_4F4_EventScript_Sign1::
	lock
	msgbox GoldenrodCity_RadioTower_4F4_Text_Studio2Sign, MSGBOX_SIGN
	closemessage
	release
	end

GoldenrodCity_RadioTower_4F4_EventScript_Sign2::
	lock
	msgbox GoldenrodCity_RadioTower_4F4_Text_ProductionSign, MSGBOX_SIGN
	closemessage
	release
	end

GoldenrodRaidoTower4_EventScript_Grunt28::
	trainerbattle_single TRAINER_GRUNT_28_HNS, GoldenrodCity_RadioTower_4F4_Text_GruntF4Seen, GoldenrodCity_RadioTower_4F4_Text_GruntF4Beaten
	msgbox GoldenrodCity_RadioTower_4F4_Text_GruntF4After, MSGBOX_AUTOCLOSE
	end

GoldenrodRaidoTower4_EventScript_Grunt9::
	trainerbattle_single TRAINER_GRUNT_9_HNS, GoldenrodCity_RadioTower_4F4_Text_GruntM10Seen, GoldenrodCity_RadioTower_4F4_Text_GruntM10Beaten
	msgbox GoldenrodCity_RadioTower_4F4_Text_GruntM10After, MSGBOX_AUTOCLOSE
	end

GoldenrodRaidoTower4_EventScript_Proton::
	trainerbattle_single TRAINER_PROTON_2_HNS, GoldenrodCity_RadioTower_4F4_Text_Proton_Seen, GoldenrodCity_RadioTower_4F4_Text_Proton_Beaten
	msgbox GoldenrodCity_RadioTower_4F4_Text_Proton_After, MSGBOX_AUTOCLOSE
	end


GoldenrodCity_RadioTower_4F4_EventScript_Fisher::
	lock
	faceplayer
	msgbox GoldenrodCity_RadioTower_4F4_Text_Fisher, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_RadioTower_4F4_EventScript_Scientist::
	trainerbattle_single TRAINER_RICH_HNS, GoldenrodCity_RadioTower_4F4_Text_ScientistRichSeen, GoldenrodCity_RadioTower_4F4_Text_ScientistRichBeaten
	msgbox GoldenrodCity_RadioTower_4F4_Text_ScientistRichAfter, MSGBOX_AUTOCLOSE
	end


GoldenrodCity_RadioTower_4F4_EventScript_Mary::
	lock
	faceplayer
	goto_if_eq VAR_GOLDENROD_CITY_STATE, 6, GoldenrodCity_RadioTower_4F4_EventScript_Mary2
	goto_if_eq VAR_GOLDENROD_CITY_STATE, 7, GoldenrodCity_RadioTower_4F4_EventScript_Mary2
	goto_if_eq VAR_GOLDENROD_CITY_STATE, 8, GoldenrodCity_RadioTower_4F4_EventScript_Mary2
	goto_if_eq VAR_GOLDENROD_CITY_STATE, 9, GoldenrodCity_RadioTower_4F4_EventScript_Mary2
	goto_if_unset FLAG_GOT_MARY_BRIGHT_POWDER, GoldenrodCity_RadioTower_4F4_EventScript_Mary3
	msgbox GoldenrodCity_RadioTower_4F4_Text_DJMaryAfter, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_RadioTower_4F4_EventScript_Mary2::
	msgbox GoldenrodCity_RadioTower_4F4_Text_DJMary, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_RadioTower_4F4_EventScript_Mary3::
	msgbox GoldenrodCity_RadioTower_4F4_Text_DJMaryCleared, MSGBOX_DEFAULT
	closemessage
	giveitem ITEM_BRIGHT_POWDER
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_BagIsFull
	msgbox GoldenrodCity_RadioTower_4F4_Text_DJMaryPinkBow, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_GOT_MARY_BRIGHT_POWDER
	closemessage
	release
	end

GoldenrodCity_RadioTower_4F4_EventScript_Meowth::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MEOWTH, CRY_MODE_NORMAL
	msgbox GoldenrodCity_RadioTower_4F4_Text_Meowth, MSGBOX_DEFAULT
	waitmoncry
	release
	end


GoldenrodCity_RadioTower_4F4_Text_Proton_Seen:
	.string "PROTON: Aspetta un momento!\p"
	.string "Non sei tu quello che ci ha ostacolati al\n"
	.string "POZZO SLOWPOKE?\p"
	.string "Capisco... Stai facendo tutto questo\n"
	.string "per farmi arrabbiare.\l"
	.string "Fai attenzione!\p"
	.string "Ma visto che è quello che vuoi, ti\n"
	.string "mostrerò tutta la furia di un\l"
	.string "DIRIGENTE del TEAM ROCKET!$"

GoldenrodCity_RadioTower_4F4_Text_Proton_Beaten:
	.string "Uff...$"

GoldenrodCity_RadioTower_4F4_Text_Proton_After:
	.string "PROTON: Forse questa volta hai\n"
	.string "vinto... Ma non hai fatto altro che aumentare\p"
	.string "la furia del TEAM ROCKET.$"

GoldenrodCity_RadioTower_4F4_Text_Fisher:
	.string "Ho ascoltato la radio mentre ero\n"
	.string "alle ROVINE.\p"
	.string "Lì ho sentito una trasmissione strana.$"

GoldenrodCity_RadioTower_4F4_Text_DJMary:
	.string "MARY: Perché? Perché devo sopportare\n"
	.string "tutto questo?\p"
	.string "MEOWTH, aiutami!$"

GoldenrodCity_RadioTower_4F4_Text_DJMaryCleared:
	.string "MARY: Oh! Sei il mio piccolo salvatore!\p"
	.string "Accetta questo come ringraziamento.$"

GoldenrodCity_RadioTower_4F4_Text_DJMaryPinkBow:
	.string "MARY: È utile per schivare gli\n"
	.string "attacchi nemici.$"

GoldenrodCity_RadioTower_4F4_Text_DJMaryAfter:
	.string "MARY: Sintonizzati sul mio programma\n"
	.string "POKéMON TALK del PROF. OAK!$"

GoldenrodCity_RadioTower_4F4_Text_Meowth:
	.string "MEOWTH: Meowth…$"

GoldenrodCity_RadioTower_4F4_Text_GruntM10Seen:
	.string "Vuoi salvare il DIRETTORE?\p"
	.string "Non sarà possibile, perché ti\n"
	.string "sconfiggerò!$"

GoldenrodCity_RadioTower_4F4_Text_GruntM10Beaten:
	.string "No! Incredibile!$"

GoldenrodCity_RadioTower_4F4_Text_GruntM10After:
	.string "Non ci credo! Sono stato sconfitto!$"

GoldenrodCity_RadioTower_4F4_Text_ExecutiveM2Seen:
	.string "Fermo! Sono conosciuto come la fortezza\n"
	.string "del TEAM ROCKET!\p"
	.string "Non farai un altro passo!$"

GoldenrodCity_RadioTower_4F4_Text_ExecutiveM2Beaten:
	.string "La fortezza è crollata!$"

GoldenrodCity_RadioTower_4F4_Text_ExecutiveM2After:
	.string "Ti sei guadagnato il mio rispetto, quindi ecco\n"
	.string "un consiglio.\p"
	.string "Non è troppo tardi. Puoi ancora\n"
	.string "tornare indietro.$"

GoldenrodCity_RadioTower_4F4_Text_GruntF4Seen:
	.string "Non trovi che i POKéMON siano carini?\p"
	.string "Troverò carini i tuoi POKéMON...\p"
	.string "dopo che avranno sconfitto i tuoi!$"

GoldenrodCity_RadioTower_4F4_Text_GruntF4Beaten:
	.string "Oh, no! Sono così inutili!$"

GoldenrodCity_RadioTower_4F4_Text_GruntF4After:
	.string "Adoro me stesso, sono bellissimo!\p"
	.string "A chi importa dei POKéMON?$"

GoldenrodCity_RadioTower_4F4_Text_ScientistRichSeen:
	.string "Eccellente.\p"
	.string "Questa TORRE RADIO realizzerà il nostro\n"
	.string "grande progetto.$"

GoldenrodCity_RadioTower_4F4_Text_ScientistRichBeaten:
	.string "Mmh…\p"
	.string "Ogni grande piano presenta degli imprevisti.$"

GoldenrodCity_RadioTower_4F4_Text_ScientistRichAfter:
	.string "Credi davvero di poter fermare il\n"
	.string "TEAM ROCKET?$"

GoldenrodCity_RadioTower_4F4_Text_ProductionSign:
	.string "4° PIANO: PRODUZIONE$"

GoldenrodCity_RadioTower_4F4_Text_Studio2Sign:
	.string "4° PIANO: STUDIO 2$"
