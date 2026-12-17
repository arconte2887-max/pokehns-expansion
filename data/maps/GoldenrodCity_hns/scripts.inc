GoldenrodCity_hns_MapScripts::
	.byte 0

GoldenrodCity_EventScript_Trigger:: @flagheap
	call_if_unset FLAG_SHOWN_ELM_TOGEPI, GoldenrodCity_Elm_Togepi_Call
	setflag FLAG_VISITED_GOLDENROD_CITY
	setflag FLAG_HIDE_GOLDENROD_ROCKETS
	setflag FLAG_HIDE_GOLDENROD_BILL
	setflag FLAG_HIDE_GOLDENROD_UNDERGROUND_KIMONO
	setflag FLAG_HIDE_GOLDENROD_UNDERGROUND_SILVER
	setflag FLAG_HIDE_ROCKET_GOLDENROD_RADIOTOWER_1
	setflag FLAG_HIDE_GOLDENROD_RADIOTOWER_PETREL
	setflag FLAG_HIDE_GOLDENROD_RADIOTOWER_DIRECTOR_2
	
	clearflag FLAG_HIDE_GOLDENROD_BEAUTY
	clearflag FLAG_HIDE_GOLDENROD_ROCKET_SCOUT
	clearflag FLAG_HIDE_GOLDENROD_NPCS
	clearflag FLAG_GOT_RETURN
	clearflag FLAG_GOT_FRUSTRATION
	clearflag FLAG_RECEIVED_BIKE
	clearflag FLAG_RECEIVED_SQUIRTBOTTLE
	clearflag FLAG_GOT_EEVEE
	clearflag FLAG_SYS_PC_BILL
	clearflag FLAG_RETURNED_MACHINE_PART
	clearflag FLAG_UNLOCKED_GOLDENROD_UNDERGROUND_DOOR
	clearflag FLAG_GOLDENROD_MACHOKE_1
	clearflag FLAG_GOLDENROD_MACHOKE_2
	clearflag FLAG_GOLDENROD_MACHOKE_3
	clearflag FLAG_COMPLETED_SWITCHES
	clearflag FLAG_ENABLE_RADIO
	clearflag FLAG_KANTO_RADIO_GOT
	clearflag FLAG_GOLDENROD_NPC_TRADE_COMPLETED
	clearflag FLAG_GOT_SUNNY_DAY
	clearflag FLAG_HIDE_RADIOTOWER_GATE
	clearflag FLAG_HIDE_GOLDENROD_RADIOTOWER_DIRECTOR
	clearflag FLAG_GOT_MARY_BRIGHT_POWDER
	clearflag FLAG_GOT_QUICK_CLAW
	clearflag FLAG_GOT_MAGNET

	setvar VAR_BUG_CONTEST_STATE, 0
	setvar VAR_KENYA, 0
	setvar VAR_LUGIA_OR_HOOH, 0
	setvar VAR_TRAIN, 0
	setvar VAR_ELEVATOR, 0
	setvar VAR_GOLDENROD_CITY_STATE, 1
	release
	end

GoldenrodCity_Trigger_Music::
	goto_if_lt VAR_GOLDENROD_CITY_STATE, 6, GoldenrodCity_Trigger_MusicNotYet
	goto_if_ge VAR_GOLDENROD_CITY_STATE, 11, GoldenrodCity_Trigger_MusicNotYet
	fadenewbgm MUS_HG_ROCKET_TAKEOVER
	special ShowMapNamePopup
	setvar VAR_TEMP_0, 1 
	end

GoldenrodCity_Trigger_Music2::
	goto_if_lt VAR_GOLDENROD_CITY_STATE, 6, GoldenrodCity_Trigger_MusicNotYet
	goto_if_ge VAR_GOLDENROD_CITY_STATE, 11, GoldenrodCity_Trigger_MusicNotYet
	fadedefaultbgm
	special ShowMapNamePopup
	setvar VAR_TEMP_0, 1
	end

GoldenrodCity_Trigger_MusicNotYet::
	special ShowMapNamePopup
	setvar VAR_TEMP_0, 1
	end

GoldenrodCity_Elm_Togepi_Call::
	lock
	setspeaker GoldenrodCity_Text_ElmName
	pokenavcall GoldenrodCity_Text_ElmCall
	waitmessage
	delay 30
	release
	return

