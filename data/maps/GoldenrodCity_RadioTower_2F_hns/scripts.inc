GoldenrodCity_RadioTower_2F_hns_MapScripts::
	.byte 0

GoldenrodRaidoTower2_EventScript_Grunt3::
	trainerbattle_single TRAINER_GRUNT_3_HNS, GoldenrodCity_RadioTower_2F_Text_GruntM4Seen, GoldenrodCity_RadioTower_2F_Text_GruntM4Beaten
	msgbox GoldenrodCity_RadioTower_2F_Text_GruntM4After, MSGBOX_AUTOCLOSE
	end
GoldenrodRaidoTower2_EventScript_Grunt4::
	trainerbattle_single TRAINER_GRUNT_4_HNS, GoldenrodCity_RadioTower_2F_Text_GruntM5Seen, GoldenrodCity_RadioTower_2F_Text_GruntM5Beaten
	msgbox GoldenrodCity_RadioTower_2F_Text_GruntM5After, MSGBOX_AUTOCLOSE
	end
GoldenrodRaidoTower2_EventScript_Grunt5::
	trainerbattle_single TRAINER_GRUNT_5_HNS, GoldenrodCity_RadioTower_2F_Text_GruntM6Seen, GoldenrodCity_RadioTower_2F_Text_GruntM6Beaten
	msgbox GoldenrodCity_RadioTower_2F_Text_GruntM6After, MSGBOX_AUTOCLOSE
	end
GoldenrodRaidoTower2_EventScript_GruntF2::
	trainerbattle_single TRAINER_GRUNT_26_HNS, GoldenrodCity_RadioTower_2F_Text_GruntF2Seen, GoldenrodCity_RadioTower_2F_Text_GruntF2Beaten
	msgbox GoldenrodCity_RadioTower_2F_Text_GruntF2After, MSGBOX_AUTOCLOSE
	end

GoldenrodCity_RadioTower_2F_EventScript_Sign1::
	lock
	msgbox GoldenrodCity_RadioTower_2F_Text_SalesSign, MSGBOX_SIGN
	closemessage
	release
	end

GoldenrodCity_RadioTower_2F_EventScript_Sign2::
	lock
	msgbox GoldenrodCity_RadioTower_2F_Text_OakTalkSign, MSGBOX_SIGN
	closemessage
	release
	end

GoldenrodCity_RadioTower_2F_EventScript_Boy::
	lock
	faceplayer
	msgbox GoldenrodCity_RadioTower_2F_Text_SuperNerd, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_RadioTower_2F_EventScript_Policeman::
	lock
	faceplayer
	msgbox GoldenrodCity_RadioTower_2F_Text_Policeman, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_RadioTower_2F_EventScript_Buena::
	lock
	faceplayer
	goto_if_eq VAR_GOLDENROD_CITY_STATE, 6, GoldenrodCity_RadioTower_2F_EventScript_BuenaRocket
	goto_if_eq VAR_GOLDENROD_CITY_STATE, 7, GoldenrodCity_RadioTower_2F_EventScript_BuenaRocket
	goto_if_eq VAR_GOLDENROD_CITY_STATE, 8, GoldenrodCity_RadioTower_2F_EventScript_BuenaRocket
	goto_if_eq VAR_GOLDENROD_CITY_STATE, 9, GoldenrodCity_RadioTower_2F_EventScript_BuenaRocket
	goto_if_set FLAG_DAILY_BUENAS_PASSWORD_GUESSED, GoldenrodCity_RadioTower_2F_EventScript_BuenaAlreadyPlayed
	goto_if_unset FLAG_DAILY_BUENAS_PASSWORD, GoldenrodCity_RadioTower_2F_EventScript_BuenaNoShow
	msgbox GoldenrodCity_RadioTower_2F_Text_BuenaAskPassword, MSGBOX_DEFAULT
	special Special_BuenaPasswordShowMultichoice
	waitstate
	compare VAR_RESULT, 127
	goto_if_eq GoldenrodCity_RadioTower_2F_EventScript_BuenaCancelled
	special Special_BuenaCheckAnswer
	compare VAR_RESULT, TRUE
	goto_if_eq GoldenrodCity_RadioTower_2F_EventScript_BuenaCorrect
	setflag FLAG_DAILY_BUENAS_PASSWORD_GUESSED
	msgbox GoldenrodCity_RadioTower_2F_Text_BuenaWrong, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_RadioTower_2F_EventScript_BuenaCorrect::
	special Special_BuenaRollReward
	copyvar VAR_0x8004, VAR_RESULT
	checkitemspace VAR_0x8004, 1
	compare VAR_RESULT, FALSE
	goto_if_eq GoldenrodCity_RadioTower_2F_EventScript_BuenaBagFull
	giveitem VAR_0x8004, 1
	setflag FLAG_DAILY_BUENAS_PASSWORD_GUESSED
	msgbox GoldenrodCity_RadioTower_2F_Text_BuenaCorrect, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_RadioTower_2F_EventScript_BuenaBagFull::
	msgbox GoldenrodCity_RadioTower_2F_Text_BuenaBagFull, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_RadioTower_2F_EventScript_BuenaCancelled::
	msgbox GoldenrodCity_RadioTower_2F_Text_BuenaComeBack, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_RadioTower_2F_EventScript_BuenaAlreadyPlayed::
	msgbox GoldenrodCity_RadioTower_2F_Text_BuenaAlreadyPlayed, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_RadioTower_2F_EventScript_BuenaNoShow::
	msgbox GoldenrodCity_RadioTower_2F_Text_BuenaShowPromo, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_RadioTower_2F_EventScript_BuenaRocket::
	msgbox RadioTower2FBuenaPasswordIsHelpText, MSGBOX_DEFAULT
	closemessage
	release
	end


