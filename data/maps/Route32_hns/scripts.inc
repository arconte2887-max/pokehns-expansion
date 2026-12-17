Route32_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route32_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route32_OnTransition: 
	callnative SetTimeBasedEncounters
	end

Route32_EventScript_FisherJustin::
	trainerbattle_single TRAINER_JUSTIN_HNS, Route32_Text_FisherJustin_Seen, Route32_Text_FisherJustin_Beaten
	msgbox Route32_Text_FisherJustin_After, MSGBOX_AUTOCLOSE
	end

Route32_EventScript_FisherRalph::
	trainerbattle_single TRAINER_RALPH_HNS, Route32_Text_FisherRalph1_Seen, Route32_Text_FisherRalph1_Beaten, Route32_EventScript_RegisterRalph
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route32_EventScript_RematchRalph
	msgbox Route32_Text_FisherRalph1_After, MSGBOX_AUTOCLOSE
	end

Route32_EventScript_RegisterRalph::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route32_Text_RalphRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_RALPH_HNS
	release
	end

Route32_EventScript_RematchRalph::
	trainerbattle_rematch TRAINER_RALPH_HNS, Route32_Text_RalphRematchIntro, Route32_Text_RalphRematchDefeat
	msgbox Route32_Text_RalphPostRematch, MSGBOX_AUTOCLOSE
	end

Route32_EventScript_FisherHenry::
	trainerbattle_single TRAINER_HENRY_HNS, Route32_Text_FisherHenry_Seen, Route32_Text_FisherHenry_Beaten
	msgbox Route32_Text_FisherHenry_After, MSGBOX_AUTOCLOSE
	end

Route32_EventScript_YoungsterAlbert::
	trainerbattle_single TRAINER_ALBERT_HNS, Route32_Text_YoungsterAlbert_Seen, Route32_Text_YoungsterAlbert_Beaten
	msgbox Route32_Text_YoungsterAlbert_After, MSGBOX_AUTOCLOSE
	end

Route32_EventScript_YoungsterGordon::
	trainerbattle_single TRAINER_GORDON_HNS, Route32_Text_YoungsterGordon_Seen, Route32_Text_YoungsterGordon_Beaten
	msgbox Route32_Text_YoungsterGordon_After, MSGBOX_AUTOCLOSE
	end

Route32_EventScript_CamperRoland::
	trainerbattle_single TRAINER_ROLAND_HNS, Route32_Text_CamperRoland_Seen, Route32_Text_CamperRoland_Beaten
	msgbox Route32_Text_CamperRoland_After, MSGBOX_AUTOCLOSE
	end

Route32_EventScript_PicnickerLiz::
	trainerbattle_single TRAINER_LIZ_HNS, Route32_Text_PicnickerLiz1_Seen, Route32_Text_PicnickerLiz1_Beaten, Route32_EventScript_RegisterLiz
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route32_EventScript_RematchLiz
	msgbox Route32_Text_PicnickerLiz1_After, MSGBOX_AUTOCLOSE
	end

Route32_EventScript_RegisterLiz::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route32_Text_LizRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_LIZ_HNS
	release
	end

Route32_EventScript_RematchLiz::
	trainerbattle_rematch TRAINER_LIZ_HNS, Route32_Text_LizRematchIntro, Route32_Text_LizRematchDefeat
	msgbox Route32_Text_LizPostRematch, MSGBOX_AUTOCLOSE
	end

Route32_EventScript_BirdkeeperPeter::
	trainerbattle_single TRAINER_PETER_HNS, Route32_Text_BirdKeeperPeter_Seen, Route32_Text_BirdKeeperPeter_Beaten
	msgbox Route32_Text_BirdKeeperPeter_After, MSGBOX_AUTOCLOSE
	end

Route32_EventScript_Roar::
	lock
	faceplayer
	checkitem ITEM_TM_ROAR
	goto_if_eq VAR_RESULT, TRUE, Route32_EventScript_Roar2
	msgbox Route32_Text_RoarIntro, MSGBOX_DEFAULT
	giveitem ITEM_TM_ROAR
	msgbox Route32_Text_RoarOutro, MSGBOX_DEFAULT
	closemessage
	release
	end
