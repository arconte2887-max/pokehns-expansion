Route31_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route31_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route31_OnTransition: 
	callnative SetTimeBasedEncounters
	end

Route31_EventScript_Bugcatcher_Wade::
	trainerbattle_single TRAINER_WADE_HNS, Route31_Text_BugCatcherWade1_Seen, Route31_Text_BugCatcherWade1_Beaten, Route31_EventScript_RegisterWade
	goto_if_set FLAG_WADE_HAS_ITEM_HNS, Route31_EventScript_WadeGiveItem
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route31_EventScript_RematchWade
	msgbox Route31_Text_BugCatcherWade1_After, MSGBOX_AUTOCLOSE
	end

Route31_EventScript_RegisterWade::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route31_Text_WadeRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_WADE_HNS
	release
	end

Route31_EventScript_RematchWade::
	trainerbattle_rematch TRAINER_WADE_HNS, Route31_Text_WadeRematchIntro, Route31_Text_WadeRematchDefeat
	msgbox Route31_Text_WadePostRematch, MSGBOX_AUTOCLOSE
	end

Route31_EventScript_WadeGiveItem::
	msgbox Route31_Text_WadeHasItem, MSGBOX_DEFAULT
	giveitem VAR_WADE_ITEM_HNS
	goto_if_eq VAR_RESULT, FALSE, Route31_EventScript_WadeNoRoom
	clearflag FLAG_WADE_HAS_ITEM_HNS
	msgbox Route31_Text_WadeGaveItem, MSGBOX_AUTOCLOSE
	end

Route31_EventScript_WadeNoRoom::
	msgbox Route31_Text_WadeNoRoom, MSGBOX_AUTOCLOSE
	end

Route31_EventScript_Youngster::
	lock
	faceplayer
	msgbox Route31_Text_CooltrainerM, MSGBOX_DEFAULT
	closemessage
	release
	end

Route31_EventScript_SleepyMan::
	lock
	faceplayer
	goto_if_eq VAR_KENYA, 1, Route31_EventScript_SleepyMan_AskForKenya
	msgbox Route31_Text_SleepyMan, MSGBOX_DEFAULT
	closemessage
	release
	end

Route31_EventScript_SleepyMan_AskForKenya::
	msgbox Route31_Text_SleepyManGotMail, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, Route31_EventScript_SleepyMan_GiveKenya
	msgbox Route31_Text_SleepyManFail, MSGBOX_DEFAULT
	closemessage
	release
	end

Route31_EventScript_SleepyMan_GiveKenya::
	removenamedmon 1
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, Route31_EventScript_SleepyMan_Fail
	msgbox Route31_Text_HandOverMailMon, MSGBOX_DEFAULT
	delay 55
	callnative UpdateFollowingPokemon
	msgbox Route31_Text_ReadingMail, MSGBOX_DEFAULT
	giveitem ITEM_TM_REST
	msgbox Route31_Text_DescribeRest, MSGBOX_DEFAULT
	closemessage
	setvar VAR_KENYA, 2
	release
	end

Route31_EventScript_SleepyMan_Fail::
	msgbox Route31_Text_SleepyManFail, MSGBOX_DEFAULT
	release
	end


Route31_EventScript_Boy::
	lock
	faceplayer
	msgbox Route31_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end

Route31_EventScript_DarkCaveSign::
	lock
	msgbox Route31_Text_DarkCaveSign, MSGBOX_SIGN
	closemessage
	release
	end

Route31_EventScript_Sign::
	lock
	msgbox Route31_Text_Sign, MSGBOX_SIGN
	closemessage
	release
	end

Route31_EventScript_ItemPokeBall::
	finditem ITEM_POKE_BALL
	end

Route31_EventScript_ItemAntidote::
	finditem ITEM_ANTIDOTE
	end

Route31_Text_CooltrainerM:
	.string "GROTTA BUIA…\p"
	.string "Se i POKéMON potessero illuminarla,\n"
	.string "la esplorerei.$"

Route31_Text_BugCatcherWade1_Seen:
	.string "Ho catturato un sacco di POKéMON.\n"
	.string "Fammi lottare con te!$"

