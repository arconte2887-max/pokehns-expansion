GoldenrodCity_RadioTower_1F_hns_MapScripts::
	.byte 0

RadioTower1F_EventScript_Grunt::
	lock
	faceplayer
	msgbox RadioTower1F_Text_GruntM3Seen, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_GRUNT_2_HNS,  RadioTower1F_Text_GruntM3Beaten
	msgbox RadioTower1F_Text_GruntM3After, MSGBOX_AUTOCLOSE
	turnobject LOCALID_GOLDENROD_RADIOTOWER_GRUNT, DIR_EAST
	applymovement2 LOCALID_GOLDENROD_RADIOTOWER_GRUNT, RadioTower1F_Movement_Rocket
	waitmovement 0
	playse SE_EXIT
	removeobject LOCALID_GOLDENROD_RADIOTOWER_GRUNT
	setflag FLAG_HIDE_ROCKET_GOLDENROD_RADIOTOWER_1
	release
	end

RadioTower1F_Movement_Rocket::
	walk_in_place_right
	step_end

RadioTower1F_EventScript_Lass::
	lock
	faceplayer
	msgbox RadioTower1F_Text_Lass, MSGBOX_DEFAULT
	closemessage
	release
	end

RadioTower1F_EventScript_Youngster::
	lock
	faceplayer
	msgbox RadioTower1F_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end

RadioTower1F_EventScript_Whitney::
	lock
	faceplayer
	msgbox RadioTower1F_Text_Whitney1, MSGBOX_DEFAULT
	closemessage
	turnobject LOCALID_GOLDENROD_RADIOTOWER_WHITNEY, DIR_SOUTH
	release
	end

RadioTower1F_Text_Whitney1::
	.string "CHIARA: Ciao!\p"
	.string "Mi chiamo CHIARA!\p"
	.string "Ho sentito parlare del QUIZ per vincere una\n"
	.string "SCHEDA RADIO, così sono venuta a prenderne\l"
	.string "una...\p"
	.string "Ma questo QUIZ è così difficile!$"

RadioTower1F_Text_Whitney2::
	.string "CHIARA: Wow, ce l'hai fatta!\p"
	.string "Pensavo che la risposta alla terza\n"
	.string "domanda fosse sicuramente le GHIocCOCCHE!\l"
	.string "Ops!\p"
	.string "È ora di tornare in PALESTRA!$"

RadioTower1F_EventScript_Reception::
	lock
	faceplayer
	msgbox RadioTower1F_Text_ReceptionistWelcome, MSGBOX_DEFAULT
	goto_if_unset FLAG_ENABLE_RADIO, RadioTower1F_EventScript_ReceptionOfferQuiz
	msgbox RadioTower1F_Text_ReceptionistNoTours, MSGBOX_DEFAULT
	closemessage
	release
	end

RadioTower1F_EventScript_ReceptionOfferQuiz::
	msgbox RadioTower1F_Text_RadioCardWomanOfferQuiz, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, RadioTower1F_EventScript_ReceptionQuiz1
	msgbox RadioTower1F_Text_DeclineQuiz, MSGBOX_DEFAULT
	closemessage
	release
	end

RadioTower1F_EventScript_ReceptionQuiz1::
	msgbox RadioTower1F_Text_QuizQuestion1, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, RadioTower1F_EventScript_ReceptionQuiz2
	msgbox RadioTower1F_Text_WrongAnswer, MSGBOX_DEFAULT
	closemessage
	release
	end

RadioTower1F_EventScript_ReceptionQuiz2::
	msgbox RadioTower1F_Text_QuizQuestion2, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, RadioTower1F_EventScript_ReceptionQuiz3
	msgbox RadioTower1F_Text_WrongAnswer, MSGBOX_DEFAULT
	closemessage
	release
	end

RadioTower1F_EventScript_ReceptionQuiz3::
	msgbox RadioTower1F_Text_QuizQuestion3, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, FALSE, RadioTower1F_EventScript_ReceptionQuiz4
	msgbox RadioTower1F_Text_WrongAnswer, MSGBOX_DEFAULT
	closemessage
	release
	end

