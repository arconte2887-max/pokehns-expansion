AzaleaTown_KurtsHouse_hns_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, AzaleaTown_KurtsHouse_OnFrame
	map_script MAP_SCRIPT_ON_TRANSITION, AzaleaTown_KurtsHouse_OnTransition
	.byte 0

AzaleaTown_KurtsHouse_OnTransition::
	goto_if_eq VAR_AZALEA_TOWN_STATE, 3, AzaleaTown_KurtsHouse_EventScript_ReturnFromWellSetup
	end

AzaleaTown_KurtsHouse_OnFrame::
	map_script_2 VAR_AZALEA_TOWN_STATE, 3, AzaleaTown_KurtsHouse_EventScript_ReturnFromWell
	.2byte 0

AzaleaTown_KurtsHouse_EventScript_KurtBefore::
	lock
	faceplayer
	msgbox KurtsHouse_Text_KurtMakingBallsMustWait, MSGBOX_DEFAULT
	closemessage
	goto_if_eq VAR_FACING, DIR_NORTH, AzaleaTown_KurtsHouse_EventScript_PlayerMove
	applymovement LOCALID_AZALEA_TOWN_KURT_BEFORE, AzaleaTown_KurtsHouse_Movement_KurtWalkDown
	waitmovement 0
	playse SE_EXIT
	removeobject LOCALID_AZALEA_TOWN_KURT_BEFORE
	setflag FLAG_HIDE_KURT_1
	setflag FLAG_HIDE_AZALEA_TOWN_WELL_ROCKET
	setvar VAR_AZALEA_TOWN_STATE, 2
	release
	end

AzaleaTown_KurtsHouse_EventScript_PlayerMove::
	applymovement OBJ_EVENT_ID_PLAYER, AzaleaTown_KurtsHouse_Movement_Player
	waitmovement 0
	applymovement LOCALID_AZALEA_TOWN_KURT_BEFORE, AzaleaTown_KurtsHouse_Movement_KurtWalkDown
	waitmovement 0
	playse SE_EXIT
	removeobject LOCALID_AZALEA_TOWN_KURT_BEFORE
	setflag FLAG_HIDE_KURT_1
	setflag FLAG_HIDE_AZALEA_TOWN_WELL_ROCKET
	release
	end

AzaleaTown_KurtsHouse_EventScript_Girl::
	lock
	faceplayer
	goto_if_unset FLAG_HIDE_KURT_2, AzaleaTown_KurtsHouse_EventScript_Girl2
	goto_if_set FLAG_HIDE_KURT_1, AzaleaTown_KurtsHouse_EventScript_Girl3
	msgbox KurtsHouse_Text_GranddaughterSlowpokeGone, MSGBOX_DEFAULT
	release
	end

AzaleaTown_KurtsHouse_EventScript_Girl2::
	goto_if_eq VAR_AZALEA_TOWN_STATE, 3, AzaleaTown_KurtsHouse_EventScript_Girl4
	goto_if_eq VAR_AZALEA_TOWN_STATE, 4, AzaleaTown_KurtsHouse_EventScript_Girl4
	goto_if_eq VAR_AZALEA_TOWN_STATE, 5, AzaleaTown_KurtsHouse_EventScript_Girl4
	goto_if_eq VAR_AZALEA_TOWN_STATE, 6, AzaleaTown_KurtsHouse_EventScript_Girl4
	goto_if_eq VAR_AZALEA_TOWN_STATE, 8, AzaleaTown_KurtsHouse_EventScript_Girl5
	goto_if_eq VAR_AZALEA_TOWN_STATE, 9, AzaleaTown_KurtsHouse_EventScript_Girl5

	msgbox KurtsHouse_Text_GranddaughterDad, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaTown_KurtsHouse_EventScript_Girl3::
	msgbox KurtsHouse_Text_GranddaughterLonely, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaTown_KurtsHouse_EventScript_Girl4::
	msgbox KurtsHouse_Text_GranddaughterSlowpokeBack, MSGBOX_DEFAULT
	closemessage
	release
	end	

AzaleaTown_KurtsHouse_EventScript_Girl5::
	msgbox KurtsHouse_Text_GranddaughterSound, MSGBOX_DEFAULT
	closemessage
	release
	end	

AzaleaTown_KurtsHouse_EventScript_ReturnFromWellSetup::
	setobjectmovementtype LOCALID_AZALEA_TOWN_KURT, MOVEMENT_TYPE_FACE_DOWN
	end

