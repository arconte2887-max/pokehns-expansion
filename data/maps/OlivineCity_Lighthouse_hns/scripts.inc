OlivineCity_Lighthouse_hns_MapScripts::
	.byte 0

OlivineLighthouse_EventScript_Item_Ether::
    finditem ITEM_ETHER
    end

OlivineLighthouse_EventScript_Item_RareCandy::
    finditem ITEM_RARE_CANDY
    end

OlivineLighthouse_EventScript_Item_TMSwagger::
    finditem ITEM_TM_SWAGGER
    end

OlivineLighthouse_EventScript_Item_HyperPotion::
    finditem ITEM_HYPER_POTION
    end

OlivineLighthouse_EventScript_Item_Protein::
    finditem ITEM_PROTEIN
    end

OlivineLighthouse_EventScript_1FSailor::
	lock
	faceplayer
	msgbox OlivineLighthouse_Text_1FSailor, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineLighthouse_EventScript_1FPokefanF::
	lock
	faceplayer
	msgbox OlivineLighthouse_Text_1FPokefanF, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineLighthouse_Text_1FSailor:
	.string "Gli Allenatori si allenano in questo FARO.\p"
	.string "Non è facile salire con tutti\n"
	.string "gli Allenatori che ti aspettano all'interno.$"

OlivineLighthouse_Text_1FPokefanF:
	.string "In passato, i POKéMON illuminavano\n"
	.string "di notte il mare intorno a OLIVINOPOLI.\p"
	.string "Il FARO è stato costruito in onore\n"
	.string "di quei nobili POKéMON.$"

@2nd floor==============================================================================================================================

OlivineLighthouse_EventScript_Huey::
	trainerbattle_single TRAINER_HUEY_HNS, OlivineLighthouse_Text_SailorHueySeen, OlivineLighthouse_Text_SailorHueyBeaten, OlivineLighthouse_EventScript_RegisterHuey
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, OlivineLighthouse_EventScript_RematchHuey
	msgbox OlivineLighthouse_Text_SailorHueyAfter, MSGBOX_AUTOCLOSE
	end

OlivineLighthouse_EventScript_RegisterHuey::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox OlivineLighthouse_Text_HueyRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_HUEY_HNS
	release
	end

OlivineLighthouse_EventScript_RematchHuey::
	trainerbattle_rematch TRAINER_HUEY_HNS, OlivineLighthouse_Text_HueyRematchIntro, OlivineLighthouse_Text_HueyRematchDefeat
	msgbox OlivineLighthouse_Text_HueyPostRematch, MSGBOX_AUTOCLOSE
	end

OlivineLighthouse_EventScript_GentlemanAlfred::
    trainerbattle_single TRAINER_ALFRED_HNS, OlivineLighthouse_Text_GentlemanAlfredSeen, OlivineLighthouse_Text_GentlemanAlfredBeaten
    msgbox OlivineLighthouse_Text_GentlemanAlfredAfter, MSGBOX_AUTOCLOSE
    end

OlivineLighthouse_Text_SailorHueySeen:
	.string "I marinai sono sempre\n"
	.string "pronti per una bella lotta!$"

OlivineLighthouse_Text_SailorHueyBeaten:
	.string "Uff!\n"
	.string "Ho perso!$"

OlivineLighthouse_Text_SailorHueyAfter:
	.string "Che forza! Che ne dici di\n"
	.string "solcare i mari insieme a me?$"

OlivineLighthouse_Text_HueyRegister:
	.string "Che forza! Che ne dici di\n"
	.string "solcare i mari insieme a me?$"

OlivineLighthouse_Text_HueyRematchIntro:
	.string "I marinai sono sempre\n"
	.string "pronti per una bella lotta!$"

OlivineLighthouse_Text_HueyRematchDefeat:
	.string "Uff!\n"
	.string "Ho perso!$"

OlivineLighthouse_Text_HueyPostRematch:
	.string "Che forza! Che ne dici di\n"
	.string "solcare i mari insieme a me?$"

OlivineLighthouse_Text_GentlemanAlfredSeen:
	.string "Mh? Questo non è un posto\n"
	.string "per giocare.$"

OlivineLighthouse_Text_GentlemanAlfredBeaten:
	.string "Ah! Vedo che fai sul serio.\n"
	.string "$"

OlivineLighthouse_Text_GentlemanAlfredAfter:
	.string "In cima c'è un POKéMON che mantiene\n"
	.string "illuminato il FARO.\p"
	.string "Ma ho sentito che ora è malato\n"
	.string "e che non può essere curato normalmente.$"

@3rd floor==============================================================================================================================