RadioTower1F_EventScript_ReceptionQuiz4::
	msgbox RadioTower1F_Text_QuizQuestion4, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, RadioTower1F_EventScript_ReceptionQuiz5
	msgbox RadioTower1F_Text_WrongAnswer, MSGBOX_DEFAULT
	closemessage
	release
	end

RadioTower1F_EventScript_ReceptionQuiz5::
	msgbox RadioTower1F_Text_QuizQuestion5, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, FALSE, RadioTower1F_EventScript_ReceptionGiveRadio
	msgbox RadioTower1F_Text_WrongAnswer, MSGBOX_DEFAULT
	closemessage
	release
	end

RadioTower1F_EventScript_ReceptionGiveRadio::
	msgbox RadioTower1F_Text_QuizWin, MSGBOX_DEFAULT
	closemessage
	playfanfare MUS_RG_OBTAIN_KEY_ITEM
	msgbox RadioTower1F_Text_PokegearRadio, MSGBOX_AUTOCLOSE
	waitfanfare
	msgbox RadioTower1F_Text_TuneIn, MSGBOX_DEFAULT
	closemessage
	playse SE_PIN
	applymovement LOCALID_GOLDENROD_RADIOTOWER_WHITNEY, Common_Movement_ExclamationMark
	delay 55
	waitmovement LOCALID_GOLDENROD_RADIOTOWER_WHITNEY
	turnobject LOCALID_GOLDENROD_RADIOTOWER_WHITNEY, DIR_EAST
	delay 20
	turnobject OBJ_EVENT_ID_PLAYER, DIR_WEST
	msgbox RadioTower1F_Text_Whitney2, MSGBOX_DEFAULT
	closemessage
	applymovement2 LOCALID_GOLDENROD_RADIOTOWER_WHITNEY, GoldenrodCity_RadioTower_4F_Movement_WhitneyLeave
	waitmovement 0
	playse SE_EXIT
	removeobject LOCALID_GOLDENROD_RADIOTOWER_WHITNEY
	setflag FLAG_ENABLE_RADIO
	setflag FLAG_HIDE_GOLDENROD_BEAUTY
	setvar VAR_GOLDENROD_CITY_STATE, 2
	release
	end

GoldenrodCity_RadioTower_4F_Movement_WhitneyLeave:
	face_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	walk_in_place_down
	step_end

GoldenrodCity_RadioTower_1F_EventScript_Sign::
	lock
	msgbox RadioTower1F_Text_Directory, MSGBOX_SIGN
	closemessage
	release
	end

RadioTower1F_Text_ReceptionistWelcome:
    .string "Benvenuto!$"

RadioTower1F_Text_ReceptionistNoTours:
    .string "Salve. Mi dispiace, ma oggi non\n"
    .string "offriamo visite guidate.$"

RadioTower1F_Text_RadioCardWomanOfferQuiz:
    .string "Al momento abbiamo una promozione speciale con un QUIZ.\n"
    .string "\p"
    .string "Rispondi correttamente a cinque domande per\n"
    .string "vincere una SCHEDA RADIO per il POKéGEAR.\p"
    .string "Tu e i tuoi POKéMON potrete usarla per\n"
    .string "ascoltare la radio ovunque e in qualsiasi momento.\p"
    .string "Vuoi partecipare al QUIZ?$"

RadioTower1F_Text_QuizQuestion1:
    .string "Domanda 1:\p"
    .string "Esiste un POKéMON che appare soltanto\n"
    .string "di giorno?$"

RadioTower1F_Text_QuizQuestion2:
    .string "Esatto!\n"
    .string "Domanda 2:\p"
    .string "Questa affermazione è corretta?\p"
    .string "Non puoi comprare BACCHE in un NEGOZIO.$"

RadioTower1F_Text_QuizQuestion3:
    .string "Centro!\n"
    .string "Domanda 3:\p"
    .string "FRANZ, il creatore delle POKé BALL, usa\n"
	.string "le GHIocCOCCHE come ingredienti?$"

RadioTower1F_Text_QuizQuestion4:
    .string "Fin qui tutto bene!\n"
    .string "Domanda 4:\p"
    .string "VALERIO è il CAPOPALESTRA di VIOLAPOLI\n"
    .string "che usa POKéMON uccello?$"