GoldenrodCity_EventScript_PokefanM::
	lock
	faceplayer
	msgbox GoldenrodCity_Text_PokefanM, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_EventScript_Youngster::
	msgbox GoldenrodCity_Text_Youngster1, MSGBOX_NPC
	end

GoldenrodCity_EventScript_Youngster2::
	msgbox GoldenrodCity_Text_Youngster2, MSGBOX_NPC
	end

GoldenrodCity_EventScript_CooltrainerF::
	lock
	faceplayer
	goto_if_set FLAG_HIDE_GOLDENROD_ROCKET_SCOUT, GoldenrodCity_EventScript_CooltrainerFCleared
	msgbox GoldenrodCity_Text_CooltrainerF1, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_EventScript_CooltrainerFCleared::
	msgbox GoldenrodCity_Text_CooltrainerF1_Cleared, MSGBOX_NPC
	end

GoldenrodCity_EventScript_Lass::
	lock
	faceplayer
	msgbox GoldenrodCity_Text_Lass, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_EventScript_Gramps::
	lock
	faceplayer
	msgbox GoldenrodCity_Text_Gramps, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_EventScript_NameRaterSign::
	msgbox GoldenrodCity_Text_NameRaterSign, MSGBOX_SIGN
	end

GoldenrodCity_EventScript_RocketScout::
	lock
	msgbox GoldenrodCity_Text_RocketScout1, MSGBOX_DEFAULT
	closemessage
	PLAYSE SE_PIN
	applymovement LOCALID_GOLDENROD_ROCKET_SCOUT, Common_Movement_ExclamationMark
	delay 55
	waitmovement LOCALID_GOLDENROD_ROCKET_SCOUT
	faceplayer
	msgbox GoldenrodCity_Text_RocketScout2, MSGBOX_DEFAULT
	closemessage
	turnobject LOCALID_GOLDENROD_ROCKET_SCOUT, DIR_NORTH
	release
	end

GoldenrodCity_EventScript_Rocket1::
	lock
	faceplayer
	msgbox GoldenrodCity_Text_Rocket1, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_EventScript_Rocket2::
	lock
	faceplayer
	msgbox GoldenrodCity_Text_Rocket2, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_EventScript_Rocket3::
	lock
	faceplayer
	msgbox GoldenrodCity_Text_Rocket3, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_EventScript_Rocket4::
	lock
	faceplayer
	msgbox GoldenrodCity_Text_Rocket4, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_EventScript_Rocket5::
	lock
	faceplayer
	msgbox GoldenrodCity_Text_Rocket5, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_EventScript_Rocket6::
	lock
	faceplayer
	msgbox GoldenrodCity_Text_Rocket6, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_EventScript_Woman::
	lock
	faceplayer
	msgbox GoldenrodCity_Text_Woman, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_EventScript_Hiker::
	lock
	faceplayer
	goto_if_set FLAG_DAY_POKEMON, GoldenrodCity_EventScript_Hiker2
	msgbox GoldenrodCity_Text_HikerDay, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_EventScript_Hiker2::
	msgbox GoldenrodCity_Text_HikerNight, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_EventScript_Snubbull::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SNUBBULL, CRY_MODE_NORMAL
	msgbox GoldenrodCity_Text_Snubbull, MSGBOX_DEFAULT
	waitmoncry
	release
	end

GoldenrodCity_EventScript_Mime::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MR_MIME, CRY_MODE_NORMAL
	msgbox GoldenrodCity_Text_MrMime, MSGBOX_DEFAULT
	waitmoncry
	release
	end

GoldenrodCity_EventScript_SignUnderground::
	lock
	msgbox GoldenrodCity_Text_UndergroundSouthSign, MSGBOX_SIGN
	closemessage
	release
	end
GoldenrodCity_EventScript_SignDept::
	lock
	msgbox GoldenrodCity_Text_DeptStoreSign, MSGBOX_SIGN
	closemessage
	release
	end
GoldenrodCity_EventScript_SignBike::
	lock
	msgbox GoldenrodCity_Text_BikeShopSign, MSGBOX_SIGN
	closemessage
	release
	end
