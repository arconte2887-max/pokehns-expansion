Route29_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route29_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route29_OnTransition: 
	callnative SetTimeBasedEncounters
	end

Route29_Trigger_Monview::
	special SpawnCameraObject
	applymovement2 OBJ_EVENT_ID_CAMERA, Common_Movement_WalkUp1 
	waitmovement 0
	applymovement2 OBJ_EVENT_ID_CAMERA, Common_Movement_WalkUp1
	waitmovement 0
	applymovement2 OBJ_EVENT_ID_CAMERA, Common_Movement_WalkUp1
	waitmovement 0
	applymovement2 OBJ_EVENT_ID_CAMERA, Common_Movement_WalkUp1
	waitmovement 0
	message Route29_Text_PressAorB
	waitbuttonpress
	closemessage
	applymovement2 OBJ_EVENT_ID_CAMERA, Common_Movement_WalkDown1
	waitmovement 0
	applymovement2 OBJ_EVENT_ID_CAMERA, Common_Movement_WalkDown1
	waitmovement 0
	applymovement2 OBJ_EVENT_ID_CAMERA, Common_Movement_WalkDown1
	waitmovement 0
	applymovement2 OBJ_EVENT_ID_CAMERA, Common_Movement_WalkDown1
	waitmovement 0
	special RemoveCameraObject
	applymovement2 OBJ_EVENT_ID_PLAYER, Common_Movement_WalkDown1
	waitmovement 0
	end

Route29_Text_PressAorB:
	.string "Press A or B to stop viewing.$"

Route29_EventScript_OldMan::
	lock
	faceplayer
	goto_if_set FLAG_ADVENTURE_STARTED, Route29_EventScript_OldMan2
	msgbox Route29_Text_OldMan1, MSGBOX_DEFAULT
	closemessage
	release
	end

Route29_EventScript_OldMan2::
	msgbox Route29_Text_OldMan2, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Route29_EventScript_OldMan_Tutorial
	waitmessage
	msgbox Route29_Text_OldManDeclined, MSGBOX_DEFAULT
	closemessage
	release
	end

Route29_EventScript_OldMan_Tutorial::
	msgbox Route29_Text_OldManExplanation, MSGBOX_DEFAULT
	closemessage
	release
	end

Route29_EventScript_Lass::
	lock
	faceplayer
	msgbox Route29_Text_Lass, MSGBOX_DEFAULT
	closemessage
	release
	end

Route29_EventScript_Youngster::
	lock
	faceplayer
	msgbox Route29_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end


Route29_EventScript_Tuscany::
	lock
	faceplayer
	goto_if_set FLAG_GOT_SILK_SCARF, Route29_EventScript_TuscanyCompleted
	msgbox Route29_Text_MeetTuscany, MSGBOX_DEFAULT
	closemessage
	multichoice 20, 0, MULTI_DAYS_OF_WEEK, FALSE
	switch VAR_RESULT
	case 0, Route29_EventScript_TuscanyNope
	case 1, Route29_EventScript_TuscanyNope
	case 2, Route29_EventScript_TuscanyYes
	case 3, Route29_EventScript_TuscanyNope
	case 4, Route29_EventScript_TuscanyNope
	case 5, Route29_EventScript_TuscanyNope
	case 6, Route29_EventScript_TuscanyNope
	case 7 Route29_EventScript_TuscanyCancel
	case MULTI_B_PRESSED, Route29_EventScript_TuscanyCancel
	closemessage
	release
	end
Route29_EventScript_TuscanyYes::
	msgbox Route29_Text_TuscanyGivesGift, MSGBOX_DEFAULT
	giveitem ITEM_SILK_SCARF
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_GOT_SILK_SCARF
	msgbox Route29_Text_TuscanyGaveGift, MSGBOX_DEFAULT
	closemessage
	release
	end
Route29_EventScript_TuscanyNope::
	msgbox Route29_Text_TuscanyNope, MSGBOX_DEFAULT
	closemessage
	release
	end
Route29_EventScript_TuscanyCancel::
	closemessage
	release
	end
Route29_EventScript_TuscanyCompleted::
	msgbox Route29_Text_TuscanyTuesday, MSGBOX_DEFAULT
	closemessage
	release
	end



Route29_EventScript_Girl::
	lock
	faceplayer
	msgbox Route29_Text_Girl, MSGBOX_DEFAULT
	closemessage
	release
	end