OlivineLighthouse_EventScript_BirdKeeperTheo::
    trainerbattle_single TRAINER_THEO_HNS, OlivineLighthouse_Text_BirdKeeperTheoSeen, OlivineLighthouse_Text_BirdKeeperTheoBeaten
    msgbox OlivineLighthouse_Text_BirdKeeperTheoAfter, MSGBOX_AUTOCLOSE
    end

OlivineLighthouse_EventScript_SailorTerrell::
    trainerbattle_single TRAINER_TERRELL_HNS, OlivineLighthouse_Text_SailorTerrellSeen, OlivineLighthouse_Text_SailorTerrellBeaten
    msgbox OlivineLighthouse_Text_SailorTerrellAfter, MSGBOX_AUTOCLOSE
    end

OlivineLighthouse_EventScript_GentlemanPreston::
    trainerbattle_single TRAINER_PRESTON_HNS, OlivineLighthouse_Text_GentlemanPrestonSeen, OlivineLighthouse_Text_GentlemanPrestonBeaten
    msgbox OlivineLighthouse_Text_GentlemanPrestonAfter, MSGBOX_AUTOCLOSE
    end


OlivineLighthouse_Text_BirdKeeperTheoSeen:
	.string "Perché sei qui? Sei venuto solo\n"
	.string "a guardare? Ti consiglio di andartene!$"

OlivineLighthouse_Text_BirdKeeperTheoBeaten:
	.string "Sei davvero preoccupato per\n"
	.string "il POKéMON malato…$"

OlivineLighthouse_Text_BirdKeeperTheoAfter:
	.string "Come diavolo si fa a salire?\p"
	.string "Vorrei andare a trovare il POKéMON malato,\n"
	.string "ma non riesco a raggiungerlo…$"

OlivineLighthouse_Text_SailorTerrellSeen:
	.string "I marinai sono gentili e forti.\n"
	.string "E tu?$"

OlivineLighthouse_Text_SailorTerrellBeaten:
	.string "Anche tu sei gentile e forte…$"

OlivineLighthouse_Text_SailorTerrellAfter:
	.string "Ogni volta che torno a OLIVINOPOLI,\n"
	.string "vado alla PALESTRA.\p"
	.string "Il tipo dei POKéMON della CAPOPALESTRA\n"
	.string "è cambiato senza che me ne accorgessi.$"

OlivineLighthouse_Text_GentlemanPrestonSeen:
	.string "Viaggio per il mondo per allenare i miei\n"
	.string "POKéMON. Vorrei lottare con te.$"

OlivineLighthouse_Text_GentlemanPrestonBeaten:
	.string "…sospiro… Devo allenarmi ancora…$"

OlivineLighthouse_Text_GentlemanPrestonAfter:
	.string "JASMINE usava POKéMON di tipo ROCCIA\n"
	.string "come ONIX.$"

@4th floor==============================================================================================================================

OlivineLighthouse_EventScript_SailorKent::
    trainerbattle_single TRAINER_KENT_HNS, OlivineLighthouse_Text_SailorKentSeen, OlivineLighthouse_Text_SailorKentBeaten
    msgbox OlivineLighthouse_Text_SailorKentAfter, MSGBOX_AUTOCLOSE
    end

OlivineLighthouse_EventScript_LassConnie::
    trainerbattle_single TRAINER_CONNIE_HNS, OlivineLighthouse_Text_LassConnieSeen, OlivineLighthouse_Text_LassConnieBeaten
    msgbox OlivineLighthouse_Text_LassConnieAfter, MSGBOX_AUTOCLOSE
    end


OlivineLighthouse_Text_SailorKentSeen:
	.string "JASMINE dev'essere molto preoccupata per\n"
	.string "il POKéMON qui.\p"
	.string "Ormai non riesce nemmeno a sorridere.$"

OlivineLighthouse_Text_SailorKentBeaten:
	.string "Nemmeno io riesco a sorridere…$"

OlivineLighthouse_Text_SailorKentAfter:
	.string "A proposito di malattie, ho sentito che c'è\n"
	.string "una buona FARMACIA a FIORLISOPOLI.$"

OlivineLighthouse_Text_LassConnieSeen:
	.string "JASMINE è la CAPOPALESTRA di questa città.\p"
	.string "Ho intenzione di riportarla qui con me.\p"
	.string "Guai a chi proverà a fermarmi!$"

OlivineLighthouse_Text_LassConnieBeaten:
	.string "Aaah! Il mio POKéMON!$"

OlivineLighthouse_Text_LassConnieAfter:
	.string "Già. Chiunque sarebbe preoccupato se\n"
	.string "il proprio POKéMON fosse ferito.\p"
	.string "Pregherò per il POKéMON qui, così\n"
	.string "JASMINE potrà tornare alla PALESTRA.$"