GoldenrodCity_EventScript_SignTrain::
	lock
	msgbox GoldenrodCity_Text_StationSign, MSGBOX_SIGN
	closemessage
	release
	end
GoldenrodCity_EventScript_SignGym::
	lock
	msgbox GoldenrodCity_Text_GymSign, MSGBOX_SIGN
	closemessage
	release
	end
GoldenrodCity_EventScript_SignFlower::
	lock
	msgbox GoldenrodCity_Text_FlowerShopSign, MSGBOX_SIGN
	closemessage
	release
	end
GoldenrodCity_EventScript_SignRadio::
	lock
	msgbox GoldenrodCity_Text_RadioTowerSign, MSGBOX_SIGN
	closemessage
	release
	end
GoldenrodCity_EventScript_SignGameCorner::
	lock
	msgbox GoldenrodCity_Text_GameCornerSign, MSGBOX_SIGN
	closemessage
	release
	end

GoldenrodCity_EventScript_Beauty::
	lock
	faceplayer
	msgbox GoldenrodCity_Text_Beauty, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Text_Beauty:
	.string "Questa è la PALESTRA di FIORDOROPOLI!\p"
	.string "La nostra capopalestra CHIARA non è qui\n"
	.string "in questo momento. Potrebbe essere alla\l"
	.string "TORRE RADIO.$"

GoldenrodCity_Text_Woman:
	.string "Mi allenavo nella PALESTRA di CHIARA,\n"
	.string "ma tutti i suoi pianti mi facevano venire\l"
	.string "il mal di testa.$"

GoldenrodCity_Text_HikerDay:
	.string "Quando sono entrato nella SALA GIOCHI\n"
	.string "era notte... Quanto tempo sono rimasto\l"
	.string "lì dentro?!$"

GoldenrodCity_Text_HikerNight:
	.string "Quando sono entrato nella SALA GIOCHI\n"
	.string "era giorno... Quanto tempo sono rimasto\l"
	.string "lì dentro?!$"

GoldenrodCity_Text_Snubbull:
	.string "SNUBBULL: SNUUUBUUUULL!$"

GoldenrodCity_Text_MrMime:
	.string "............................$"

GoldenrodCity_Text_ElmName:
	.string "PROF. ELM$"

GoldenrodCity_Text_ElmCall:
	.string "PROF. ELM: Pronto, {PLAYER}?\n"
	.string "L'UOVO si è già schiuso?\p"
	.string "Quando si schiuderà, non dimenticare di\n"
	.string "portarlo al laboratorio! Devo\l"
	.string "vederlo!$"

GoldenrodCity_Text_PokefanM:
	.string "Hanno costruito la nuova TORRE RADIO\n"
	.string "al posto di quella vecchia e malridotta.$"

GoldenrodCity_Text_Youngster1:
	.string "So che c'è un nuovo NEGOZIO DI BICICLETTE,\n"
	.string "ma non riesco a trovarlo.$"

GoldenrodCity_Text_CooltrainerF1:
	.string "Quell'uomo vestito di nero è travestito\n"
	.string "da membro del TEAM ROCKET?\p"
	.string "Che sciocchezza!$"

GoldenrodCity_Text_CooltrainerF1_Cleared:
	.string "Quell'uomo vestito di nero faceva davvero\n"
	.string "parte del TEAM ROCKET? Non ci posso credere!$"

GoldenrodCity_Text_CooltrainerF2:
	.string "La TORRE RADIO di FIORDOROPOLI\n"
	.string "è un punto di riferimento.\p"
	.string "In questo momento hanno una promozione.\p"
	.string "Ti daranno una nuova\n"
	.string "RADIO se superi il loro quiz.$"

GoldenrodCity_Text_CooltrainerF2_GotCard:
	.string "Oh, il tuo POKéGEAR funziona già\n"
	.string "come una radio!$"

GoldenrodCity_Text_Youngster2:
	.string "Eh eh eh…\p"
	.string "Mi hanno rimproverato perché giocavo nel\n"
	.string "seminterrato del GRANDE MAGAZZINO.$"

GoldenrodCity_Text_Lass:
	.string "L'uomo all'interno valuta i soprannomi\n"
	.string "dei tuoi POKéMON.\p"
	.string "Può persino cambiarli.$"

