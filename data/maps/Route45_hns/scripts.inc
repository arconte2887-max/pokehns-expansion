Route45_hns_MapScripts::
	.byte 0

Route45_EventScript_Erik::
	trainerbattle_single TRAINER_ERIK_HNS, Route45_Text_HikerErikSeen, Route45_Text_HikerErikBeaten
	msgbox Route45_Text_HikerErikAfter, MSGBOX_AUTOCLOSE
	end

Route45_EventScript_Michael::
	trainerbattle_single TRAINER_MICHAEL_HNS, Route45_Text_HikerMichaelSeen, Route45_Text_HikerMichaelBeaten
	msgbox Route45_Text_HikerMichaelAfter, MSGBOX_AUTOCLOSE
	end

Route45_EventScript_Parry::
	trainerbattle_single TRAINER_PARRY_HNS, Route45_Text_HikerParrySeen, Route45_Text_HikerParryBeaten, Route45_EventScript_RegisterParry
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route45_EventScript_RematchParry
	msgbox Route45_Text_HikerParryAfter, MSGBOX_AUTOCLOSE
	end

Route45_EventScript_RegisterParry::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route45_Text_ParryRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_PARRY_HNS
	release
	end

Route45_EventScript_RematchParry::
	trainerbattle_rematch TRAINER_PARRY_HNS, Route45_Text_ParryRematchIntro, Route45_Text_ParryRematchDefeat
	msgbox Route45_Text_ParryPostRematch, MSGBOX_AUTOCLOSE
	end

Route45_EventScript_Timothy::
	trainerbattle_single TRAINER_TIMOTHY_HNS, Route45_Text_HikerTimothySeen, Route45_Text_HikerTimothyBeaten
	msgbox Route45_Text_HikerTimothyAfter, MSGBOX_AUTOCLOSE
	end

Route45_EventScript_Kenji::
	trainerbattle_single TRAINER_KENJI_HNS, Route45_Text_BlackbeltKenjiSeen, Route45_Text_BlackbeltKenjiBeaten, Route45_EventScript_RegisterKenji
	goto_if_set FLAG_KENJI_HAS_ITEM_HNS, Route45_EventScript_KenjiGiveItem
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route45_EventScript_RematchKenji
	msgbox Route45_Text_BlackbeltKenjiAfter, MSGBOX_AUTOCLOSE
	end

Route45_EventScript_RegisterKenji::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route45_Text_KenjiRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_KENJI_HNS
	release
	end

Route45_EventScript_RematchKenji::
	trainerbattle_rematch TRAINER_KENJI_HNS, Route45_Text_KenjiRematchIntro, Route45_Text_KenjiRematchDefeat
	msgbox Route45_Text_KenjiPostRematch, MSGBOX_AUTOCLOSE
	end

Route45_EventScript_KenjiGiveItem::
	msgbox Route45_Text_KenjiHasItem, MSGBOX_DEFAULT
	giveitem VAR_KENJI_ITEM_HNS
	goto_if_eq VAR_RESULT, FALSE, Route45_EventScript_KenjiNoRoom
	clearflag FLAG_KENJI_HAS_ITEM_HNS
	msgbox Route45_Text_KenjiGaveItem, MSGBOX_AUTOCLOSE
	end

Route45_EventScript_KenjiNoRoom::
	msgbox Route45_Text_KenjiNoRoom, MSGBOX_AUTOCLOSE
	end

Route45_EventScript_Ryan::
	trainerbattle_single TRAINER_RYAN_HNS, Route45_Text_CooltrainermRyanSeen, Route45_Text_CooltrainermRyanBeaten
	msgbox Route45_Text_CooltrainermRyanAfter, MSGBOX_AUTOCLOSE
	end

Route45_EventScript_Kelly::
	trainerbattle_single TRAINER_KELLY_HNS, Route45_Text_CooltrainerfKellySeen, Route45_Text_CooltrainerfKellyBeaten
	msgbox Route45_Text_CooltrainerfKellyAfter, MSGBOX_AUTOCLOSE
	end

Route45_EventScript_Quentin::
	trainerbattle_single TRAINER_QUENTIN_HNS, Route45_Text_CamperQuentinSeen, Route45_Text_CamperQuentinBeaten
	msgbox Route45_Text_CamperQuentinAfter, MSGBOX_AUTOCLOSE
	end

Route45_EventScript_Sign::
	msgbox Route45_Text_Sign, MSGBOX_SIGN
	end

Route45_EventScript_Item_Elixir::
	finditem ITEM_ELIXIR
	end

Route45_EventScript_Item_Max_Potion::
	finditem ITEM_MAX_POTION
	end

Route45_EventScript_Item_Full_Heal::
	finditem ITEM_FULL_HEAL
	end

Route45_EventScript_Item_Nugget::
	finditem ITEM_NUGGET
	end

Route45_Text_HikerErikSeen:
    .string "Preparati a tutto!\p"
    .string "Vediamo se i tuoi POKéMON sono stati\n"
    .string "allevati come si deve!$"

Route45_Text_HikerErikBeaten:
    .string "Oh, ho perso!$"

Route45_Text_HikerErikAfter:
    .string "Tornerò alla VIA GELATA di\n"
    .string "EBANOPOLI per allenarmi ancora.$"

Route45_Text_HikerMichaelSeen:
    .string "Ehi! Hai grinta! Ma sai una cosa?\n"
    .string "\p"
    .string "Quanto a pura\n"
    .string "grinta, sono il migliore!$"

Route45_Text_HikerMichaelBeaten:
    .string "Ai miei POKéMON è mancata la grinta!$"

