Route44_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route44_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route44_OnTransition: 
	callnative SetTimeBasedEncounters
	end

Route44_EventScript_Wilton::
	trainerbattle_single TRAINER_WILTON_HNS, Route44_Text_FisherWilton1Seen, Route44_Text_FisherWilton1Beaten, Route44_EventScript_RegisterWilton
	goto_if_set FLAG_WILTON_HAS_ITEM_HNS, Route44_EventScript_WiltonGiveItem
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route44_EventScript_RematchWilton
	msgbox Route44_Text_FisherWiltonHugePoliwag, MSGBOX_AUTOCLOSE
	end

Route44_EventScript_RegisterWilton::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route44_Text_WiltonRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_WILTON_HNS
	release
	end

Route44_EventScript_RematchWilton::
	trainerbattle_rematch TRAINER_WILTON_HNS, Route44_Text_WiltonRematchIntro, Route44_Text_WiltonRematchDefeat
	msgbox Route44_Text_WiltonPostRematch, MSGBOX_AUTOCLOSE
	end

Route44_EventScript_WiltonGiveItem::
	msgbox Route44_Text_WiltonHasItem, MSGBOX_DEFAULT
	giveitem VAR_WILTON_ITEM_HNS
	goto_if_eq VAR_RESULT, FALSE, Route44_EventScript_WiltonNoRoom
	clearflag FLAG_WILTON_HAS_ITEM_HNS
	msgbox Route44_Text_WiltonGaveItem, MSGBOX_AUTOCLOSE
	end

Route44_EventScript_WiltonNoRoom::
	msgbox Route44_Text_WiltonNoRoom, MSGBOX_AUTOCLOSE
	end

Route44_EventScript_Edgar::
	trainerbattle_single TRAINER_EDGAR_HNS, Route44_Text_FisherEdgarSeen, Route44_Text_FisherEdgarBeaten
	msgbox Route44_Text_FisherEdgarAfter, MSGBOX_AUTOCLOSE
	end

Route44_EventScript_Vance::
	trainerbattle_single TRAINER_VANCE_HNS, Route44_Text_BirdKeeperVance1Seen, Route44_Text_BirdKeeperVance1Beaten, Route44_EventScript_RegisterVance
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route44_EventScript_RematchVance
	msgbox Route44_Text_BirdKeeperVanceBirds, MSGBOX_AUTOCLOSE
	end

Route44_EventScript_RegisterVance::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route44_Text_VanceRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_VANCE_HNS
	release
	end

Route44_EventScript_RematchVance::
	trainerbattle_rematch TRAINER_VANCE_HNS, Route44_Text_VanceRematchIntro, Route44_Text_VanceRematchDefeat
	msgbox Route44_Text_VancePostRematch, MSGBOX_AUTOCLOSE
	end

Route44_EventScript_Phil::
	trainerbattle_single TRAINER_PHIL_HNS, Route44_Text_PsychicPhilSeen, Route44_Text_PsychicPhilBeaten
	msgbox Route44_Text_PsychicPhilAfter, MSGBOX_AUTOCLOSE
	end

Route44_EventScript_Zach::
	trainerbattle_single TRAINER_ZACH_HNS, Route44_Text_PokemaniacZachSeen, Route44_Text_PokemaniacZachBeaten
	msgbox Route44_Text_PokemaniacZachAfter, MSGBOX_AUTOCLOSE
	end

Route44_EventScript_Allen::
	trainerbattle_single TRAINER_ALLEN_HNS, Route44_Text_CooltrainermAllenSeen, Route44_Text_CooltrainermAllenBeaten
	msgbox Route44_Text_CooltrainermAllenAfter, MSGBOX_AUTOCLOSE
	end

Route44_EventScript_Cybil::
	trainerbattle_single TRAINER_CYBIL_HNS, Route44_Text_CooltrainerfCybilSeen, Route44_Text_CooltrainerfCybilBeaten
	msgbox Route44_Text_CooltrainerfCybilAfter, MSGBOX_AUTOCLOSE
	end

Route44_EventScript_Sign1::
	msgbox Route44_Text_Sign1, MSGBOX_SIGN
	end

Route44_EventScript_Sign2::
	msgbox Route44_Text_Sign2, MSGBOX_SIGN
	end

Route44_EventScript_Item_MaxRepel::
	finditem ITEM_MAX_REPEL
	end

Route44_EventScript_Item_UltraBall::
	finditem ITEM_ULTRA_BALL
	end

Route44_EventScript_Item_Elixir::
	finditem ITEM_ELIXIR
	end

Route44_Text_FisherWilton1Seen:
    .string "Aaah!\p"
    .string "Mi hai fatto perdere un POLIWAG!\n"
    .string "E adesso che cosa intendi fare?$"

Route44_Text_FisherWilton1Beaten:
    .string "Lascia perdere.$"

Route44_Text_FisherWiltonHugePoliwag:
    .string "Quel POLIWAG che mi è scappato…\n"
    .string "era enorme.\p"
    .string "Giuro che doveva essere lungo\n"
    .string "quasi cinque metri!$"

Route44_Text_WiltonRegister:
    .string "Quel POLIWAG che mi è scappato…\n"
    .string "era enorme.\p"
    .string "Giuro che doveva essere lungo\n"
    .string "quasi cinque metri!$"