Route32_EventScript_Roar2::
	msgbox Route32_Text_RoarOutro, MSGBOX_DEFAULT
	closemessage
	release
	end

Route32_EventScript_SlowpokeTail_TriggerLeft::
	lock
	turnobject LOCALID_SLOWPOKETAIL_MAN, DIR_EAST
	turnobject OBJ_EVENT_ID_PLAYER, DIR_WEST
	playse SE_PIN
	applymovement LOCALID_SLOWPOKETAIL_MAN, Common_Movement_ExclamationMark
	delay 55
	waitmovement LOCALID_SLOWPOKETAIL_MAN
	applymovement LOCALID_SLOWPOKETAIL_MAN, Route32_Movement_SlowpokeLeft
	waitmovement 0
	goto Route32_EventScript_SlowpokeTail_Trigger

Route32_EventScript_SlowpokeTail_TriggerMid::
	lock
	turnobject LOCALID_SLOWPOKETAIL_MAN, DIR_EAST
	turnobject OBJ_EVENT_ID_PLAYER, DIR_WEST
	playse SE_PIN
	applymovement LOCALID_SLOWPOKETAIL_MAN, Common_Movement_ExclamationMark
	delay 55
	waitmovement LOCALID_SLOWPOKETAIL_MAN
	applymovement LOCALID_SLOWPOKETAIL_MAN, Route32_Movement_SlowpokeMid
	waitmovement 0
	goto Route32_EventScript_SlowpokeTail_Trigger

Route32_EventScript_SlowpokeTail_TriggerRight::
	lock
	turnobject LOCALID_SLOWPOKETAIL_MAN, DIR_EAST
	turnobject OBJ_EVENT_ID_PLAYER, DIR_WEST
	playse SE_PIN
	applymovement LOCALID_SLOWPOKETAIL_MAN, Common_Movement_ExclamationMark
	delay 55
	waitmovement LOCALID_SLOWPOKETAIL_MAN
	applymovement LOCALID_SLOWPOKETAIL_MAN, Route32_Movement_SlowpokeRight
	waitmovement 0
	goto Route32_EventScript_SlowpokeTail_Trigger

Route32_EventScript_SlowpokeTail_Trigger::
	msgbox Route32_Text_SlowpokeTailOffer, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, Route32_EventScript_SlowpokeTail_Trigger2
	msgbox Route32_Text_RefusedSlowpokeTail, MSGBOX_DEFAULT
	closemessage
	setvar VAR_SLOWPOKE_TAIL, 1
	release
	end	
Route32_EventScript_SlowpokeTail_Trigger2::
	msgbox Route32_Text_ThoughtKidsLoaded, MSGBOX_DEFAULT
	closemessage
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 16, Route32_EventScript_Movement_Left
	call_if_eq VAR_TEMP_0, 17, 	Route32_EventScript_Movement_Right
	setvar VAR_SLOWPOKE_TAIL, 1
	release
	end

Route32_EventScript_Movement_Left::
	applymovement LOCALID_SLOWPOKETAIL_MAN, Common_Movement_WalkLeft1
	waitmovement 0
	turnobject LOCALID_SLOWPOKETAIL_MAN, DIR_EAST
	return 

Route32_EventScript_Movement_Right::
	applymovement LOCALID_SLOWPOKETAIL_MAN, Common_Movement_WalkLeft1
	waitmovement 0
	applymovement LOCALID_SLOWPOKETAIL_MAN, Common_Movement_WalkLeft1
	waitmovement 0
	turnobject LOCALID_SLOWPOKETAIL_MAN, DIR_EAST
	return 	

Route32_EventScript_SlowpokeTail::
	lock
	faceplayer
	msgbox Route32_Text_SlowpokeTailOffer, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, Route32_EventScript_SlowpokeTail2
	msgbox Route32_Text_RefusedSlowpokeTail, MSGBOX_DEFAULT
	closemessage
	release
	end
