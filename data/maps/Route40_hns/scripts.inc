Route40_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route40_MapScript_OnTransition
	.byte 0

Route40_MapScript_OnTransition::
	callnative SetTimeBasedEncounters
	goto_if_ge VAR_OLIVINE_CITY_STATE, 5, Route40_MapScript_ClearWeather
	end

Route40_MapScript_ClearWeather::
	setweather WEATHER_NONE
	end

Route40_EventScript_Simon::
	trainerbattle_single TRAINER_SIMON_HNS, Route40_Text_SwimmermSimonSeen, Route40_Text_SwimmermSimonBeaten
	msgbox Route40_Text_SwimmermSimonAfter, MSGBOX_AUTOCLOSE
	end

Route40_Text_SwimmermSimonSeen:
	.string "Devi fare riscaldamento prima di\n"
	.string "entrare in acqua.\p"
	.string "È una regola fondamentale.$"

Route40_Text_SwimmermSimonBeaten:
	.string "Va bene! Mi arrendo!$"

Route40_Text_SwimmermSimonAfter:
	.string "FIORLISOPOLI è abbastanza\n"
	.string "lontana da qui.$"

Route40_EventScript_Randall::
	trainerbattle_single TRAINER_RANDALL_HNS, Route40_Text_SwimmermRandallSeen, Route40_Text_SwimmermRandallBeaten
	msgbox Route40_Text_SwimmermRandallAfter, MSGBOX_AUTOCLOSE
	end

Route40_Text_SwimmermRandallSeen:
	.string "Ehi, sei giovane e in forma!\p"
	.string "Non cavalcare il tuo marino!\n"
	.string "Nuota!$"

Route40_Text_SwimmermRandallBeaten:
	.string "Oh-oh. Ho perso…$"

Route40_Text_SwimmermRandallAfter:
	.string "Nuotare fa lavorare\n"
	.string "tutto il corpo. Fa bene alla salute.$"

Route40_EventScript_Elaine::
	trainerbattle_single TRAINER_ELAINE_HNS, Route40_Text_SwimmerfElaineSeen, Route40_Text_SwimmerfElaineBeaten
	msgbox Route40_Text_SwimmerfElaineAfter, MSGBOX_AUTOCLOSE
	end

Route40_Text_SwimmerfElaineSeen:
	.string "Sei diretto a FIORLISOPOLI?\p"
	.string "Che ne dici di una lotta veloce\n"
	.string "prima di proseguire?$"

Route40_Text_SwimmerfElaineBeaten:
	.string "Questa l'ho persa!$"

Route40_Text_SwimmerfElaineAfter:
	.string "Direi che sono un nuotatore migliore\n"
	.string "di te. Eccome!$"

Route40_EventScript_Paula::
	trainerbattle_single TRAINER_PAULA_HNS, Route40_Text_SwimmerfPaulaSeen, Route40_Text_SwimmerfPaulaBeaten
	msgbox Route40_Text_SwimmerfPaulaAfter, MSGBOX_AUTOCLOSE
	end

Route40_Text_SwimmerfPaulaSeen:
	.string "Niente salvagente per me.\p"
	.string "Mi aggrappo a un POKéMON\n"
	.string "marino!$"

Route40_Text_SwimmerfPaulaBeaten:
	.string "Ooh, mi gira la testa!$"

Route40_Text_SwimmerfPaulaAfter:
	.string "Mentre galleggio così,\n"
	.string "le onde mi trasportano.$"

Route40_EventScript_Woman1::
	lock
	faceplayer
	msgbox Route40_Text_Lass1, MSGBOX_DEFAULT
	closemessage
	release
	end

Route40_Text_Lass1:
	.string "Anche se da qui non si vede,\n"
	.string "FIORLISOPOLI si trova dall'altra parte del mare.$"

Route40_EventScript_Woman2::
	lock
	faceplayer
	msgbox Route40_Text_Lass2, MSGBOX_DEFAULT
	closemessage
	release
	end

Route40_Text_Lass2:
	.string "Sono arrivato a OLIVINOPOLI in nave per ammirare\n"
	.string "i panorami e respirare\l"
	.string "l'atmosfera del luogo.\p"
	.string "Essendo un porto, è così\n"
	.string "diversa da una grande città.$"

Route40_EventScript_Youngster::
	lock
	faceplayer
	msgbox Route40_Text_StandingYoungster, MSGBOX_DEFAULT
	closemessage
	release
	end

Route40_Text_StandingYoungster:
	.string "Sei stato al MONTE\n"
	.string "ALLENAMENTO?\p"
	.string "Credo che molti Allenatori forti\n"
	.string "si siano già radunati lì.\p"
	.string "Ma con tutte le MEDAGLIE che hai\n"
	.string "non dovresti cavartela male.$"

Route40_Text_Monica:
	.string "MONICA: Piacere di conoscerti.\n"
	.string "Sono MONICA della FAMIGLIA DEI GIORNI.\p"
	.string "Scommetto che non indovinerai il mio\n"
	.string "giorno preferito della settimana!$"

Route40_Text_MonicaGivesGift:
	.string "Esatto!\p"
	.string "Come segno della nostra amicizia,\n"
	.string "ho un regalo per te!$"

Route40_Text_MonicaGaveGift:
	.string "MONICA: È uno strumento che aumenta\n"
	.string "la potenza delle mosse di tipo VOLANTE.\p"
	.string "Dovresti farlo tenere a un POKéMON\n"
	.string "uccello.$"

Route40_Text_MonicaMonday:
	.string "MONICA: I miei fratelli e le mie\n"
	.string "sorelle sono sparsi dappertutto.\p"
	.string "Prova a vedere se riesci a trovarli\n"
	.string "tutti!$"

Route40_Text_MonicaNotMonday:
	.string "MONICA: Non credo che oggi\n"
	.string "sia lunedì. Che tristezza…$"

Route40_Text_MonicaNope:
	.string "Non è quello.$"

Rotue40_EventScript_Monica::
	lock
	faceplayer
	goto_if_set FLAG_GOT_SHARP_BEAK, Rotue40_EventScript_MonicaCompleted
	msgbox Route40_Text_Monica, MSGBOX_DEFAULT
	closemessage
	multichoice 20, 0, MULTI_DAYS_OF_WEEK, FALSE
	switch VAR_RESULT
	case 0, Rotue40_EventScript_MonicaNope
	case 1, Rotue40_EventScript_MonicaYes
	case 2, Rotue40_EventScript_MonicaNope
	case 3, Rotue40_EventScript_MonicaNope
	case 4, Rotue40_EventScript_MonicaNope
	case 5, Rotue40_EventScript_MonicaNope
	case 6, Rotue40_EventScript_MonicaNope
	case 7 Rotue40_EventScript_MonicaCancel
	case MULTI_B_PRESSED, Rotue40_EventScript_MonicaCancel
	closemessage
	release
	end
Rotue40_EventScript_MonicaYes::
	msgbox Route40_Text_MonicaGivesGift, MSGBOX_DEFAULT
	giveitem ITEM_SHARP_BEAK
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_GOT_SHARP_BEAK
	msgbox Route40_Text_MonicaGaveGift, MSGBOX_DEFAULT
	closemessage
	release
	end
Rotue40_EventScript_MonicaNope::
	msgbox Route40_Text_MonicaNope, MSGBOX_DEFAULT
	closemessage
	release
	end
Rotue40_EventScript_MonicaCancel::
	closemessage
	release
	end
Rotue40_EventScript_MonicaCompleted::
	msgbox Route40_Text_MonicaMonday, MSGBOX_DEFAULT
	closemessage
	release
	end