Route44_Text_WiltonRematchIntro:
    .string "Aaah!\p"
    .string "Mi hai fatto perdere un POLIWAG!\n"
    .string "E adesso che cosa intendi fare?$"

Route44_Text_WiltonRematchDefeat:
    .string "Lascia perdere.$"

Route44_Text_WiltonPostRematch:
    .string "Quel POLIWAG che mi è scappato…\n"
    .string "era enorme.\p"
    .string "Giuro che doveva essere lungo\n"
    .string "quasi cinque metri!$"

Route44_Text_WiltonHasItem:
    .string "Ehi! Ho pescato qualcosa\n"
    .string "che non è un POKéMON!\p"
    .string "Tieni, puoi averlo!$"

Route44_Text_WiltonGaveItem:
    .string "Ti farò sapere se\n"
    .string "pescherò qualcos'altro!$"

Route44_Text_WiltonNoRoom:
    .string "Mmh, la tua BORSA è piena.\p"
    .string "Torna quando avrai fatto spazio.$"

Route44_Text_FisherEdgarSeen:
    .string "Pesco finché non ce la faccio più.\p"
    .string "E lotto fino allo sfinimento.\p"
    .string "Questo è il rapporto che ho con i miei\n"
    .string "POKéMON.$"

Route44_Text_FisherEdgarBeaten:
    .string "Mmh… Non va bene.$"

Route44_Text_FisherEdgarAfter:
    .string "Sono 100 vittorie e 101 sconfitte.\p"
    .string "Per un po' non lotterò più.$"

Route44_Text_BirdKeeperVance1Seen:
    .string "Conosci i leggendari\n"
    .string "POKéMON uccello?$"

Route44_Text_BirdKeeperVance1Beaten:
    .string "Accidenti! Sei davvero forte.$"

Route44_Text_BirdKeeperVanceBirds:
    .string "ARTICUNO, ZAPDOS e MOLTRES sono\n"
    .string "i tre leggendari POKéMON uccello.\p"
    .string "Ho sentito che esistono anche altri\n"
    .string "uccelli leggendari.$"

Route44_Text_VanceRegister:
    .string "ARTICUNO, ZAPDOS e MOLTRES sono\n"
    .string "i tre leggendari POKéMON uccello.\p"
    .string "Ho sentito che esistono anche altri\n"
    .string "uccelli leggendari.$"

Route44_Text_VanceRematchIntro:
    .string "Conosci i leggendari\n"
    .string "POKéMON uccello?$"

Route44_Text_VanceRematchDefeat:
    .string "Accidenti! Sei davvero forte.$"

Route44_Text_VancePostRematch:
    .string "ARTICUNO, ZAPDOS e MOLTRES sono\n"
    .string "i tre leggendari POKéMON uccello.\p"
    .string "Ho sentito che esistono anche altri\n"
    .string "uccelli leggendari.$"

Route44_Text_PsychicPhilSeen:
    .string "Vincerò, vedrai!$"

Route44_Text_PsychicPhilBeaten:
    .string "Argh… Che sconfitta bruciante…$"

Route44_Text_PsychicPhilAfter:
    .string "È importante avere convinzione\n"
    .string "dalla propria parte.$"

Route44_Text_PokemaniacZachSeen:
    .string "Farò qualsiasi cosa pur di mettere le mani\n"
    .string "su POKéMON rari!$"

Route44_Text_PokemaniacZachBeaten:
    .string "Oooh, i tuoi POKéMON sono così\n"
    .string "affascinanti.$"

Route44_Text_PokemaniacZachAfter:
    .string "Se un POKéMON ha colori diversi\n"
    .string "dal normale, vale di più.\p"
    .string "Cosa? Vuoi dire che non è vero?$"

Route44_Text_CooltrainermAllenSeen:
    .string "Capisco che sei un bravo Allenatore\n"
    .string "solo a guardarti.\p"
    .string "Sono bravo con i POKéMON e vedo\n"
    .string "che lo sei anche tu.$"

Route44_Text_CooltrainermAllenBeaten:
    .string "Tsk! Per me è stata una sconfitta totale.$"

Route44_Text_CooltrainermAllenAfter:
    .string "Wow. Hai tantissime MEDAGLIE.\p"
    .string "Non c'è da stupirsi che tu sia così forte.\p"
    .string "Mi chiedo se ANGELO, della PALESTRA di AMARANTOPOLI,\n"
    .string "si stia ancora allenando.\p"
    .string "Mi ha sconfitto senza pietà.$"

Route44_Text_CooltrainerfCybilSeen:
    .string "Sembri forte.\p"
    .string "I bravi Allenatori cercano istintivamente\n"
    .string "avversari impegnativi.$"

Route44_Text_CooltrainerfCybilBeaten:
    .string "No! Così non va proprio.$"

Route44_Text_CooltrainerfCybilAfter:
    .string "Miglioriamo tutti affrontando\n"
    .string "molte lotte.\p"
    .string "Ho affrontato tante lotte per diventare ciò che\n"
    .string "sono oggi: un élite.$"

Route44_Text_Sign1:
    .string "PERCORSO 44\n"
    .string "VIA GELATA PIÙ AVANTI$"

Route44_Text_Sign2:
    .string "PERCORSO 44\p"
    .string "MOGANIA - EBANOPOLI$"