Route32_EventScript_SlowpokeTail2::
	msgbox Route32_Text_ThoughtKidsLoaded, MSGBOX_DEFAULT
	closemessage
	release
	end


Route32_EventScript_Frieda::
	lock
	faceplayer
	goto_if_set FLAG_GOT_POISON_BARB, Route32_EventScript_FriedaCompleted
	msgbox Route32_Text_MeetFrieda, MSGBOX_DEFAULT
	closemessage
	multichoice 20, 0, MULTI_DAYS_OF_WEEK, FALSE
	switch VAR_RESULT
	case 0, Route32_EventScript_FriedaNope
	case 1, Route32_EventScript_FriedaNope
	case 2, Route32_EventScript_FriedaNope
	case 3, Route32_EventScript_FriedaNope
	case 4, Route32_EventScript_FriedaNope
	case 5, Route32_EventScript_FriedaYes
	case 6, Route32_EventScript_FriedaNope
	case 7, Route32_EventScript_FriedaCancel
	case MULTI_B_PRESSED, Route32_EventScript_FriedaCancel
	closemessage
	release
	end
Route32_EventScript_FriedaYes::
	msgbox Route32_Text_FriedaGivesGift, MSGBOX_DEFAULT
	giveitem ITEM_POISON_BARB
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_GOT_POISON_BARB
	msgbox Route32_Text_FriedaGaveGift, MSGBOX_DEFAULT
	closemessage
	release
	end
Route32_EventScript_FriedaNope::
	msgbox Route32_Text_FriedaNope, MSGBOX_DEFAULT
	closemessage
	release
	end
Route32_EventScript_FriedaCancel::
	closemessage
	release
	end
Route32_EventScript_FriedaCompleted::
	msgbox Route32_Text_FriedaFriday, MSGBOX_DEFAULT
	closemessage
	release
	end

Route32_EventScript_BaldingMan::
	lock
	faceplayer
	msgbox Route32_Text_CooltrainerM_Experiences, MSGBOX_DEFAULT
	closemessage
	turnobject LOCALID_ROUTE32_BALDINGMAN, DIR_EAST
	release
	end

Route32_EventScript_BaldingManTriggerLeft::
	lock
	playse SE_PIN
	applymovement LOCALID_ROUTE32_BALDINGMAN, Common_Movement_ExclamationMark
	delay 55
	waitmovement LOCALID_ROUTE32_BALDINGMAN
	turnobject OBJ_EVENT_ID_PLAYER, DIR_WEST
	goto Route32_EventScript_BaldingManCheck
	end
Route32_EventScript_BaldingManTriggerMid::
	lock
	playse SE_PIN
	applymovement LOCALID_ROUTE32_BALDINGMAN, Common_Movement_ExclamationMark
	delay 55
	waitmovement LOCALID_ROUTE32_BALDINGMAN
	applymovement OBJ_EVENT_ID_PLAYER, Route32_Movement_StartMid
	waitmovement 0
	goto Route32_EventScript_BaldingManCheck
	end
Route32_EventScript_BaldingManTriggerRight::
	lock
	playse SE_PIN
	applymovement LOCALID_ROUTE32_BALDINGMAN, Common_Movement_ExclamationMark
	delay 55
	waitmovement LOCALID_ROUTE32_BALDINGMAN
	applymovement OBJ_EVENT_ID_PLAYER, Route32_Movment_StartRight
	waitmovement 0
	goto Route32_EventScript_BaldingManCheck
	end
Route32_EventScript_BaldingManCheck::
	goto_if_unset FLAG_HIDE_SPROUT_TOWER_SILVER, Route32_EventScript_BaldingManTower
	goto_if_unset FLAG_DEFEATED_VIOLET_GYM, Route32_EventScript_BaldingManGym
	goto_if_unset FLAG_RECEIVED_TOGEPI_EGG, Route32_EventScript_BaldingManEgg
	msgbox Route32_Text_CooltrainerM_HaveThisSeed, MSGBOX_DEFAULT
	giveitem ITEM_MIRACLE_SEED
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	closemessage
	setvar VAR_VIOLET_CITY_STATE, 5
	release
	end
