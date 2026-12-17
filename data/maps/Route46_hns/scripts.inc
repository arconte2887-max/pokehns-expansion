Route46_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route29_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route46_OnTransition: 
	callnative SetTimeBasedEncounters
	end

Route46_EventScript_Bailey::
	trainerbattle_single TRAINER_BAILEY_HNS, Route46_Text_HikerBaileySeen, Route46_Text_HikerBaileyBeaten
	msgbox Route46_Text_HikerBaileyAfterBattle, MSGBOX_AUTOCLOSE
	end

Route46_EventScript_Ted::
	trainerbattle_single TRAINER_TED_HNS, Route46_Text_CamperTedSeen, Route46_Text_CamperTedBeaten
	msgbox Route46_Text_CamperTedAfterBattle, MSGBOX_AUTOCLOSE
	end

Route46_EventScript_Erin::
	trainerbattle_single TRAINER_ERIN_HNS, Route46_Text_PicnickerErinSeen, Route46_Text_PicnickerErinBeaten, Route46_EventScript_RegisterErin
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route46_EventScript_RematchErin
	msgbox Route46_Text_PicnickerErinAfterBattle, MSGBOX_AUTOCLOSE
	end

Route46_EventScript_RegisterErin::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route46_Text_ErinRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_ERIN_HNS
	release
	end

Route46_EventScript_RematchErin::
	trainerbattle_rematch TRAINER_ERIN_HNS, Route46_Text_ErinRematchIntro, Route46_Text_ErinRematchDefeat
	msgbox Route46_Text_ErinPostRematch, MSGBOX_AUTOCLOSE
	end

Route46_EventScript_Sign::
	lock
	msgbox Route46_Text_Sign, MSGBOX_SIGN
	closemessage
	release
	end

Route46_EventScript_Item_Revive::
	finditem ITEM_REVIVE
	end

Route46_Text_HikerBaileySeen:
	.string "Bene! Ti mostrerò la\n"
	.string "forza dei POKéMON di montagna!$"

Route46_Text_HikerBaileyBeaten:
	.string "Misericordia! Mi hai mostrato la tua\n"
	.string "forza!$"

Route46_Text_HikerBaileyAfterBattle:
	.string "È finita. Non importa.\n"
	.string "Noi ESCURSIONISTI siamo fatti così.$"

Route46_Text_CamperTedSeen:
	.string "Anch'io allevo POKéMON!\p"
	.string "Vuoi lottare con me?$"

Route46_Text_CamperTedBeaten:
	.string "Cosa…?$"

Route46_Text_CamperTedAfterBattle:
	.string "Ho fatto del mio meglio, ma non sono\n"
	.string "stato all'altezza.\p"
	.string "Niente scuse: ammetto la sconfitta.$"

Route46_Text_PicnickerErinSeen:
	.string "Anch'io allevo POKéMON!\p"
	.string "Vuoi lottare con me?$"

Route46_Text_PicnickerErinBeaten:
	.string "Accidenti!$"

Route46_Text_PicnickerErinAfterBattle:
	.string "Sono stata in molte PALESTRE, ma la\n"
	.string "PALESTRA di FIORDOROPOLI è la mia preferita.\p"
	.string "È piena di bellissimi fiori!$"

Route46_Text_ErinRegister:
	.string "Sono stata in molte PALESTRE, ma la\n"
	.string "PALESTRA di FIORDOROPOLI è la mia preferita.\p"
	.string "È piena di bellissimi fiori!$"

Route46_Text_ErinRematchIntro:
	.string "Anch'io allevo POKéMON!\p"
	.string "Vuoi lottare con me?$"

Route46_Text_ErinRematchDefeat:
	.string "Accidenti!$"

Route46_Text_ErinPostRematch:
	.string "Sono stata in molte PALESTRE, ma la\n"
	.string "PALESTRA di FIORDOROPOLI è la mia preferita.\p"
	.string "È piena di bellissimi fiori!$"

Route46_Text_PicnickerErin2Beaten:
	.string "Uffa… Continuo a perdere!\p"
	.string "Dovrò impegnarmi di più!\n"
	.string "Comunque, grazie per aver lottato\n"
	.string "con me ancora e ancora.\p"
	.string "Ecco il regalo di cui ti avevo\n"
	.string "parlato l'altra volta.$"

Route46_Text_Sign:
	.string "PERCORSO 46\n"
	.string "STRADA DI MONTAGNA PIÙ AVANTI$"
