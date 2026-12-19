# SKIFTVERK • Testprotokoll

## Lokalt genomfört

Engine.cpp jämför återkoppling och loopar vid längd 16, 31 och 64. Fyra samplingsfrekvenser provades med höga FM-, resonans- och drivevärden. Music.cpp provar intervall, temabitar, skalsteg, Freeze, determinism med mutation och att bias och slew tillsammans ändrar signalen. 89 parameter-ID:n har både editorbindning och läsare. Seek.cpp jämför hopp med stegvis körning till 123456 pulser. Lokalt godkänt. Aliasing och självoscillation återstår att mäta.

De separata testen i tests/*.cpp kördes med C++17 och UBSan inklusive kontroll av konvertering från flyttal till heltal. Samtliga avslutades utan rapporterat fel. Syntaxen för JUCE-koden kontrollerades utan att bygga ett plugin för annan plattform.

Installationsskriptet passerade bash -n. tests/TestInstall.sh provar nyinstallation, byte och återställning vid tvingat verifieringsfel i en temporär katalog med ersättningar för macOS-kommandona. Det provar filhanteringen. Faktisk signering och arkitektur kräver macOS.

## Externa kontroller

Se körningen för exakt commit under Actions. Compile, Verify and package och Validate VST3 har separata resultat. ZIP-filen kan skapas även om efterföljande pluginval misslyckas. Kontrollera sista steget före användning.

## Blockerat

Ingen Bitwig Studio på Intel MacBook Pro med 16 GB och macOS Sonoma finns tillgänglig i arbetsmiljön. Inga lyssningsprov, interaktiva GUI-prov, belastningsprov på måldatorn eller sparning och återöppning av Bitwig-projekt har godkänts. Ingen slutacceptans.

## Programtest

140 olika signaler med ändliga värden och hörbar signalenergi i motorprovet. Varje test spelade 16 registerpulser med en förkortad testklocka. Testet finns i tests/Factory.cpp.
DC.cpp testar Tunnel Seq / Anchor. Vid 48 kHz under tio sekunder sjönk absolut medelvärde från 0,013715 till 0,00012627. Högsta absoluta medelvärdet bland 140 program efter korrigering var 0,000367 avrundat uppåt.


PanelSnapshot kontrollerar synliga komponenters gränser och skalning vid 50, 100 och 150 procent. Se GitHub Actions för resultat och panelbilder. Interaktiva DAW-tester återstår.

Scope.cpp testar toppar, tystnad och ringbuffert vid fyra samplingsfrekvenser. PanelSnapshot matar processorn med testsignal och läser historiken.
Hybrid.cpp testar Theme-paritet, klockkällor och binära intervall samt IRON mot grundfiltret vid fyra samplingsfrekvenser. Lokalt godkänt.