Route32_EventScript_BaldingManTower::
	msgbox Route32_Text_CooltrainerM_WhatsTheHurry, MSGBOX_DEFAULT
	msgbox Route32_Text_CooltrainerM_SproutTower, MSGBOX_DEFAULT
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, Route32_Movement_Turnback
	waitmovement 0
	release
	end
Route32_EventScript_BaldingManGym::
	msgbox Route32_Text_CooltrainerM_WhatsTheHurry, MSGBOX_DEFAULT
	msgbox Route32_Text_CooltrainerM_VioletGym, MSGBOX_DEFAULT
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, Route32_Movement_Turnback
	waitmovement 0
	release
	end
Route32_EventScript_BaldingManEgg::
	msgbox Route32_Text_CooltrainerM_WhatsTheHurry, MSGBOX_DEFAULT
	msgbox Route32_Text_CooltrainerM_AideIsWaiting, MSGBOX_DEFAULT
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, Route32_Movement_Turnback
	waitmovement 0
	release
	end

Route32_EventScript_Item_Bullet_Seed::
    finditem ITEM_TM_BULLET_SEED
    end
	
Route32_EventScript_GreatBall::
	finditem ITEM_GREAT_BALL
	end
Route32_EventScript_GreatBallII::
	finditem ITEM_GREAT_BALL
	end
Route32_EventScript_SuperPotion::
	finditem ITEM_SUPER_POTION
	end

Route32_EventScript_Sign1::
	lock
	msgbox Route32_Text_Sign1, MSGBOX_SIGN
	closemessage
	release
	end

Route32_EventScript_Sign2::
	lock
	msgbox Route32_Text_Sign2, MSGBOX_SIGN
	closemessage
	release
	end

Route32_EventScript_Sign3::
	lock
	msgbox Route32_Text_Sign3, MSGBOX_SIGN
	closemessage
	release
	end

Route32_Movement_Turnback:
	walk_up
	step_end

Route32_Movement_StartMid:
	walk_left
	step_end

Route32_Movment_StartRight:
	walk_left
	walk_left
	step_end

Route32_Movement_SlowpokeLeft::
	step_end

Route32_Movement_SlowpokeMid::
	walk_right
	step_end

Route32_Movement_SlowpokeRight::
	walk_right
	walk_right
	step_end

Route32_Text_CooltrainerM_WhatsTheHurry:
	.string "Aspetta!\\n"
	.string "Dove vai così di fretta?$"

Route32_Text_CooltrainerM_AideIsWaiting:
	.string "{PLAYER}, giusto?\\n"
	.string "Un tizio con gli occhiali\\p"
	.string "ti stava cercando.\\p"
	.string "Guarda tu stesso. Ti aspetta al\\n"
	.string "CENTRO POKéMON.$"

Route32_Text_CooltrainerM_SproutTower:
	.string "Sei stato alla TORRE SPROUT?\\n"
	.string "Se passi da VIOLAPOLI,\\p"
	.string "ti aspetteranno lì per allenarti.\\n"
	.string "È una tappa fondamentale per ogni\\l"
	.string "ALLENATORE.\\p"
	.string "Vai alla TORRE SPROUT!$"

Route32_Text_CooltrainerM_VioletGym:
	.string "Sei stato alla PALESTRA POKéMON?\\n"
	.string "Lì puoi mettere alla prova i tuoi\\n"
	.string "POKéMON e te stesso.\\p"
	.string "È un rito di passaggio per tutti\\l"
	.string "gli ALLENATORI!$"

Route32_Text_CooltrainerM_HaveThisSeed:
	.string "Hai dei bei POKéMON.\\n"
	.string "Dev'essere merito dell'allenamento\\p"
	.string "che hai fatto fare loro a VIOLAPOLI.\\n"
	.string "La PALESTRA deve averti aiutato\\p"
	.string "molto. Come ricordo di VIOLAPOLI,\\n"
	.string "accetta questo.\\p"
	.string "Aumenta la potenza delle mosse\\n"
	.string "di tipo ERBA.$"