GoldenrodCity_Text_Gramps:
	.string "Uff! Questa città è così grande,\n"
	.string "che non riesco a trovare nulla.$"

GoldenrodCity_Text_RocketScout1:
	.string "Quindi questa è la TORRE RADIO…$"

GoldenrodCity_Text_RocketScout2:
	.string "Che cosa vuoi, parassita?\n"
	.string "Sparisci!$"

GoldenrodCity_Text_Rocket1:
	.string "Non intralciarci!\n"
	.string "Fila via, moccioso!$"

GoldenrodCity_Text_Rocket2:
	.string "Conquistare la TORRE RADIO…\p"
	.string "Cosa? Non sono affari tuoi!$"

GoldenrodCity_Text_Rocket3:
	.string "I POKéMON? Sono solo strumenti\n"
	.string "che usiamo per fare soldi!$"

GoldenrodCity_Text_Rocket4:
	.string "Il nostro sogno si realizzerà presto…\p"
	.string "È stata una lotta lunga e dura…$"

GoldenrodCity_Text_Rocket5:
	.string "Ehi, moccioso! Non dovresti essere qui!\n"
	.string "Sparisci!$"

GoldenrodCity_Text_Rocket6:
	.string "Vieni a conoscere il terrore del\n"
	.string "TEAM ROCKET!$"

GoldenrodCity_Text_StationSign:
	.string "STAZIONE di FIORDOROPOLI$"

GoldenrodCity_Text_RadioTowerSign:
	.string "TORRE RADIO di FIORDOROPOLI$"

GoldenrodCity_Text_DeptStoreSign:
	.string "Un vasto assortimento di articoli POKéMON!\p"
	.string "GRANDE MAGAZZINO di FIORDOROPOLI$"

GoldenrodCity_Text_GymSign:
	.string "PALESTRA POKéMON di FIORDOROPOLI\n"
	.string "CAPOPALESTRA: CHIARA\p"
	.string "La ragazza incredibilmente carina!$"

GoldenrodCity_Text_CitySign:
	.string "FIORDOROPOLI\p"
	.string "La città festosa dal fascino raffinato$"

GoldenrodCity_Text_BikeShopSign:
	.string "Il mondo è una pista ciclabile!\n"
	.string "NEGOZIO DI BICICLETTE$"

GoldenrodCity_Text_GameCornerSign:
	.string "Il tuo parco giochi!\p"
	.string "FIORDOROPOLI GAME CORNER$"

GoldenrodCity_Text_NameRaterSign:
	.string "GIUDICE DEI NOMI\p"
	.string "Fai valutare i soprannomi dei tuoi POKéMON$"

GoldenrodCity_Text_UndergroundNorthSign:
	.string "INGRESSO DEL SOTTERRANEO$"

GoldenrodCity_Text_UndergroundSouthSign:
	.string "INGRESSO DEL SOTTERRANEO$"


GoldenrodCity_Text_FlowerShopSign:
	.string "FIORERIA dai fiori meravigliosi$"

GoldenrodCity_Text_MoveTutorAsk:
	.string "Posso insegnare ai tuoi POKéMON alcune\n"
	.string "mosse fantastiche!\p"
	.string "Vuoi che ne insegni una?$"

GoldenrodCity_Text_MoveTutorCost:
	.string "Ti costerà 1000 monete.\n"
	.string "D'accordo?$"

GoldenrodCity_Text_MoveTutorDecline:
	.string "Uffa… Ma queste mosse sono fantastiche!$"

GoldenrodCity_Text_MoveTutorWhich:
	.string "Wahahah! Non te ne pentirai!\p"
	.string "Quale mossa devo insegnare?$"

GoldenrodCity_Text_MoveTutorNoCash:
	.string "Peccato. Dovrò farmi mandare\n"
	.string "un po' di soldi da casa…$"

GoldenrodCity_Text_MoveTutorUnderstand:
	.string "Se capisci questa mossa,\n"
	.string "sei diventato un vero Allenatore.$"

GoldenrodCity_Text_MoveTutorFarewell:
	.string "Wahahah! Addio, ragazzo!$"

GoldenrodCity_Text_MoveTutorBut:
	.string "M-ma…$"

GoldenrodCity_Text_MoveTutorNotEnoughCoins:
	.string "…Non hai abbastanza monete…$"