AzaleaTown_KurtsHouse_EventScript_ReturnFromWell::
	lock
	turnobject OBJ_EVENT_ID_PLAYER, DIR_NORTH
	msgbox KurtsHouse_Text_KurtHonoredToMakeBalls, MSGBOX_DEFAULT
	giveitem ITEM_FAST_BALL
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_BagIsFull
	msgbox KurtsHouse_Text_KurtBallsFromApricorns, MSGBOX_DEFAULT
	closemessage
	turnobject LOCALID_AZALEA_TOWN_KURT, DIR_NORTH
	setvar VAR_AZALEA_TOWN_STATE, 4
	release
	end

AzaleaTown_KurtsHouse_EventScript_KurtCheckGSBall::
	checkitem ITEM_GS_BALL
	goto_if_eq VAR_RESULT, TRUE, AzaleaTown_KurtsHouse_EventScript_KurtGsBall
	return

AzaleaTown_KurtsHouse_EventScript_Kurt::
	lock
	faceplayer
	goto_if_eq VAR_AZALEA_TOWN_STATE, 8, AzaleaTown_KurtsHouse_EventScript_KurtGsBall2
	goto_if_eq VAR_AZALEA_TOWN_STATE, 9, AzaleaTown_KurtsHouse_EventScript_KurtGsBall3
	msgbox KurtsHouse_Text_KurtAskYouHaveAnApricorn, MSGBOX_DEFAULT
	closemessage
	call_if_unset FLAG_CAUGHT_CELEBI, AzaleaTown_KurtsHouse_EventScript_KurtCheckGSBall
AzaleaTown_KurtsHouse_EventScript_Kurt2::
	special CreateKurtBallShop
	waitstate
	goto_if_eq VAR_RESULT, FALSE, AzaleaTown_KurtsHouse_EventScript_KurtCancel
	playse SE_BANG
	applymovement LOCALID_AZALEA_TOWN_KURT, AzaleaTownKurt_Movement_Making_Ball
	waitmovement 0
	playse SE_BANG
	applymovement LOCALID_AZALEA_TOWN_KURT, AzaleaTownKurt_Movement_Making_Ball
	waitmovement 0
	call_if_eq VAR_FACING, DIR_EAST, AzaleaTown_KurtsHouse_EventScript_TurnWest
	call_if_eq VAR_FACING, DIR_WEST, AzaleaTown_KurtsHouse_EventScript_TurnEast
	call_if_eq VAR_FACING, DIR_NORTH, AzaleaTown_KurtsHouse_EventScript_TurnSouth
	goto_if_eq VAR_0x8005, 1, AzaleaTown_KurtsHouse_EventScript_SingularBall
	bufferitemname STR_VAR_1, VAR_0x8004
	buffernumberstring STR_VAR_2, VAR_0x8005
	msgbox KurtsHouse_Text_KurtFinishedPlural, MSGBOX_DEFAULT
	message KurtsHouse_Text_KurtObtainedPlural
	waitmessage
	playfanfare MUS_OBTAIN_ITEM
	waitfanfare
	additem VAR_0x8004, VAR_0x8005
	msgbox KurtsHouse_Text_KurtTurnedOutGreat, MSGBOX_DEFAULT
	closemessage
	turnobject LOCALID_AZALEA_TOWN_KURT, DIR_NORTH
	release
	end

AzaleaTown_KurtsHouse_EventScript_TurnSouth::
	turnobject LOCALID_AZALEA_TOWN_KURT, DIR_SOUTH
	return
AzaleaTown_KurtsHouse_EventScript_TurnWest::
	turnobject LOCALID_AZALEA_TOWN_KURT, DIR_WEST
	return
AzaleaTown_KurtsHouse_EventScript_TurnEast::
	turnobject LOCALID_AZALEA_TOWN_KURT, DIR_EAST
	return


AzaleaTown_KurtsHouse_EventScript_SingularBall::
	bufferitemname STR_VAR_1, VAR_0x8004
	msgbox KurtsHouse_Text_KurtFinishedSingular, MSGBOX_DEFAULT
	message KurtsHouse_Text_KurtObtainedSingular
	waitmessage
	playfanfare MUS_OBTAIN_ITEM
	waitfanfare
	additem VAR_0x8004, VAR_0x8005
	msgbox KurtsHouse_Text_KurtTurnedOutGreat, MSGBOX_DEFAULT
	closemessage
	turnobject LOCALID_AZALEA_TOWN_KURT, DIR_NORTH
	release
	end

AzaleaTown_KurtsHouse_EventScript_KurtCancel::
	closemessage
	turnobject LOCALID_AZALEA_TOWN_KURT, DIR_NORTH
	release
	end