GoldenrodCity_RadioTower_2F_EventScript_Teacher::
	lock
	faceplayer
	goto_if_eq VAR_GOLDENROD_CITY_STATE, 6, GoldenrodCity_RadioTower_2F_EventScript_Teacher2
	goto_if_eq VAR_GOLDENROD_CITY_STATE, 7, GoldenrodCity_RadioTower_2F_EventScript_Teacher2 
	goto_if_eq VAR_GOLDENROD_CITY_STATE, 8, GoldenrodCity_RadioTower_2F_EventScript_Teacher2 
	goto_if_eq VAR_GOLDENROD_CITY_STATE, 9, GoldenrodCity_RadioTower_2F_EventScript_Teacher2 
	msgbox GoldenrodCity_RadioTower_2F_Text_Teacher, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_RadioTower_2F_EventScript_Teacher2::
	msgbox GoldenrodCity_RadioTower_2F_Text_TeacherRockets, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_RadioTower_2F_EventScript_Jigglypuff::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_JIGGLYPUFF, CRY_MODE_NORMAL
	msgbox GoldenrodCity_RadioTower_2F_Text_Jigglypuff, MSGBOX_DEFAULT
	waitmoncry
	release
	end

RadioTower2FBuenaPasswordIsHelpText:
	.string "BUENA: Eh? La password di oggi?\n"
	.string "HELP, of course!$"

GoldenrodCity_RadioTower_2F_Text_SuperNerd:
	.string "Puoi ascoltare la radio\n"
	.string "ovunque. Sintonizzati!$"

GoldenrodCity_RadioTower_2F_Text_Policeman:
	.string "Accesso riservato oltre questo\n"
	.string "punto.$"

GoldenrodCity_RadioTower_2F_Text_Teacher:
	.string "Le ninne nanne trasmesse alla radio possono far\n"
	.string "addormentare i POKéMON.$"

GoldenrodCity_RadioTower_2F_Text_TeacherRockets:
	.string "Perché vorrebbero conquistare la\n"
	.string "TORRE RADIO?$"

GoldenrodCity_RadioTower_2F_Text_Jigglypuff:
	.string "JIGGLYPUFF: Jiggly…$"

GoldenrodCity_RadioTower_2F_Text_BlackBelt1:
	.string "Mi dispiace. Solo il personale autorizzato\n"
	.string "può oltrepassare questo punto.\p"
	.string "Prima non era così.\p"
	.string "C'è qualcosa che non va nel\n"
	.string "DIRETTORE…$"

GoldenrodCity_RadioTower_2F_Text_BlackBelt2:
	.string "Puoi guardarti intorno liberamente.\p"
	.string "Il DIRETTORE è tornato quello di prima,\n"
	.string "gentile come un tempo.$"

