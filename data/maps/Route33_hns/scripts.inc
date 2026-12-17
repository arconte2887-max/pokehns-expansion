Route33_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route33_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route33_OnTransition: 
	callnative SetTimeBasedEncounters
	end

Route33_EventScript_HikerAnthony::
	trainerbattle_single TRAINER_ANTHONY_HNS, Route33_Text_HikerAnthony2Seen, Route33_Text_HikerAnthony2Beaten, Route33_EventScript_RegisterAnthony
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route33_EventScript_RematchAnthony
	msgbox Route33_Text_HikerAnthony2After, MSGBOX_AUTOCLOSE
	end

Route33_EventScript_RegisterAnthony::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route33_Text_AnthonyRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_ANTHONY_HNS
	release
	end

Route33_EventScript_RematchAnthony::
	trainerbattle_rematch TRAINER_ANTHONY_HNS, Route33_Text_AnthonyRematchIntro, Route33_Text_AnthonyRematchDefeat
	msgbox Route33_Text_AnthonyPostRematch, MSGBOX_AUTOCLOSE
	end

Route33_EventScript_Lass::
	lock
	faceplayer
	msgbox Route33_Text_Lass, MSGBOX_DEFAULT
	closemessage
	release
	end

Route33_Text_HikerAnthony2Seen:
	.string "Sono arrivato dal tunnel,\\n"
	.string "ma ho ancora un sacco di\\l"
	.string "energie!$"

Route33_Text_HikerAnthony2Beaten:
	.string "Ehi! Sei molto più\\n"
	.string "in forma di me!$"

Route33_Text_HikerAnthony2After:
	.string "Noi ESCURSIONISTI diamo il\\n"
	.string "meglio di noi in montagna.$"

Route33_Text_AnthonyRegister:
	.string "Noi ESCURSIONISTI diamo il\\n"
	.string "meglio di noi in montagna.$"

Route33_Text_AnthonyRematchIntro:
	.string "Sono arrivato dal tunnel,\\n"
	.string "ma ho ancora un sacco di\\l"
	.string "energie!$"

Route33_Text_AnthonyRematchDefeat:
	.string "Ehi! Sei molto più\\n"
	.string "in forma di me!$"

Route33_Text_AnthonyPostRematch:
	.string "Noi ESCURSIONISTI diamo il\\n"
	.string "meglio di noi in montagna.$"

Route33_Text_HikerAnthonyDunsparce:
	.string "Ehi, hai trovato un DUNSPARCE?\\p"
	.string "Ne ho catturato uno anch'io.\\p"
	.string "Guardalo bene alla luce.\\n"
	.string "Ha una faccia buffa!$"

Route33_Text_Lass:
	.string "Uff, uff…\\p"
	.string "Quella grotta era più grande\\n"
	.string "di quanto pensassi.\\p"
	.string "Mi sono stancata troppo a cercare\\n"
	.string "MARILL, così sono uscita.$"