Route32_Text_CooltrainerM_Experiences:
	.string "Le esperienze che hai vissuto a\\n"
	.string "VIOLAPOLI ti saranno utili nel viaggio.$"

Route32_Text_SlowpokeTailOffer:
	.string "Ti piacerebbe avere questa gustosa\\n"
	.string "e nutriente CODA SLOWPOKE?\\p"
	.string "Per te, solo\\n"
	.string "1.000.000 di yen!\\p"
	.string "La vuoi, vero?$"

Route32_Text_ThoughtKidsLoaded:
	.string "Tsk! Pensavo che i ragazzi\\n"
	.string "di oggi avessero un sacco di soldi…$"

Route32_Text_RefusedSlowpokeTail:
	.string "Non la vuoi?\\n"
	.string "Allora sparisci. Sciò!$"

Route32_Text_FisherJustin_Seen:
	.string "Ehi!\\p"
	.string "Mi hai fatto perdere quel pesce!$"

Route32_Text_FisherJustin_Beaten:
	.string "Splash!$"

Route32_Text_FisherJustin_After:
	.string "Calma e sangue freddo… L'essenza\\n"
	.string "della pesca e dei POKéMON è la stessa.$"

Route32_Text_FisherRalph1_Seen:
	.string "Sono bravo sia a pescare sia\\n"
	.string "ad allenare i POKéMON.\\p"
	.string "Non perderò certo contro un ragazzino!$"

Route32_Text_FisherRalph1_Beaten:
	.string "Tsk! Ho cercato di fare\\n"
	.string "troppo in fretta…$"

Route32_Text_FisherRalph1_After:
	.string "La pesca è una passione\\n"
	.string "che dura tutta la vita.\\p"
	.string "I POKéMON sono amici per sempre!$"

Route32_Text_RalphRegister:
	.string "La pesca è una passione\\n"
	.string "che dura tutta la vita.\\p"
	.string "I POKéMON sono amici per sempre!$"

Route32_Text_RalphRematchIntro:
	.string "Sono bravo sia a pescare sia\\n"
	.string "ad allenare i POKéMON.\\p"
	.string "Non perderò certo contro un ragazzino!$"

Route32_Text_RalphRematchDefeat:
	.string "Tsk! Ho cercato di fare\\n"
	.string "troppo in fretta…$"

Route32_Text_RalphPostRematch:
	.string "La pesca è una passione\\n"
	.string "che dura tutta la vita.\\p"
	.string "I POKéMON sono amici per sempre!$"

Route32_Text_FisherHenry_Seen:
	.string "I miei POKéMON? Appena pescati!$"

Route32_Text_FisherHenry_Beaten:
	.string "Splash?$"

Route32_Text_FisherHenry_After:
	.string "I POKéMON appena catturati non\\n"
	.string "possono competere con quelli allevati bene.$"

Route32_Text_YoungsterAlbert_Seen:
	.string "Non ti avevo mai visto prima.\n"
	.string "Credi di essere così forte?$"

Route32_Text_YoungsterAlbert_Beaten:
	.string "Sei forte!$"

Route32_Text_YoungsterAlbert_After:
	.string "Cercherò di diventare il migliore\\n"
	.string "usando i miei POKéMON preferiti.\\p"
	.string "Non userò gli stessi POKéMON forti\\n"
	.string "che usano tutti gli altri.$"

Route32_Text_YoungsterGordon_Seen:
	.string "Ho trovato dei bei POKéMON\\n"
	.string "nell'erba alta!\\p"
	.string "Credo proprio che faranno al caso mio!$"

Route32_Text_YoungsterGordon_Beaten:
	.string "Accidenti. Pensavo di poter vincere.$"

Route32_Text_YoungsterGordon_After:
	.string "L'erba alta è piena di\\n"
	.string "cose appiccicose.$"