@5th floor==============================================================================================================================

OlivineLighthouse_EventScript_SailorErnest::
    trainerbattle_single TRAINER_ERNEST_HNS, OlivineLighthouse_Text_SailorErnestSeen, OlivineLighthouse_Text_SailorErnestBeaten
    msgbox OlivineLighthouse_Text_SailorErnestAfter, MSGBOX_AUTOCLOSE
    end

OlivineLighthouse_EventScript_BirdKeeperDenis::
    trainerbattle_single TRAINER_DENIS_HNS, OlivineLighthouse_Text_BirdKeeperDenisSeen, OlivineLighthouse_Text_BirdKeeperDenisBeaten
    msgbox OlivineLighthouse_Text_BirdKeeperDenisAfter, MSGBOX_AUTOCLOSE
    end

OlivineLighthouse_Text_SailorErnestSeen:
	.string "Volevo lottare con JASMINE, ma ora\n"
	.string "non è in grado di farlo.\p"
	.string "Che ne dici, allora?$"

OlivineLighthouse_Text_SailorErnestBeaten:
	.string "Ehi, ehi. Sei troppo forte!$"

OlivineLighthouse_Text_SailorErnestAfter:
	.string "Un CAPOPALESTRA non deve soltanto essere\n"
	.string "forte.\p"
	.string "Un CAPOPALESTRA deve anche essere\n"
	.string "compassionevole.$"

OlivineLighthouse_Text_BirdKeeperDenisSeen:
	.string "Siamo piuttosto in alto. I miei POKéMON\n"
	.string "uccello sono in splendida forma.$"

OlivineLighthouse_Text_BirdKeeperDenisBeaten:
	.string "Ops… Sono precipitati…$"

OlivineLighthouse_Text_BirdKeeperDenisAfter:
	.string "I miei POKéMON hanno imparato VOLO a\n"
	.string "FIORLISOPOLI.\p"
	.string "Beh, visto che ho perso, userò VOLO\n"
	.string "per attraversare il mare…$"

@6th floor==============================================================================================================================

OlivineLighthouse_EventScript_Jasmine::
	lock
	faceplayer
	goto_if_eq VAR_OLIVINE_CITY_STATE, 3, OlivineLighthouse_EventScript_JasmineGoGetPotion
	goto_if_eq VAR_OLIVINE_CITY_STATE, 4, OlivineLighthouse_EventScript_JasmineDeliverPotion
	msgbox OlivineLighthouse_Text_JasmineCianwoodPharmacy, MSGBOX_DEFAULT
	msgbox OlivineLighthouse_Text_JasmineGetMedicine, MSGBOX_DEFAULT
	closemessage
	setvar VAR_OLIVINE_CITY_STATE, 3
	release
	end
OlivineLighthouse_EventScript_JasmineGoGetPotion::
	msgbox OlivineLighthouse_Text_JasmineGetMedicine2, MSGBOX_DEFAULT
	release
	end


OlivineLighthouse_EventScript_Ampharos::
	lock
	faceplayer
	goto_if_lt VAR_OLIVINE_CITY_STATE, 5, OlivineLighthouse_EventScript_AmpharosSick
	fadescreen FADE_TO_WHITE
	playse SE_M_THUNDERBOLT2
	waitse
	fadescreen FADE_FROM_WHITE
	playmoncry SPECIES_AMPHAROS, CRY_MODE_NORMAL
	msgbox OlivineLighthouse_Text_AmphyPaluPalulu, MSGBOX_DEFAULT
	waitmoncry
	setflag FLAG_AMPHAROS_HEALED
	release
	end

OlivineLighthouse_EventScript_AmpharosSick::
	playmoncry SPECIES_AMPHAROS, CRY_MODE_NORMAL
	msgbox OlivineLighthouse_Text_AmphyPalPaloo, MSGBOX_DEFAULT
	waitmoncry
	msgbox OlivineLighthouse_Text_AmphyBreathingLabored, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineLighthouse_Text_JasmineCianwoodPharmacy:
	.string "JASMINE: …Questo POKéMON teneva sempre\n"
	.string "illuminato il mare di notte.\p"
	.string "…Ma all'improvviso si è ammalato… Sta\n"
	.string "ansimando…\p"
	.string "…So che c'è una\n"
	.string "fantastica FARMACIA a FIORLISOPOLI…\p"
	.string "Ma si trova dall'altra parte del mare…\n"
	.string "E non posso lasciare AMPHY da solo…$"

OlivineLighthouse_Text_JasmineGetMedicine:
	.string "…Potresti procurarmi una medicina\n"
	.string "per lui? Ti prego.$"