Route29_EventScript_Boy::
	lock
	faceplayer
	goto_if_set FLAG_NIGHT_POKEMON, Route29_EventScript_Boy2
	msgbox Route29_Text_Boy_WaitingForDay, MSGBOX_DEFAULT
	closemessage
	release
	end

Route29_EventScript_Boy2::
	msgbox Route29_Text_Boy_WaitingForNight, MSGBOX_DEFAULT
	closemessage
	release
	end

Route29_EventScript_Sign::
	lock
	msgbox Route29_Text_Sign1, MSGBOX_SIGN
	closemessage
	release
	end

Route29_EventScript_ItemPotion::
	finditem ITEM_POTION
	end

Route29_Text_OldMan1:
	.string "I POKéMON si nascondono nell'erba.\n"
	.string "Chissà quando salteranno fuori…$"

Route29_Text_OldMan2:
	.string "Ti ho visto qui un paio di volte.\n"
	.string "Quanti POKéMON hai catturato?\\p"
	.string "Vuoi che ti spieghi come si catturano\n"
	.string "i POKéMON?$"

Route29_Text_OldManExplanation:
	.string "Se prima li indebolisci,\n"
	.string "i POKéMON sono più facili da catturare.\\p"
	.string "Poi lancia una BALL prendendola\n"
	.string "dalla tua BORSA! Va bene qualsiasi BALL.\\p"
	.string "Se vuoi saperne di più,\n"
	.string "vai all'ACCADEMIA di VIOLAPOLI!\\p"
	.string "Gli studenti lì sanno molte cose\n"
	.string "sui POKéMON.$"

Route29_Text_OldManDeclined:
	.string "Oh, va bene.\\p"
	.string "Esplora ogni percorso per trovare\n"
	.string "POKéMON di tipi diversi.\\p"
	.string "Anche il tuo POKéDEX ti mostra dove\n"
	.string "puoi trovarli!\\p"
	.string "Se vuoi saperne di più,\n"
	.string "vai all'ACCADEMIA di VIOLAPOLI!\\p"
	.string "Gli studenti lì sanno molte cose\n"
	.string "sui POKéMON.$"

Route29_Text_Youngster:
	.string "Ehi. Come stanno i tuoi POKéMON?\\p"
	.string "Se sono deboli e non sono pronti\n"
	.string "a lottare, evita l'erba alta.$"

Route29_Text_Lass:
	.string "Vedi quei dislivelli?\\n"
	.string "Fa paura saltare giù da lì.\\p"
	.string "Ma puoi raggiungere BORGO FOGLIANOVA\n"
	.string "senza attraversare l'erba alta.$"

Route29_Text_Girl:
	.string "Volevo fare una pausa,\n"
	.string "così ho salvato i miei progressi.$"

Route29_Text_Boy_WaitingForDay:
	.string "Aspetto i POKéMON che compaiono\n"
	.string "solo più tardi durante il giorno.$"

Route29_Text_Boy_WaitingForNight:
	.string "Aspetto i POKéMON che compaiono\n"
	.string "solo di notte.$"

Route29_Text_MeetTuscany:
	.string "TUSCANY: Credo proprio che questa\n"
	.string "sia la prima volta che ci incontriamo.\\p"
	.string "Sono TUSCANY della FAMIGLIA DEI GIORNI.\\p"
	.string "Se indovini qual è il mio giorno\n"
	.string "preferito, ti darò una ricompensa.$"

Route29_Text_TuscanyNope:
	.string "Non proprio!$"

Route29_Text_TuscanyGivesGift:
	.string "Esatto! Per presentarci,\n"
	.string "accetta questo regalo: una SCIARPA\\l"
	.string "SETA.$"

Route29_Text_TuscanyGaveGift:
	.string "TUSCANY: Non trovi che sia\n"
	.string "adorabile?\\p"
	.string "Potenzia le mosse di tipo NORMALE.\\p"
	.string "Sono certa che ti sarà utile.$"

Route29_Text_TuscanyTuesday:
	.string "TUSCANY: Hai conosciuto MONICA,\n"
	.string "mia sorella maggiore?\\p"
	.string "O mio fratello minore, WESLEY?\\p"
	.string "Sono la terza di sette fratelli.$"

Route29_Text_Sign1:
	.string "PERCORSO 29\\p"
	.string "FIORPESCOPOLI - BORGO FOGLIANOVA$"