RadioTower1F_Text_QuizQuestion5:
    .string "Wow! Ancora giusto!\n"
    .string "Ecco l'ultima domanda:\p"
    .string "Le slot machine della SALA GIOCHI di FIORDOROPOLI\n"
    .string "hanno CHARMANDER sui rulli?$"

RadioTower1F_Text_QuizWin:
    .string "Bingo! Esatto!\n"
    .string "Congratulazioni!\p"
    .string "Ecco il tuo premio: una SCHEDA RADIO!$"

RadioTower1F_Text_PokegearRadio:
    .string "Ora il POKéGEAR di {PLAYER} può funzionare anche da\n"
    .string "RADIO!$"

RadioTower1F_Text_TuneIn:
    .string "Sintonizzati sui nostri programmi radiofonici.$"

RadioTower1F_Text_WrongAnswer:
    .string "Oh, cielo.\n"
    .string "Mi dispiace, ma hai sbagliato.\p"
    .string "Riprova!$"

RadioTower1F_Text_DeclineQuiz:
    .string "Oh, capisco. Vieni a parlarmi se\n"
    .string "cambi idea.$"

RadioTower1F_Text_Lass:
    .string "BEN è un DJ fantastico.\p"
    .string "La sua voce dolce mi fa sciogliere!$"

RadioTower1F_Text_Youngster:
    .string "Adoro MARY, la conduttrice di POKéMON TALK.\p"
    .string "Conosco soltanto la sua voce,\n"
    .string "però.$"

RadioTower1F_Text_GruntM3Seen:
    .string "Finalmente abbiamo conquistato la\n"
    .string "TORRE RADIO!\p"
    .string "Ora tutti potranno conoscere\n"
    .string "il vero terrore del TEAM ROCKET!\p"
    .string "Ti mostreremo quanto sappiamo essere spaventosi!$"

RadioTower1F_Text_GruntM3Beaten:
    .string "Sei troppo forte! Mi dispiace, capo…$"

RadioTower1F_Text_GruntM3After:
    .string "Sei troppo forte.\p"
    .string "Il nostro piano potrebbe fallire. Devo\n"
    .string "avvertire gli altri…$"

RadioTower1F_Text_Directory:
    .string "1° PIANO: RECEPTION\n"
    .string "2° PIANO: VENDITE\p"
    .string "3° PIANO: PERSONALE\n"
    .string "4° PIANO: PRODUZIONE\p"
    .string "5° PIANO: UFFICIO DEL DIRETTORE$"

RadioTower1F_Text_GotRadio:
	.string "{PLAYER} ha ottenuto la SCHEDA RADIO\n"
	.string "per il POKéGEAR!$"

GoldenrodCity_RadioTower_1F_EventScript_LotteryClerk::
	lock
	faceplayer
	dotimebasedevents
	goto_if_ne VAR_POKELOT_PRIZE_ITEM, ITEM_NONE, GoldenrodCity_RadioTower_1F_EventScript_GivePrizeFromEarlier
	goto_if_set FLAG_DAILY_PICKED_LOTO_TICKET, GoldenrodCity_RadioTower_1F_EventScript_ComeBackTomorrow
	msgbox GoldenrodCity_RadioTower_1F_Text_LotteryCornerDrawTicket, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, GoldenrodCity_RadioTower_1F_EventScript_PleaseVisitAgain
	setflag FLAG_DAILY_PICKED_LOTO_TICKET
	message GoldenrodCity_RadioTower_1F_Text_PleasePickTicket
	waitmessage
	special RetrieveLotteryNumber
	copyvar VAR_0x8008, VAR_RESULT
	special BufferLottoTicketNumber
	msgbox GoldenrodCity_RadioTower_1F_Text_TicketNumberIsXPleaseWait, MSGBOX_DEFAULT
	applymovement 4, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	playse SE_PC_ON
	special PickLotteryCornerTicket
	applymovement 4, Common_Movement_FacePlayer
	waitmovement 0
	goto_if_eq VAR_0x8004, 0, GoldenrodCity_RadioTower_1F_EventScript_NoMatch
	incrementgamestat GAME_STAT_WON_POKEMON_LOTTERY
	call_if_eq VAR_0x8006, 0, GoldenrodCity_RadioTower_1F_EventScript_TicketMatchPartyMon
	call_if_eq VAR_0x8006, 1, GoldenrodCity_RadioTower_1F_EventScript_TicketMatchPCMon
	bufferitemname STR_VAR_1, VAR_0x8005
	call_if_eq VAR_0x8004, 1, GoldenrodCity_RadioTower_1F_EventScript_TwoDigitMatch
	call_if_eq VAR_0x8004, 2, GoldenrodCity_RadioTower_1F_EventScript_ThreeDigitMatch
	call_if_eq VAR_0x8004, 3, GoldenrodCity_RadioTower_1F_EventScript_FourDigitMatch
	call_if_eq VAR_0x8004, 4, GoldenrodCity_RadioTower_1F_EventScript_FullMatch
	giveitem VAR_0x8005
	goto_if_eq VAR_RESULT, FALSE, GoldenrodCity_RadioTower_1F_EventScript_RecordPrizeNoRoom
	special TryPutLotteryWinnerReportOnAir
	goto GoldenrodCity_RadioTower_1F_EventScript_PleaseVisitAgain2
	end