AzaleaTown_KurtsHouse_EventScript_KurtGsBall::
	msgbox KurtsHouse_Text_KurtWhatIsThat, MSGBOX_DEFAULT
	closemessage
	removeitem ITEM_GS_BALL
	playse SE_BANG
	applymovement LOCALID_AZALEA_TOWN_KURT, AzaleaTownKurt_Movement_Making_Ball
	waitmovement 0
	playse SE_BANG
	applymovement LOCALID_AZALEA_TOWN_KURT, AzaleaTownKurt_Movement_Making_Ball
	waitmovement 0
	faceplayer
	msgbox KurtsHouse_Text_KurtThisBallStartedToShake, MSGBOX_DEFAULT
	closemessage
	playse SE_M_PETAL_DANCE
	waitse
	playse SE_PIN
	applymovement LOCALID_AZALEA_TOWN_KURT, Common_Movement_ExclamationMark
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_ExclamationMark
	waitmovement OBJ_EVENT_ID_PLAYER
	waitse
	playse SE_M_PETAL_DANCE
	waitse
	applymovement LOCALID_AZALEA_TOWN_KURT, AzaleaTownKurt_Movement_Look_Around
	applymovement OBJ_EVENT_ID_PLAYER, AzaleaTownKurt_Movement_Look_Around
	waitmovement 0
	waitmovement 0
AzaleaTown_KurtsHouse_EventScript_KurtGsBall2::
	msgbox KurtsHouse_Text_Kurt_Whatwasthat, MSGBOX_DEFAULT
	setvar VAR_AZALEA_TOWN_STATE, 8
	closemessage
	release
	end

AzaleaTown_KurtsHouse_EventScript_KurtGsBall3::
	msgbox KurtsHouse_Text_Forest, MSGBOX_DEFAULT
	closemessage
	delay 30
	msgbox KurtsHouse_Text_BallAnyway, MSGBOX_DEFAULT
	closemessage
	goto AzaleaTown_KurtsHouse_EventScript_Kurt2
	release
	end
KurtsHouse_Text_BallAnyway:
	.string "Comunque, vuoi che ti prepari\n"
	.string "qualche POKé BALL?$"

AzaleaTown_KurtsHouse_EventScript_OakPhoto::
	msgbox KurtsHouse_Text_OakPhoto, MSGBOX_SIGN
	closemessage
	end

AzaleaTown_KurtsHouse_EventScript_CelebiStatue::
	msgbox KurtsHouse_Text_CelebiStatue, MSGBOX_SIGN
	closemessage
	end

AzaleaTownKurt_Movement_Look_Around:
	face_left
	delay_8
	face_right
	delay_8
	face_up
	delay_8
	face_down
	delay_8
	face_left
	step_end

AzaleaTownKurt_Movement_Making_Ball:
	face_up
	walk_in_place_fast_up
	delay_8
	walk_in_place_fast_up
	delay_8
	walk_in_place_fast_up
	step_end

AzaleaTown_KurtsHouse_Movement_Player:
	face_right
	lock_facing_direction
	walk_left
	unlock_facing_direction
	step_end

AzaleaTown_KurtsHouse_Movement_KurtWalkDown:
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

KurtsHouse_Text_KurtGetStarted:
	.string "FRANZ: Mi metto subito al lavoro!$"

KurtsHouse_Text_KurtMakingBallsMustWait:
	.string "Mh? Chi sei?\p"
	.string "{PLAYER}, eh? Vuoi che ti prepari\n"
	.string "delle POKé BALL?\p"
	.string "Mi dispiace, ma dovrai aspettare.\p"
	.string "Conosci il TEAM ROCKET?\n"
	.string "Ah, non preoccuparti.\p"
	.string "Ti spiego comunque.\p"
	.string "Il TEAM ROCKET è una banda malvagia\n"
	.string "che usa i POKéMON per i suoi loschi scopi.\p"
	.string "A quanto pare si è sciolta\n"
	.string "tre anni fa.\p"
	.string "Comunque, sono al POZZO SLOWPOKE,\n"
	.string "dove tagliano le CODE agli SLOWPOKE\l"
	.string "per rivenderle!\p"
	.string "Vado a dar loro una bella lezione!\p"
	.string "Resisti, SLOWPOKE! Il vecchio FRANZ\n"
	.string "sta arrivando!$"