OlivineLighthouse_Text_JasmineGetMedicine2:
	.string "C'è una fantastica FARMACIA\n"
	.string "a FIORLISOPOLI…\p"
	.string "Ma si trova dall'altra parte del mare…\n"
	.string "E non posso lasciare AMPHY da solo…\p"
	.string "…Potresti procurarmi una medicina\n"
	.string "per lui? Ti prego.$"

OlivineLighthouse_Text_JasmineCureAmphy:
	.string "JASMINE: …Quella medicina guarirà\n"
	.string "AMPHY?$"


OlivineLighthouse_EventScript_JasmineDeliverPotion::
	msgbox OlivineLighthouse_Text_JasmineCureAmphy, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, FALSE, OlivineLighthouse_EventScript_JasmineRefuse
	playse SE_USE_ITEM
	removeitem ITEM_SECRET_POTION
	msgbox OlivineLighthouse_Text_PlayerHandedSecretpotion, MSGBOX_DEFAULT
	waitse
	msgbox OlivineLighthouse_Text_JasmineDontBeOffended, MSGBOX_DEFAULT
	closemessage
	turnobject LOCALID_LIGHTHOUSE_JASMINE, DIR_NORTH
	delay 20
	turnobject LOCALID_LIGHTHOUSE_AMPHAROS, DIR_SOUTH
	playfanfare MUS_HEAL
	waitfanfare
	msgbox OlivineLighthouse_Text_JasmineAmphyHowFeeling, MSGBOX_DEFAULT
	fadescreen FADE_TO_WHITE
	playse SE_M_THUNDERBOLT2
	waitse
	fadescreen FADE_FROM_WHITE
	playmoncry SPECIES_AMPHAROS, CRY_MODE_NORMAL
	msgbox OlivineLighthouse_Text_AmphyPaluPalulu, MSGBOX_DEFAULT
	waitmoncry
	closemessage
	applymovement LOCALID_LIGHTHOUSE_AMPHAROS, OlivineLighthouse_Movement_Amphy
	waitmovement 0
	applymovement LOCALID_LIGHTHOUSE_JASMINE, OlivineLighthouse_Movement_Jasmine
	msgbox OlivineLighthouse_Text_JasmineThankYou, MSGBOX_DEFAULT
	closemessage

	fadescreen FADE_TO_BLACK
	playse SE_EXIT
	setflag FLAG_HIDE_LIGHTHOUSE_JASMINE
	removeobject LOCALID_LIGHTHOUSE_JASMINE
	waitse
	delay 50
	fadescreen FADE_FROM_BLACK
	setvar VAR_SAFARI_ZONE_GATE_STATE, 1
	setvar VAR_OLIVINE_CITY_STATE, 5
	setflag FLAG_AMPHAROS_HEALED
	clearflag FLAG_HIDE_OLIVINE_CITY_GYM_JASMINE
	release
	end

OlivineLighthouse_Movement_Jasmine:
	face_player
	step_end

OlivineLighthouse_Movement_Amphy:
	walk_up
	jump_in_place_down
	jump_in_place_left
	jump_in_place_right
	jump_in_place_up
	face_down
	step_end


OlivineLighthouse_EventScript_JasmineRefuse::
	msgbox OlivineLighthouse_Text_JasmineISee, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineLighthouse_Text_PlayerHandedSecretpotion:
	.string "{PLAYER} ha consegnato la POZIONE SEGRETA a\n"
	.string "JASMINE.$"

OlivineLighthouse_Text_JasmineDontBeOffended:
	.string "JASMINE: …Ehm, non offenderti,\n"
	.string "\p"
	.string "…AMPHY non accetta nulla da\n"
	.string "nessuno tranne me…$"

OlivineLighthouse_Text_JasmineAmphyHowFeeling:
	.string "JASMINE: …\p"
	.string "AMPHY, come ti senti?$"

OlivineLighthouse_Text_JasmineThankYou:
	.string "JASMINE: …Oh, che sollievo…\p"
	.string "È meraviglioso…\p"
	.string "Grazie davvero, di cuore.\p"
	.string "…Tornerò alla PALESTRA…\p"
	.string "Ti avverto anche che i tipi ACCIAIO\n"
	.string "sono molto forti.$"

OlivineLighthouse_Text_JasmineISee:
	.string "JASMINE: …Capisco…\n"
	.string "…AMPHY, resisti!$"

OlivineLighthouse_Text_AmphyPalPaloo:
	.string "AMPHY: …\n"
	.string "…Pa… palù…$"

OlivineLighthouse_Text_AmphyBreathingLabored:
	.string "Il suo respiro è terribilmente\n"
	.string "affannoso…$"

OlivineLighthouse_Text_AmphyPaluPalulu:
	.string "AMPHY: Palu! Palulu!$"