GoldenrodCity_RadioTower_1F_EventScript_TicketMatchPartyMon::
	msgbox GoldenrodCity_RadioTower_1F_Text_TicketMatchesPartyMon, MSGBOX_DEFAULT
	return

GoldenrodCity_RadioTower_1F_EventScript_TicketMatchPCMon::
	msgbox GoldenrodCity_RadioTower_1F_Text_TicketMatchesPCMon, MSGBOX_DEFAULT
	return

GoldenrodCity_RadioTower_1F_EventScript_ComeBackTomorrow::
	msgbox GoldenrodCity_RadioTower_1F_Text_ComeBackTomorrow, MSGBOX_DEFAULT
	release
	end

GoldenrodCity_RadioTower_1F_EventScript_PleaseVisitAgain::
	msgbox GoldenrodCity_RadioTower_1F_Text_PleaseVisitAgain, MSGBOX_DEFAULT
	release
	end

GoldenrodCity_RadioTower_1F_EventScript_NoMatch::
	msgbox GoldenrodCity_RadioTower_1F_Text_NoNumbersMatched, MSGBOX_DEFAULT
	goto GoldenrodCity_RadioTower_1F_EventScript_PleaseVisitAgain2
	end

GoldenrodCity_RadioTower_1F_EventScript_PleaseVisitAgain2::
	msgbox GoldenrodCity_RadioTower_1F_Text_PleaseVisitAgain2, MSGBOX_DEFAULT
	release
	end

GoldenrodCity_RadioTower_1F_EventScript_TwoDigitMatch::
	msgbox GoldenrodCity_RadioTower_1F_Text_TwoDigitsMatched, MSGBOX_DEFAULT
	return

GoldenrodCity_RadioTower_1F_EventScript_ThreeDigitMatch::
	msgbox GoldenrodCity_RadioTower_1F_Text_ThreeDigitsMatched, MSGBOX_DEFAULT
	return

GoldenrodCity_RadioTower_1F_EventScript_FourDigitMatch::
	msgbox GoldenrodCity_RadioTower_1F_Text_FourDigitsMatched, MSGBOX_DEFAULT
	return

GoldenrodCity_RadioTower_1F_EventScript_FullMatch::
	msgbox GoldenrodCity_RadioTower_1F_Text_AllFiveDigitsMatched, MSGBOX_DEFAULT
	return

GoldenrodCity_RadioTower_1F_EventScript_RecordPrizeNoRoom::
	copyvar VAR_POKELOT_PRIZE_PLACE, VAR_0x8004
	copyvar VAR_POKELOT_PRIZE_ITEM, VAR_0x8005
	goto GoldenrodCity_RadioTower_1F_EventScript_NoRoomForPrize
	end

GoldenrodCity_RadioTower_1F_EventScript_NoRoomForPrize::
	msgbox GoldenrodCity_RadioTower_1F_Text_NoRoomForThis, MSGBOX_DEFAULT
	release
	end