KurtsHouse_Text_KurtHonoredToMakeBalls:
	.string "FRANZ: Ciao, {PLAYER}!\p"
	.string "Ti sei comportato da vero eroe\n"
	.string "al POZZO SLOWPOKE.\p"
	.string "Mi piace il tuo stile!\p"
	.string "Sarà un onore preparare delle\n"
	.string "POKé BALL per un ALLENATORE come te.\p"
	.string "Per ora ho solo queste,\n"
	.string "ma prendile.$"

KurtsHouse_Text_KurtBallsFromApricorns:
	.string "FRANZ: Preparo le POKé BALL con\n"
	.string "le GHICOCCHE.\p"
	.string "Raccoglile dagli alberi e portamele.\p"
	.string "Le trasformerò in POKé BALL.$"

KurtsHouse_Text_KurtAskYouHaveAnApricorn:
	.string "FRANZ: Hai delle GHICOCCHE per me?\p"
	.string "Bene! Le trasformerò in POKé BALL.$"

KurtsHouse_Text_KurtThatsALetdown:
	.string "FRANZ: Non vedo nessuna {STR_VAR_1}!$"

KurtsHouse_Text_KurtFinishedPlural:
	.string "FRANZ: {PLAYER}!\n"
	.string "Le tue {STR_VAR_1} sono pronte. Eccole!$"

KurtsHouse_Text_KurtObtainedPlural:
	.string "{PLAYER} ha ottenuto\n"
	.string "{STR_VAR_2} {STR_VAR_1}!$"

KurtsHouse_Text_KurtFinishedSingular:
	.string "FRANZ: {PLAYER}!\n"
	.string "La tua {STR_VAR_1} è pronta. Eccola!$"

KurtsHouse_Text_KurtObtainedSingular:
	.string "{PLAYER} ha ottenuto\n"
	.string "{STR_VAR_1}!$"

KurtsHouse_Text_KurtTurnedOutGreat:
	.string "FRANZ: È venuta benissimo.\p"
	.string "Prova a catturare dei POKéMON con questa.$"

KurtsHouse_Text_KurtWhatIsThat:
	.string "C-cos'è quello?\p"
	.string "Non ne ho mai visto uno.\p"
	.string "Sembra una POKé BALL, ma\n"
	.string "pare essere qualcosa di diverso.\p"
	.string "Lascia che lo esamini.$"

KurtsHouse_Text_KurtImCheckingItNow:
	.string "Lo sto esaminando.$"

KurtsHouse_Text_KurtAhHaISee:
	.string "Ah-ah! Ho capito! Quindi…$"

KurtsHouse_Text_KurtThisBallStartedToShake:
	.string "{PLAYER}!\p"
	.string "Questa BALL ha cominciato a tremare\n"
	.string "mentre la esaminavo.\p"
	.string "Dev'esserci qualcosa di speciale!$"

KurtsHouse_Text_Kurt_Whatwasthat:
	.string "Cos'è stato quel rumore?!\p"
	.string "Usciamo a controllare!$"

KurtsHouse_Text_GranddaughterSlowpokeGone:
	.string "Gli SLOWPOKE sono spariti…\n"
	.string "Saranno stati portati via da persone cattive?$"

KurtsHouse_Text_GranddaughterLonely:
	.string "Il nonno è uscito… Mi sento sola…$"

KurtsHouse_Text_GranddaughterSlowpokeBack:
	.string "Gli SLOWPOKE che mi ha regalato papà\n"
	.string "sono tornati!\p"
	.string "Anche la sua CODA sta ricrescendo!$"

KurtsHouse_Text_GranddaughterDad:
	.string "Papà lavora alla SILPH, dove\n"
	.string "studia le POKé BALL.\p"
	.string "Devo restare a casa con il nonno\n"
	.string "e gli SLOWPOKE.$"

KurtsHouse_Text_GranddaughterHelp:
	.string "Adesso posso aiutare il nonno!\p"
	.string "Prepareremo delle ottime POKé BALL\n"
	.string "per te, quindi aspetta!$"

KurtsHouse_Text_GranddaughterFun:
	.string "È divertente preparare le POKé BALL!$"

KurtsHouse_Text_GranddaughterSound:
	.string "Quel rumore veniva dal\n"
	.string "BOSCO DI LECCI????$"

KurtsHouse_Text_Forest:
	.string "Hai già controllato il BOSCO DI LECCI?\n"
	.string "Sembra esserci molta agitazione.$"

KurtsHouse_Text_Slowpoke:
	.string "SLOWPOKE: … Yawn?$"

KurtsHouse_Text_OakPhoto:
	.string "…Un giovane PROF. OAK?$"

KurtsHouse_Text_CelebiStatue:
	.string "È una statua del protettore\n"
	.string "della foresta.$"