GoldenrodCity_RadioTower_2F_Text_GruntM4Seen:
	.string "Tre anni fa, il TEAM ROCKET fu\n"
	.string "costretto a sciogliersi.\p"
	.string "Ma qui stiamo preparando il nostro ritorno!$"

GoldenrodCity_RadioTower_2F_Text_GruntM4Beaten:
	.string "Gwah! Non fare il furbo!$"

GoldenrodCity_RadioTower_2F_Text_GruntM4After:
	.string "Non ti permetteremo di rovinare i nostri piani\n"
	.string "per tornare in auge!$"

GoldenrodCity_RadioTower_2F_Text_GruntM5Seen:
	.string "Siamo il TEAM ROCKET, gli sfruttatori\n"
	.string "dei POKéMON!\p"
	.string "Adoriamo essere cattivi! Hai paura?$"

GoldenrodCity_RadioTower_2F_Text_GruntM5Beaten:
	.string "Ti credi un eroe?$"

GoldenrodCity_RadioTower_2F_Text_GruntM5After:
	.string "Non siamo sempre cattivi. Facciamo semplicemente\n"
	.string "quello che ci pare.$"

GoldenrodCity_RadioTower_2F_Text_GruntM6Seen:
	.string "Ehi, ehi! Non intralciarci!$"

GoldenrodCity_RadioTower_2F_Text_GruntM6Beaten:
	.string "Argh. Mi arrendo.$"

GoldenrodCity_RadioTower_2F_Text_GruntM6After:
	.string "I nostri DIRIGENTI stanno cercando di conquistare\n"
	.string "questo posto.\p"
	.string "Hanno un piano grandioso. Chissà\n"
	.string "di che cosa si tratta?$"

GoldenrodCity_RadioTower_2F_Text_GruntF2Seen:
	.string "Ahahaha!\p"
	.string "Che noia. È stato fin troppo facile\n"
	.string "conquistare questo posto!\p"
	.string "Forza, divertimi!$"

GoldenrodCity_RadioTower_2F_Text_GruntF2Beaten:
	.string "C-chi sei?$"

GoldenrodCity_RadioTower_2F_Text_GruntF2After:
	.string "Mi hai sconfitto e non lo dimenticherò\n"
	.string "!$"

GoldenrodCity_RadioTower_2F_Text_BuenaShowPromo:
	.string "BUENA: Sintonizzati sul mio PROGRAMMA\n"
	.string "DELLE PASSWORD!\p"
	.string "Ascolta per scoprire la\n"
	.string "password di oggi!$"

GoldenrodCity_RadioTower_2F_Text_BuenaAskPassword:
	.string "BUENA: Ciao!\p"
	.string "Allora, conosci la password\n"
	.string "di oggi?\p"
	.string "Bene! Qual è?$"

GoldenrodCity_RadioTower_2F_Text_BuenaCorrect:
	.string "BUENA: Esatto!\p"
	.string "Ecco, prendi questo {STR_VAR_1}\n"
	.string "come premio!$"

GoldenrodCity_RadioTower_2F_Text_BuenaWrong:
	.string "BUENA: Bzz! Peccato!\p"
	.string "Riprova domani!$"

GoldenrodCity_RadioTower_2F_Text_BuenaComeBack:
	.string "BUENA: Non hai indovinato?\n"
	.string "Torna quando sei pronto!$"

GoldenrodCity_RadioTower_2F_Text_BuenaAlreadyPlayed:
	.string "BUENA: Hai già indovinato\n"
	.string "today's password di oggi!\p"
	.string "Riascolta domani!$"

GoldenrodCity_RadioTower_2F_Text_BuenaBagFull:
	.string "BUENA: Hai indovinato, ma\n"
	.string "la tua BORSA è piena!\p"
	.string "Fai spazio e torna\n"
	.string "a parlarmi!$"

GoldenrodCity_RadioTower_2F_Text_SalesSign:
	.string "2° PIANO: VENDITE$"

GoldenrodCity_RadioTower_2F_Text_OakTalkSign:
	.string "POKéMON TALK del PROF. OAK\p"
	.string "Il programma più seguito dell'etere!$"

GoldenrodCity_RadioTower_2F_Text_PokemonRadioSign:
	.string "Radio POKéMON, ovunque e in qualsiasi momento$"