Route45_Text_HikerMichaelAfter:
    .string "Quanto adoro il PS-SU! Mmmm, che bontà!\p"
    .string "Continuo a bere quelli dei miei POKéMON!\p"
    .string "Non riesco a farne a meno!$"

Route45_Text_HikerParrySeen:
    .string "I miei POKéMON sono pieni di energia!$"

Route45_Text_HikerParryBeaten:
    .string "Wahahah! Sono il grande perdente!$"

Route45_Text_HikerParryAfter:
    .string "Non sono molto bravo a ragionare,\n"
    .string "capisci?\p"
    .string "Perciò vado avanti a forza bruta!$"

Route45_Text_ParryRegister:
    .string "Non sono molto bravo a ragionare,\n"
    .string "capisci?\p"
    .string "Perciò vado avanti a forza bruta!$"

Route45_Text_ParryRematchIntro:
    .string "I miei POKéMON sono pieni di energia!$"

Route45_Text_ParryRematchDefeat:
    .string "Wahahah! Sono il grande perdente!$"

Route45_Text_ParryPostRematch:
    .string "Non sono molto bravo a ragionare,\n"
    .string "capisci?\p"
    .string "Perciò vado avanti a forza bruta!$"

Route45_Text_HikerTimothySeen:
    .string "Perché scalo le montagne?\p"
    .string "Perché sono lì.\p"
    .string "Perché alleno i POKéMON?\p"
    .string "Perché sono lì!$"

Route45_Text_HikerTimothyBeaten:
    .string "Anche le sconfitte… sono lì!$"

Route45_Text_HikerTimothyAfter:
    .string "La cosa più bella che mi sia mai capitata\n"
    .string "è stata scoprire i POKéMON.$"

Route45_Text_HikerParryGivesIron:
    .string "Non riesco proprio a trovare un modo per vincere!\p"
    .string "Continua così!\p"
    .string "Oh, e prendi questo: è il\n"
    .string "regalo che non eri riuscito a prendere quando ci\n"
    .string "siamo incontrati l'ultima volta.$"

Route45_Text_BlackbeltKenjiSeen:
    .string "Mi stavo allenando qui da solo.\p"
    .string "Ammira i frutti del mio lavoro!$"

Route45_Text_BlackbeltKenjiBeaten:
    .string "Waaaargh!$"

Route45_Text_BlackbeltKenjiAfter:
    .string "Qui servono misure estreme.\p"
    .string "Devo ritirarmi tra le montagne e allenarmi\n"
    .string "in solitudine.$"

Route45_Text_KenjiRegister:
    .string "Qui servono misure estreme.\p"
    .string "Devo ritirarmi tra le montagne e allenarmi\n"
    .string "in solitudine.$"

Route45_Text_KenjiRematchIntro:
    .string "Mi stavo allenando qui da solo.\p"
    .string "Ammira i frutti del mio lavoro!$"

Route45_Text_KenjiRematchDefeat:
    .string "Waaaargh!$"

Route45_Text_KenjiPostRematch:
    .string "Qui servono misure estreme.\p"
    .string "Devo ritirarmi tra le montagne e allenarmi\n"
    .string "in solitudine.$"

Route45_Text_KenjiHasItem:
    .string "Ehi! Mi sto concedendo una pausa\n"
    .string "dall'allenamento.\p"
    .string "Ho trovato qualcosa di utile mentre\n"
    .string "ero in giro. Tieni, prendilo!$"

Route45_Text_KenjiGaveItem:
    .string "Usalo bene!\p"
    .string "Devo tornare al mio\n"
    .string "dall'allenamento. Oooooaaarrrgh!$"

Route45_Text_KenjiNoRoom:
    .string "Mmh, la tua BORSA è piena.\p"
    .string "Torna quando avrai fatto spazio.$"

Route45_Text_BlackbeltKenjiMorning:
    .string "Mi allenerò ancora un po'\n"
    .string "prima della pausa pranzo.$"

Route45_Text_BlackbeltKenjiNight:
    .string "A pranzo ci siamo riposati a sufficienza, quindi\p"
    .string "ora siamo pronti a ricominciare!\p"
    .string "Ci alleneremo ancora!$"

Route45_Text_CooltrainermRyanSeen:
    .string "Che cosa ne pensi\n"
    .string "dell'allevamento dei POKéMON?$"

Route45_Text_CooltrainermRyanBeaten:
    .string "Ti sei guadagnato il mio rispetto.$"

Route45_Text_CooltrainermRyanAfter:
    .string "Vedo che ti prendi cura dei tuoi POKéMON\n"
    .string "con attenzione.\p"
    .string "Il legame che costruisci ti sarà d'aiuto\n"
    .string "nelle situazioni difficili.$"

Route45_Text_CooltrainerfKellySeen:
    .string "Qual è la tua strategia di lotta?\p"
    .string "È sciocco usare mosse potenti\n"
    .string "senza criterio.$"

Route45_Text_CooltrainerfKellyBeaten:
    .string "Va bene. Ho perso.$"

Route45_Text_CooltrainerfKellyAfter:
    .string "Non approvo le mosse\n"
    .string "eccessivamente potenti.\p"
    .string "Voglio vincere, ma non voglio nemmeno\n"
    .string "fare del male ai POKéMON.$"

Route45_Text_CamperQuentinSeen:
    .string "Sono davvero, davvero forte!$"

Route45_Text_CamperQuentinBeaten:
    .string "Ero forte al MONTE ALLENAMENTO…$"

Route45_Text_CamperQuentinAfter:
    .string "Sei mai stato al MONTE ALLENAMENTO?\p"
    .string "Lì non perdo mai, ma…$"

Route45_Text_Sign:
    .string "PERCORSO 45\n"
    .string "STRADA DI MONTAGNA PIÙ AVANTI$"