GoldenrodCity_RadioTower_1F_EventScript_GivePrizeFromEarlier::
	msgbox GoldenrodCity_RadioTower_1F_Text_PrizeWeveBeenHolding, MSGBOX_DEFAULT
	giveitem VAR_POKELOT_PRIZE_ITEM
	goto_if_eq VAR_RESULT, FALSE, GoldenrodCity_RadioTower_1F_EventScript_NoRoomForPrize
	copyvar VAR_0x8004, VAR_POKELOT_PRIZE_PLACE
	copyvar VAR_0x8005, VAR_POKELOT_PRIZE_ITEM
	special TryPutLotteryWinnerReportOnAir
	setvar VAR_POKELOT_PRIZE_ITEM, ITEM_NONE
	setvar VAR_POKELOT_PRIZE_PLACE, 0
	release
	end

GoldenrodCity_RadioTower_1F_Text_LotteryCornerDrawTicket:
	.string "Questo è l'ANGOLO DELLA LOTTERIA POKéMON.\p"
	.string "Se il numero del BIGLIETTO LOTTO corrisponde\n"
	.string "al numero ID di uno dei tuoi POKéMON,\l"
	.string "riceverai un premio favoloso.\p"
	.string "Vuoi estrarre un BIGLIETTO LOTTO\n"
	.string "POKéMON?$"

GoldenrodCity_RadioTower_1F_Text_ComeBackTomorrow:
	.string "Torna domani.$"

GoldenrodCity_RadioTower_1F_Text_PleaseVisitAgain:
	.string "Torna a trovarci.$"

GoldenrodCity_RadioTower_1F_Text_PleasePickTicket:
	.string "Scegli un BIGLIETTO LOTTO.\n"
	.string "…{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}…{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}…{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}$"

GoldenrodCity_RadioTower_1F_Text_TicketNumberIsXPleaseWait:
	.string "Il numero del BIGLIETTO LOTTO è {STR_VAR_1}.\p"
	.string "Devo controllare questo numero\n"
	.string "per vedere se corrisponde a uno dei numeri ID\l"
	.string "dei tuoi POKéMON. Attendi, per favore.$"

GoldenrodCity_RadioTower_1F_Text_TicketMatchesPartyMon:
	.string "Congratulazioni!\p"
	.string "Il numero ID del tuo {STR_VAR_1} in squadra\n"
	.string "corrisponde al numero del tuo\l"
	.string "BIGLIETTO LOTTO!$"

GoldenrodCity_RadioTower_1F_Text_TicketMatchesPCMon:
	.string "Congratulazioni!\p"
	.string "Il numero ID del tuo {STR_VAR_1} nel BOX\n"
	.string "corrisponde al numero del tuo\l"
	.string "BIGLIETTO LOTTO!$"

GoldenrodCity_RadioTower_1F_Text_NoNumbersMatched:
	.string "Mi dispiace.\n"
	.string "Nessun numero corrisponde.$"

GoldenrodCity_RadioTower_1F_Text_TwoDigitsMatched:
	.string "Due cifre corrispondono: hai vinto il\n"
	.string "terzo premio!\l"
	.string "Hai vinto {STR_VAR_1}!$"

GoldenrodCity_RadioTower_1F_Text_ThreeDigitsMatched:
	.string "Tre cifre corrispondono: hai vinto il\n"
	.string "secondo premio!\l"
	.string "Hai vinto {STR_VAR_1}!$"

GoldenrodCity_RadioTower_1F_Text_FourDigitsMatched:
	.string "Quattro cifre corrispondono: hai vinto il\n"
	.string "primo premio!\l"
	.string "Hai vinto {STR_VAR_1}!$"

GoldenrodCity_RadioTower_1F_Text_AllFiveDigitsMatched:
	.string "Oh, cielo, tutte e cinque le cifre\n"
	.string "corrispondono!\p"
	.string "Hai vinto il premio massimo!\n"
	.string "Hai vinto {STR_VAR_1}!$"

GoldenrodCity_RadioTower_1F_Text_NoRoomForThis:
	.string "Oh?\n"
	.string "Sembra che tu non abbia spazio per questo.\p"
	.string "Fai spazio nella BORSA e\n"
	.string "fammi sapere.$"

GoldenrodCity_RadioTower_1F_Text_PrizeWeveBeenHolding:
	.string "{PLAYER}?\n"
	.string "Sì, ti stavo aspettando.\p"
	.string "Questo è il premio che abbiamo tenuto da parte\n"
	.string "per te.$"

GoldenrodCity_RadioTower_1F_Text_PleaseVisitAgain2:
	.string "Torna a trovarci.$"