Route31_Text_BugCatcherWade1_Beaten:
	.string "Uffaaaa…$"

Route31_Text_BugCatcherWade1_After:
	.string "Puoi catturare POKéMON anche se\n"
	.string "ne hai già sei con te.\p"
	.string "Se ne catturi un altro, verrà\n"
	.string "trasferito automaticamente nel BOX.$"

Route31_Text_SleepyMan:
	.string "… Hnuurg… Eh?\p"
	.string "Oggi ho camminato troppo in cerca\n"
	.string "di POKéMON.\p"
	.string "Mi fanno male i piedi e ho sonno…\p"
	.string "Se fossi un POKéMON selvatico,\n"
	.string "sarei facile da catturare…\p"
	.string "…Zzzz…$"

Route31_Text_SleepyManGotMail:
	.string "…Zzzz… Eh?\p"
	.string "Che cos'è? Hai della POSTA\n"
	.string "per me?$"

Route31_Text_SleepyManFail:
	.string "…Zzzz…$"

Route31_Text_HandOverMailMon:
	.string "{PLAYER} ha consegnato il POKéMON\n"
	.string "che teneva la POSTA.$"

Route31_Text_ReadingMail:
	.string "Vediamo…\p"
	.string "Grazie per avermela portata.\p"
	.string "Il mio amico è un brav'uomo,\n"
	.string "e anche tu sei in gamba!\\p"
	.string "Vorrei fare anch'io qualcosa\n"
	.string "di buono per sdebitarmi!\\p"
	.string "Ci sono! Voglio che tu abbia\n"
	.string "questo!$"

Route31_Text_DescribeRest:
	.string "…Zzz…\p"
	.string "…Ehm… RIPOSO!\\p"
	.string "È una mossa che permette di\n"
	.string "addormentarsi e recuperare PS.$"

Route31_Text_WrongMail:
	.string "Questa POSTA non è per me.$"

Route31_Text_MissingMail:
	.string "Perché questo POKéMON è così speciale?\\p"
	.string "Non tiene nessuna POSTA.$"

Route31_Text_DeclinedToHandOverMail:
	.string "Cosa? Non vuoi darmi\n"
	.string "niente?$"

Route31_Text_CantTakeLastMon:
	.string "Se ti togliessi quel POKéMON,\n"
	.string "cosa useresti per lottare?$"

Route31_Text_Youngster:
	.string "Ho trovato un bel POKéMON nella\n"
	.string "GROTTA BUIA.\p"
	.string "Lo allenerò per affrontare\n"
	.string "FALKNER.\p"
	.string "È il CAPOPALESTRA di VIOLAPOLI.$"

Route31_Text_Sign:
	.string "PERCORSO 31\p"
	.string "VIOLAPOLI - FIORPESCOPOLI$"

Route31_Text_WadeRegister:
	.string "Sei fantastico! Mi piaci!\\p"
	.string "Cerco POKéMON qui ogni giorno.\p"
	.string "Quando sono nell'erba alta,\n"
	.string "trovo ogni tipo di BACCA.\p"
	.string "Se vuoi, te ne darò qualcuna.$"

Route31_Text_WadeRematchIntro:
	.string "Ti stavo aspettando.\n"
	.string "Lottiamo!$"

Route31_Text_WadeRematchDefeat:
	.string "Uffaaaa…$"

Route31_Text_WadePostRematch:
	.string "Ti farò sapere appena troverò\n"
	.string "qualcosa che potrebbe piacerti.$"

Route31_Text_WadeHasItem:
	.string "Ehi! Ti stavo cercando!\\p"
	.string "Ho trovato qualcosa mentre ero\n"
	.string "nell'erba alta.\p"
	.string "Tieni, è tuo!$"

Route31_Text_WadeGaveItem:
	.string "Ti avviserò se troverò\n"
	.string "qualcos'altro!$"

Route31_Text_WadeNoRoom:
	.string "Mh, sembra che la tua BORSA\n"
	.string "sia piena.\p"
	.string "Torna quando avrai fatto\n"
	.string "un po' di spazio!$"

Route31_Text_DarkCaveSign:
	.string "GROTTA BUIA$"

