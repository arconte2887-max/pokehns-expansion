Route24_Frlg_MapScripts::
	.byte 0

Route24_EventScript_Rocket::
	lock
	faceplayer
	goto_if_eq VAR_MAP_SCENE_ROUTE24, 1, Route24_EventScript_RocketPostBattle
	msgbox Route24_Text_JustEarnedFabulousPrize
	checkitemspace ITEM_NUGGET
	goto_if_eq VAR_RESULT, FALSE, Route24_EventScript_NoRoomForNugget
	call Route24_EventScript_BattleRocket
	release
	end

Route24_EventScript_NoRoomForNugget::
	msgbox Route24_Text_YouDontHaveAnyRoom
	release
	end

Route24_EventScript_RocketPostBattle::
	msgbox Route24_Text_YoudBecomeTopRocketLeader
	release
	end

Route24_EventScript_RocketTriggerLeft::
	lockall
	setvar VAR_TEMP_1, 0
	goto Route24_EventScript_RocketTrigger
	end

Route24_EventScript_RocketTriggerRight::
	lockall
	setvar VAR_TEMP_1, 1
	goto Route24_EventScript_RocketTrigger
	end

Route24_EventScript_RocketTrigger::
	textcolor NPC_TEXT_COLOR_MALE
	call_if_eq VAR_TEMP_1, 0, Route24_EventScript_RocketApproachPlayer
	call_if_eq VAR_TEMP_1, 1, Route24_EventScript_RocketMotionToPlayer
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	msgbox Route24_Text_JustEarnedFabulousPrize
	checkitemspace ITEM_NUGGET
	goto_if_eq VAR_RESULT, FALSE, Route24_EventScript_NoRoomForNuggetTrigger
	call Route24_EventScript_BattleRocket
	releaseall
	end

Route24_EventScript_BattleRocket::
	giveitem_msg Route24_Text_ReceivedNuggetFromMysteryTrainer, ITEM_NUGGET
	message Route24_Text_JoinTeamRocket
	waitmessage
	playbgm MUS_RG_ENCOUNTER_ROCKET, 0
	waitbuttonpress
	setvar VAR_LAST_TALKED, LOCALID_ROUTE24_ROCKET
	trainerbattle_no_intro TRAINER_TEAM_ROCKET_GRUNT_6, Route24_Text_RocketDefeat
	msgbox Route24_Text_YoudBecomeTopRocketLeader
	setvar VAR_MAP_SCENE_ROUTE24, 1
	return

Route24_EventScript_RocketApproachPlayer::
	applymovement LOCALID_ROUTE24_ROCKET, Route24_Movement_RocketApproachPlayer
	waitmovement 0
	return

Route24_EventScript_RocketMotionToPlayer::
	applymovement LOCALID_ROUTE24_ROCKET, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	return

Route24_EventScript_NoRoomForNuggetTrigger::
	msgbox Route24_Text_YouDontHaveAnyRoom
	closemessage
	applymovement LOCALID_PLAYER, Route24_Movement_WalkDown
	waitmovement 0
	call_if_eq VAR_TEMP_1, 0, Route24_EventScript_RocketWalkBackToPos
	release
	end

Route24_EventScript_RocketWalkBackToPos::
	applymovement LOCALID_ROUTE24_ROCKET, Route24_Movement_RocketWalkBackToPos
	waitmovement 0
	return

Route24_Movement_RocketApproachPlayer::
	walk_left
	step_end

Route24_Movement_RocketWalkBackToPos::
	walk_right
	walk_in_place_faster_left
	step_end

Route24_Movement_WalkDown::
	walk_down
	step_end

Route24_Text_JustEarnedFabulousPrize::
	.string "Congratulazioni! Hai sconfitto i nostri\n"
	.string "cinque ALLENATORI della sfida!\p"
	.string "Hai appena vinto un premio favoloso!$"

Route24_Text_ReceivedNuggetFromMysteryTrainer::
	.string "{PLAYER} ha ricevuto una PEPITA\n"
	.string "dall'ALLENATORE misterioso!$"

Route24_Text_YouDontHaveAnyRoom::
	.string "Non hai spazio a sufficienza!$"

Route24_Text_JoinTeamRocket::
	.string "A proposito, che ne diresti di\n"
	.string "unirti al TEAM ROCKET?\p"
	.string "Siamo un gruppo di criminali\n"
	.string "professionisti specializzati in POKéMON!\p"
	.string "Vuoi unirti a noi?\p"
	.string "Ne sei sicuro?\p"
	.string "Dai, unisciti a noi!\p"
	.string "Ti sto dicendo di unirti a noi!\p"
	.string "…D'accordo, devo convincerti!\p"
	.string "Ti farò un'offerta che non potrai\n"
	.string "rifiutare!$"

Route24_Text_RocketDefeat::
	.string "Argh!\n"
	.string "Sei forte!$"

Route24_Text_YoudBecomeTopRocketLeader::
	.string "Con le tue capacità, diventeresti\n"
	.string "un capo di spicco del TEAM ROCKET.\p"
	.string "Dai, pensa a questa opportunità!\n"
	.string "Non lasciarti sfuggire questa occasione.$"

Route24_Text_ShaneIntro::
	.string "Ho visto la tua impresa dall'erba alta!$"

Route24_Text_ShaneDefeat::
	.string "Me l'aspettavo!$"

Route24_Text_ShanePostBattle::
	.string "Mi sono nascosto perché le persone sul\n"
	.string "ponte mi facevano paura.$"

Route24_Text_EthanIntro::
	.string "Bene! Sono il numero 5!\n"
	.string "Ti straccerò!$"

Route24_Text_EthanDefeat::
	.string "Ehi!\n"
	.string "È troppo!$"

Route24_Text_EthanPostBattle::
	.string "Ho fatto del mio meglio. Non ho rimpianti!$"

Route24_Text_ReliIntro::
	.string "Sono il numero 4!\n"
	.string "Sei stanco?$"

Route24_Text_ReliDefeat::
	.string "Ho perso anch'io!$"

Route24_Text_ReliPostBattle::
	.string "Ho fatto del mio meglio, quindi non ho rimpianti!$"

Route24_Text_TimmyIntro::
	.string "Ecco il numero 3!\n"
	.string "Non sarà facile battermi!$"

Route24_Text_TimmyDefeat::
	.string "Ahi!\n"
	.string "Mi hai schiacciato!$"

Route24_Text_TimmyPostBattle::
	.string "I did my best. I have no regrets!$"

Route24_Text_AliIntro::
	.string "Sono il numero 2!\n"
	.string "Adesso si fa sul serio!$"

Route24_Text_AliDefeat::
	.string "Come ho potuto perdere?$"

Route24_Text_AliPostBattle::
	.string "I did my best. I have no regrets!$"

Route24_Text_CaleIntro::
	.string "La gente lo chiama PONTE\n"
	.string "PEPITA!\p"
	.string "Sconfiggi noi cinque ALLENATORI e vinci\n"
	.string "un premio favoloso!\p"
	.string "Pensi di esserne all'altezza?$"

Route24_Text_CaleDefeat::
	.string "Urrà!\n"
	.string "Niente male!$"

Route24_Text_CalePostBattle::
	.string "I did my best. I have no regrets!$"