Route32_Text_CamperRoland_Seen:
	.string "Quello sguardo… È intrigante.$"

Route32_Text_CamperRoland_Beaten:
	.string "Mhmm. Che delusione.$"

Route32_Text_CamperRoland_After:
	.string "Se non vuoi lottare,\n"
	.string "basta evitare il contatto visivo.$"

Route32_Text_PicnickerLiz1_Seen:
	.string "Certo. Sì, e sai…\\p"
	.string "Come? Una lotta? Sono al telefono.\\n"
	.string "Oh, va bene. Ma facciamo in fretta.$"

Route32_Text_PicnickerLiz1_Beaten:
	.string "Oh! Devo sfogare\\n"
	.string "la mia rabbia!$"

Route32_Text_PicnickerLiz1_After:
	.string "Stavo facendo una bella chiacchierata.$"

Route32_Text_LizRegister:
	.string "Stavo facendo una bella chiacchierata.$"

Route32_Text_LizRematchIntro:
	.string "Certo. Sì, e sai…\\p"
	.string "Come? Una lotta? Sono al telefono.\\n"
	.string "Oh, va bene. Ma facciamo in fretta.$"

Route32_Text_LizRematchDefeat:
	.string "Oh! Devo sfogare\\n"
	.string "la mia rabbia!$"

Route32_Text_LizPostRematch:
	.string "Stavo facendo una bella chiacchierata.$"

Route32_Text_BirdKeeperPeter_Seen:
	.string "Quella MEDAGLIA! È di VIOLAPOLI!\\n"
	.string "Hai battuto VALERIO?$"

Route32_Text_BirdKeeperPeter_Beaten:
	.string "Conosco i miei punti deboli.$"

Route32_Text_BirdKeeperPeter_After:
	.string "Dovrei allenarmi di nuovo nella\\n"
	.string "PALESTRA di VIOLAPOLI.$"

Route32_Text_RoarIntro:
	.string "ROOOAR! QUANDO RUGGISCO, LA GENTE\\n"
	.string "SCAPPA! MA TU SEI VENUTO A CERCARMI!\\p"
	.string "QUESTO MI FA PIACERE! ORA PRENDI QUESTO!$"

Route32_Text_RoarOutro:
	.string "ROOOAR! È BOATO!\\p"
	.string "ANCHE I POKéMON SCAPPANO DAVANTI\\n"
	.string "A UN BEL RUGGITO!$"

Route32_Text_MeetFrieda:
	.string "FRIEDA: Evviva!\\p"
	.string "Sono FRIEDA della FAMIGLIA DEI GIORNI!\\n"
	.string "Piacere di conoscerti!\\p"
	.string "Se indovini il mio giorno preferito,\\n"
	.string "ti darò una ricompensa.$"

Route32_Text_FriedaGivesGift:
	.string "Ecco un VELENACULEO per te!$"

Route32_Text_FriedaGaveGift:
	.string "FRIEDA: Dallo a un POKéMON\\n"
	.string "che conosce mosse di tipo VELENO.\\p"
	.string "Oh!\\p"
	.string "È micidiale!\\p"
	.string "Resterai sorpreso da quanto\\n"
	.string "potenzia le mosse di tipo VELENO!$"

Route32_Text_FriedaFriday:
	.string "FRIEDA: Ehilà! Qual è il giorno\\n"
	.string "che preferisci?\\p"
	.string "Io adoro il venerdì. Senza dubbio!\\p"
	.string "Non trovi che sia fantastico?$"

Route32_Text_FriedaNope:
	.string "FRIEDA: Non è quello!$"

Route32_Text_Sign1:
	.string "PERCORSO 32\\p"
	.string "VIOLAPOLI - AZALOPOLI$"

Route32_Text_Sign2:
	.string "ROVINE D'ALFA\\n"
	.string "INGRESSO EST$"

Route32_Text_Sign3:
	.string "GROTTA UNION\\n"
	.string "PIÙ AVANTI$"

