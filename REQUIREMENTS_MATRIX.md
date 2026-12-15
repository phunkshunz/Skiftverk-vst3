# SKIFTVERK • Acceptanskontroll

**Ej slutgodkänd.** Rader med kodspårning visar källkod att granska. De är inte bevis på att beteendet har verifierats. Streck betyder att implementationen inte kunnat beläggas. Bitwig på Intel med Sonoma saknas i testmiljön. Se Actions för senaste macOS-körning.

| Requirement | Implementation file | Implementation status | Test | Test result | Remaining issues |
|---|---|---|---|---|---|
| Du ska agera som senior C++-, JUCE-, DSP-, UI/UX- och audio software-utvecklare med erfarenhet av kommersiella professionella musikplugins. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Uppdraget är att slutföra produkten i sin helhet. Detta är ett implementationsuppdrag, inte ett planeringsuppdrag, en prototyp eller en demonstration. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Arbetsregler · Genomför hela utvecklingsuppdraget i en sammanhängande körning. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Arbetsregler · Inventera befintlig kod, branches, pull requests, manualer och dokumentation. | .github/workflows/build-macos-intel.yml:41 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| Arbetsregler · Utgå från den fullständiga kravspecifikationen, inte den förenklade implementation som för närvarande finns i repot. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Arbetsregler · Bygg om undermåliga delar från grunden där det behövs. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Arbetsregler · Implementera samtliga efterfrågade funktioner. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Arbetsregler · Inga placeholders, dummykontroller, oimplementerade knappar eller simulerade funktioner. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Arbetsregler · Ställ inte frågor om mindre tekniska beslut. Lös dem självständigt. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Arbetsregler · Avsluta inte arbetet efter enbart analys, planering eller mindre kodförändringar. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Arbetsregler · Undvik duplicerade pull requests och parallella byggjobb för samma plugin. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Arbetsregler · Bevara tidigare fungerande funktioner och kompatibilitet med sparade projekt där det är möjligt. | Source/PluginProcessor.h:27 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| Ljudkvalitet och DSP · Ljudkvaliteten är högsta prioritet. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Ljudkvalitet och DSP · Produkterna ska hålla professionell kommersiell standard och vara användbara för musikproduktion och liveframträdanden. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Ljudkvalitet och DSP · Realtidssäker DSP. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Ljudkvalitet och DSP · Inga minnesallokeringar eller blockerande lås i audio callback. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Ljudkvalitet och DSP · Ingen digital clipping, oavsiktlig distorsion, zipper noise, klick eller glitchar. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Ljudkvalitet och DSP · Avsiktlig analog saturation och distorsion ska däremot ha musikalisk karaktär. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Ljudkvalitet och DSP · Korrekt parameter smoothing. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Ljudkvalitet och DSP · Bandbegränsade oscillatorer där det är relevant. | Source/Engine.h:80 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| Ljudkvalitet och DSP · Oversampling för olinjära DSP-processer där det ger hörbar kvalitetsförbättring. | Source/Engine.h:197 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| Ljudkvalitet och DSP · Korrekt antialiasing och filtrering. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Ljudkvalitet och DSP · Stabilitet vid extremvärden på samtliga parametrar. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Ljudkvalitet och DSP · Korrekt hantering av denormals, NaN och Infinity. | Source/PluginProcessor.cpp:381 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| Ljudkvalitet och DSP · Korrekt gain staging. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Ljudkvalitet och DSP · Samplingsfrekvensoberoende DSP. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Ljudkvalitet och DSP · Effektiv CPU- och minnesanvändning. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Ljudkvalitet och DSP · Stabil funktion vid varierande bufferstorlekar. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Ljudkvalitet och DSP · Sample accurate timing där det är relevant. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Ljudkvalitet och DSP · Korrekt synkronisering mot DAW-tempo och transport. | Source/PluginProcessor.cpp:395 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| Grafiskt gränssnitt · Gränssnittet ska hålla samma professionella nivå som etablerade kommersiella plugins. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Grafiskt gränssnitt · Genomarbetad visuell hierarki. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Grafiskt gränssnitt · Läsbara texter. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Grafiskt gränssnitt · Konsekventa kontroller och färger. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Grafiskt gränssnitt · Inga överlappande element. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Grafiskt gränssnitt · Inga funktioner som försvinner utanför pluginfönstret. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Grafiskt gränssnitt · Skalbart gränssnitt. | Source/PluginEditor.h:380 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| Grafiskt gränssnitt · Tydlig visuell återkoppling. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Grafiskt gränssnitt · Välorganiserade arbetsytor och flikar. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Grafiskt gränssnitt · Samtliga grafiska kontroller ska vara anslutna till fungerande implementationer. | Source/PluginEditor.h:10 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| Grafiskt gränssnitt · Undvik generiska JUCE-standardgränssnitt. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Grafiskt gränssnitt · Inspireras av referensprodukterna utan att kopiera deras logotyper, grafik eller varumärkesidentitet. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Plattform och pluginformat · Native C++ och JUCE. | CMakeLists.txt:4 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| Plattform och pluginformat · Endast macOS VST3. | .github/workflows/build-macos-intel.yml:15 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| Plattform och pluginformat · Universal Binary: x86_64 och arm64. | Source/Engine.h:33 | Implementerad | tests/Engine.cpp | Godkänd för båda feedbacklägena och 16/31/64 | Bitwig ej provat |
| Plattform och pluginformat · Intel x86_64 är obligatoriskt. | .github/workflows/build-macos-intel.yml:36 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| Plattform och pluginformat · Primär testplattform: Bitwig Studio på macOS Sonoma. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Plattform och pluginformat · Måldator: Intel MacBook Pro med 16 GB RAM. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Plattform och pluginformat · Prioritera god prestanda även på äldre Intel-processorer. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Plattform och pluginformat · Bygg INTE Windows-, Linux-, AU-, AAX-, standalone-, Electron- eller webbversioner. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| DAW-integration · Korrekt VST3-identifiering. | CMakeLists.txt:20 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| DAW-integration · Stabil parameterautomation. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| DAW-integration · Korrekt återställning av plugin state. | Source/PluginProcessor.h:27 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| DAW-integration · Presets ska kunna sparas och återställas. | Source/Engine.h:12 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| DAW-integration · Flera instanser ska kunna användas samtidigt. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| DAW-integration · Plugin ska fungera efter att Bitwig-projekt sparats, stängts och öppnats igen. | Source/PluginProcessor.h:27 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| DAW-integration · Korrekt MIDI-, tempo- och transportsynkronisering där det är relevant. | Source/PluginProcessor.cpp:395 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| DAW-integration · Bevara befintliga parameter-ID:n och plugin-ID:n när det är möjligt. | CMakeLists.txt:20 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| Kompilering · Använd GitHub Actions med en macOS-byggmiljö. | .github/workflows/build-macos-intel.yml:15 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| Kompilering · En huvudsaklig byggpipeline per projekt. | .github/workflows/build-macos-intel.yml:15 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| Kompilering · Använd en stabil, kompatibel CMake- och JUCE-version. | CMakeLists.txt:4 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| Kompilering · Aktivera både C och CXX i CMake där JUCE kräver det. | CMakeLists.txt:4 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| Kompilering · Kontrollera generering av JuceHeader.h. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Kompilering · Undvik onödiga Homebrew-uppgraderingar. | .github/workflows/build-macos-intel.yml:15 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| Kompilering · Kontrollera samtliga include-filer, deklarationer, beroenden och länkningsinställningar. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Kompilering · Säkerställ att den faktiska VST3-binären innehåller x86_64 och arm64. | Source/Engine.h:33 | Implementerad | tests/Engine.cpp | Godkänd för båda feedbacklägena och 16/31/64 | Bitwig ej provat |
| Kompilering · Kontrollera plugin bundle, Info.plist och macOS deployment target. | .github/workflows/build-macos-intel.yml:37 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| Kompilering · Ad hoc-signera plugin där det krävs. | .github/workflows/build-macos-intel.yml:39 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| Kompilering · Granska samtliga byggloggar. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Kompilering · Korrigera byggfel och kör om bygget. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Kompilering · Leverera aldrig en misslyckad kompilering som en färdig produkt. | .github/workflows/build-macos-intel.yml:34 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| Installation · Leverera ett färdigkompilerat ZIP-paket innehållande · PluginName.vst3 | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Installation · Leverera ett färdigkompilerat ZIP-paket innehållande · Install_PluginName.command | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Installation · Leverera ett färdigkompilerat ZIP-paket innehållande · README | .github/workflows/build-macos-intel.yml:41 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| Installation · Leverera ett färdigkompilerat ZIP-paket innehållande · Användarmanual | .github/workflows/build-macos-intel.yml:41 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| Installation · Leverera ett färdigkompilerat ZIP-paket innehållande · Versionshistorik | .github/workflows/build-macos-intel.yml:41 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| Installation · Installationsfilen ska · Vara körbar direkt i macOS. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Installation · Installationsfilen ska · Installera den färdigkompilerade VST3-filen utan lokal kompilering. | .github/workflows/build-macos-intel.yml:34 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| Installation · Installationsfilen ska · Installera i ~/Library/Audio/Plug-Ins/VST3/. | Install_SKIFTVERK.command:5 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| Installation · Installationsfilen ska · Kontrollera arkitektur och plugin bundle. | .github/workflows/build-macos-intel.yml:36 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| Installation · Installationsfilen ska · Hantera quarantine-attribut. | Install_SKIFTVERK.command:35 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| Installation · Installationsfilen ska · Kontrollera kodsignering. | .github/workflows/build-macos-intel.yml:39 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| Installation · Installationsfilen ska · Kunna ersätta en tidigare installation på ett säkert sätt. | Install_SKIFTVERK.command:15 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| Installation · Installationsfilen ska · Återställa tidigare version om installationen misslyckas. | Install_SKIFTVERK.command:15 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| Installation · Installationsfilen ska · Visa tydlig information om lyckad eller misslyckad installation. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Installation · Installationsfilen ska · Inte kräva att användaren installerar utvecklingsverktyg. | .github/workflows/build-macos-intel.yml:34 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| Tester och kvalitetssäkring · Implementera och genomför relevanta automatiserade tester för · DSP. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Tester och kvalitetssäkring · Implementera och genomför relevanta automatiserade tester för · Parameterhantering. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Tester och kvalitetssäkring · Implementera och genomför relevanta automatiserade tester för · State serialization. | Source/PluginProcessor.h:27 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| Tester och kvalitetssäkring · Implementera och genomför relevanta automatiserade tester för · Presets. | Source/Engine.h:12 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| Tester och kvalitetssäkring · Implementera och genomför relevanta automatiserade tester för · MIDI. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Tester och kvalitetssäkring · Implementera och genomför relevanta automatiserade tester för · DAW-synkronisering. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Tester och kvalitetssäkring · Implementera och genomför relevanta automatiserade tester för · Extrema parameterinställningar. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Tester och kvalitetssäkring · Implementera och genomför relevanta automatiserade tester för · Olika samplingsfrekvenser. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Tester och kvalitetssäkring · Implementera och genomför relevanta automatiserade tester för · Olika bufferstorlekar. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Tester och kvalitetssäkring · Implementera och genomför relevanta automatiserade tester för · Långvarig ljudbearbetning. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Tester och kvalitetssäkring · Implementera och genomför relevanta automatiserade tester för · Flera samtidiga instanser. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Tester och kvalitetssäkring · Implementera och genomför relevanta automatiserade tester för · VST3-validering med pluginval eller motsvarande. | .github/workflows/build-macos-intel.yml:56 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| Tester och kvalitetssäkring · Implementera och genomför relevanta automatiserade tester för · Kontrollera även GUI-layout och att alla kontroller faktiskt påverkar rätt funktion. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Tester och kvalitetssäkring · Implementera och genomför relevanta automatiserade tester för · Faktisk testning i Bitwig ska redovisas separat från automatiserad pluginvalidering. Påstå inte att Bitwig har testats om detta inte har genomförts. | .github/workflows/build-macos-intel.yml:56 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| Slutleverans · Leverera en samlad pull request med komplett implementation, tester, dokumentation och byggkonfiguration. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Slutleverans · Tillhandahåll en färdigkompilerad macOS VST3 och fungerande installationspaket när macOS-bygget har verifierats. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Slutleverans · Redovisa exakt vad som implementerats, vad som testats och eventuella kvarvarande brister. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Slutleverans · Produkten får inte markeras som färdig om obligatoriska funktioner saknas eller om bygg- och funktionstester misslyckas. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Slutleverans · Genomför hela uppdraget nu. Leverera en produkt, inte ytterligare en utvecklingsplan. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Produktvision · SKIFTVERK ska vara en avancerad generativ analoginspirerad synthesizer baserad på en äkta digital shift-registermotor, inspirerad av Triadex och kombinerad med sovjetisk Kuzmin/Polivoks-inspirerad analog ljudsyntes. | Source/Engine.h:106 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| Produktvision · Ljudkaraktären ska vara tung, mörk, industriell, rå, hypnotisk och organisk. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Produktvision · Tänk en tung sovjetisk elektronisk järnklump med egen musikalisk personlighet. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Produktvision · SKIFTVERK är ett instrument, inte enbart ett filter eller en effektplugin. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| 1. Äkta shift-registermotor · Implementera ett äkta 31-bitars shift register. | Source/Engine.h:33 | Implementerad | tests/Engine.cpp | Godkänd för båda feedbacklägena och 16/31/64 | Bitwig ej provat |
| 1. Äkta shift-registermotor · Det får inte ersättas av en vanlig slumpgenerator eller en konventionell step sequencer. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| 1. Äkta shift-registermotor · Funktioner · 31-bitars register. | Source/Engine.h:33 | Implementerad | tests/Engine.cpp | Godkänd för båda feedbacklägena och 16/31/64 | Bitwig ej provat |
| 1. Äkta shift-registermotor · Funktioner · Individuella registerbitar. | Source/Engine.h:182 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 1. Äkta shift-registermotor · Funktioner · Visuell representation av registerstatus. | Source/PluginEditor.h:401 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 1. Äkta shift-registermotor · Funktioner · XOR-feedback. | Source/Engine.h:33 | Implementerad | tests/Engine.cpp | Godkänd för båda feedbacklägena och 16/31/64 | Bitwig ej provat |
| 1. Äkta shift-registermotor · Funktioner · XNOR-feedback. | Source/Engine.h:33 | Implementerad | tests/Engine.cpp | Godkänd för båda feedbacklägena och 16/31/64 | Bitwig ej provat |
| 1. Äkta shift-registermotor · Funktioner · Valbara feedback taps. | Source/Engine.h:33 | Implementerad | tests/Engine.cpp | Godkänd för båda feedbacklägena och 16/31/64 | Bitwig ej provat |
| 1. Äkta shift-registermotor · Funktioner · Seed. | Source/Engine.h:12 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 1. Äkta shift-registermotor · Funktioner · Reset. | Source/Engine.h:12 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 1. Äkta shift-registermotor · Funktioner · Reseed. | Source/Engine.h:12 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 1. Äkta shift-registermotor · Funktioner · Deterministisk generering. | Source/Engine.h:12 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 1. Äkta shift-registermotor · Funktioner · Reproducerbara mönster. | Source/Engine.h:12 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 1. Äkta shift-registermotor · Funktioner · Freeze. | Source/Engine.h:12 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 1. Äkta shift-registermotor · Funktioner · Mutation. | Source/Engine.h:12 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 1. Äkta shift-registermotor · Funktioner · Clock Rate. | Source/PluginProcessor.cpp:395 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 1. Äkta shift-registermotor · Funktioner · Clock Division. | Source/PluginProcessor.cpp:395 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 1. Äkta shift-registermotor · Funktioner · Clock Multiplication. | Source/PluginProcessor.cpp:395 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 1. Äkta shift-registermotor · Funktioner · Host sync. | Source/PluginProcessor.cpp:395 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 1. Äkta shift-registermotor · Funktioner · Free running. | Source/PluginProcessor.cpp:395 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 1. Äkta shift-registermotor · Funktioner · Extern MIDI-triggering. | Source/PluginProcessor.cpp:456 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 1. Äkta shift-registermotor · Looplägen · 16. | Source/Engine.h:33 | Implementerad | tests/Engine.cpp | Godkänd för båda feedbacklägena och 16/31/64 | Bitwig ej provat |
| 1. Äkta shift-registermotor · Looplägen · 31. | Source/Engine.h:33 | Implementerad | tests/Engine.cpp | Godkänd för båda feedbacklägena och 16/31/64 | Bitwig ej provat |
| 1. Äkta shift-registermotor · Looplägen · 64. | Source/Engine.h:33 | Implementerad | tests/Engine.cpp | Godkänd för båda feedbacklägena och 16/31/64 | Bitwig ej provat |
| 1. Äkta shift-registermotor · Looplägen · Free. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| 1. Äkta shift-registermotor · Looplägen · Implementera looplängderna på ett tekniskt korrekt sätt utan att förväxla det fysiska 31-bitars registret med antalet musikaliska steg i en loop. | Source/Engine.h:33 | Implementerad | tests/Engine.cpp | Godkänd för båda feedbacklägena och 16/31/64 | Bitwig ej provat |
| 2. Triadex-inspirerad melodigenerering · Implementera den musikaliska logiken som gör shift-registermotorn till ett faktiskt generativt instrument. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| 2. Triadex-inspirerad melodigenerering · Interval A. | Source/Engine.h:39 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 2. Triadex-inspirerad melodigenerering · Interval B. | Source/Engine.h:39 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 2. Triadex-inspirerad melodigenerering · Interval C. | Source/Engine.h:39 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 2. Triadex-inspirerad melodigenerering · Interval D. | Source/Engine.h:39 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 2. Triadex-inspirerad melodigenerering · Theme 1. | Source/Engine.h:39 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 2. Triadex-inspirerad melodigenerering · Theme 2. | Source/Engine.h:39 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 2. Triadex-inspirerad melodigenerering · Theme 3. | Source/Engine.h:39 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 2. Triadex-inspirerad melodigenerering · Theme 4. | Source/Engine.h:39 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 2. Triadex-inspirerad melodigenerering · Viktad tonhöjdsgenerering. | Source/Engine.h:39 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 2. Triadex-inspirerad melodigenerering · Binär tonhöjdsgenerering. | Source/Engine.h:39 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 2. Triadex-inspirerad melodigenerering · Valbara bitkombinationer. | Source/Engine.h:39 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 2. Triadex-inspirerad melodigenerering · Skalbaserad kvantisering. | Source/Engine.h:39 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 2. Triadex-inspirerad melodigenerering · Root Note. | Source/Engine.h:39 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 2. Triadex-inspirerad melodigenerering · Scale. | Source/Engine.h:39 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 2. Triadex-inspirerad melodigenerering · Octave Range. | Source/Engine.h:39 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 2. Triadex-inspirerad melodigenerering · Transposition. | Source/Engine.h:39 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 2. Triadex-inspirerad melodigenerering · Pitch Range. | Source/Engine.h:39 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 2. Triadex-inspirerad melodigenerering · Gate. | Source/Engine.h:168 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 2. Triadex-inspirerad melodigenerering · Accent. | Source/Engine.h:168 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 2. Triadex-inspirerad melodigenerering · Probability. | Source/Engine.h:168 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 2. Triadex-inspirerad melodigenerering · Rest generation. | Source/Engine.h:168 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 2. Triadex-inspirerad melodigenerering · Rhythm generation. | Source/Engine.h:168 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 2. Triadex-inspirerad melodigenerering · Kontrollerad mutation. | Source/Engine.h:12 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 2. Triadex-inspirerad melodigenerering · Genererade melodier ska kunna utvecklas över tid och samtidigt vara musikaliskt sammanhängande. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| 3. MIDI och DAW-synkronisering · MIDI Note Input. | Source/PluginProcessor.cpp:456 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 3. MIDI och DAW-synkronisering · MIDI Note Output. | Source/PluginProcessor.cpp:456 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 3. MIDI och DAW-synkronisering · MIDI CC Output. | Source/PluginProcessor.cpp:490 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 3. MIDI och DAW-synkronisering · Valbara MIDI CC-destinationer. | Source/PluginProcessor.cpp:490 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 3. MIDI och DAW-synkronisering · Extern styrning av synthmotorn. | Source/PluginProcessor.cpp:456 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 3. MIDI och DAW-synkronisering · Möjlighet att använda shift-registermotorn för att styra andra instrument. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| 3. MIDI och DAW-synkronisering · Korrekt Note On och Note Off. | Source/PluginProcessor.cpp:402 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 3. MIDI och DAW-synkronisering · Korrekt gatehantering. | Source/Engine.h:168 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 3. MIDI och DAW-synkronisering · Sample accurate event timing. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| 3. MIDI och DAW-synkronisering · Synkronisering mot Bitwig-tempo. | Source/PluginProcessor.cpp:395 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 3. MIDI och DAW-synkronisering · Synkronisering mot DAW-transport. | Source/PluginProcessor.cpp:395 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 3. MIDI och DAW-synkronisering · Korrekt beteende vid start, stopp och ompositionering. | Source/PluginProcessor.cpp:395 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 3. MIDI och DAW-synkronisering · Återställning av registerstatus och sekvenser. | Source/PluginEditor.h:401 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 4. VCO 1 och VCO 2 · Två avancerade analoginspirerade oscillatorer. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| 4. VCO 1 och VCO 2 · Varje oscillator ska stödja · Saw. | Source/Engine.h:80 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 4. VCO 1 och VCO 2 · Varje oscillator ska stödja · Square. | Source/Engine.h:80 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 4. VCO 1 och VCO 2 · Varje oscillator ska stödja · Pulse. | Source/Engine.h:80 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 4. VCO 1 och VCO 2 · Varje oscillator ska stödja · Triangle. | Source/Engine.h:80 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 4. VCO 1 och VCO 2 · Varje oscillator ska stödja · Octave. | Source/Engine.h:193 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 4. VCO 1 och VCO 2 · Varje oscillator ska stödja · Semitone. | Source/Engine.h:193 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 4. VCO 1 och VCO 2 · Varje oscillator ska stödja · Fine Tune. | Source/Engine.h:193 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 4. VCO 1 och VCO 2 · Varje oscillator ska stödja · Level. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| 4. VCO 1 och VCO 2 · Varje oscillator ska stödja · Pulse Width. | Source/Engine.h:80 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 4. VCO 1 och VCO 2 · Varje oscillator ska stödja · Pulse Width Modulation. | Source/Engine.h:80 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 4. VCO 1 och VCO 2 · Varje oscillator ska stödja · Pitch Drift. | Source/Engine.h:193 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 4. VCO 1 och VCO 2 · Varje oscillator ska stödja · Använd PolyBLEP eller motsvarande bandbegränsning där det är relevant. | Source/Engine.h:80 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 4. VCO 1 och VCO 2 · Implementera dessutom · Hard Sync. | Source/PluginProcessor.cpp:395 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 4. VCO 1 och VCO 2 · Implementera dessutom · Cross FM. | Source/Engine.h:202 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 4. VCO 1 och VCO 2 · Implementera dessutom · Oscillator Mix. | Source/Engine.h:202 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 4. VCO 1 och VCO 2 · Implementera dessutom · Noise Generator. | Source/Engine.h:202 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 4. VCO 1 och VCO 2 · Implementera dessutom · Analog pitchinstabilitet. | Source/Engine.h:182 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 4. VCO 1 och VCO 2 · Implementera dessutom · Kontrollerad oscillator drift. | Source/Engine.h:193 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 4. VCO 1 och VCO 2 · Implementera dessutom · Musikalisk detuning. | Source/Engine.h:193 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 4. VCO 1 och VCO 2 · Implementera dessutom · Oscillatorerna ska låta kraftfulla och organiska utan den oönskade aliasing som uppstår från naiva digitala vågformer. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| 5. KUZMIN / POLIVOKS FILTER ENGINE · Detta är en av SKIFTVERKs viktigaste funktioner. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| 5. KUZMIN / POLIVOKS FILTER ENGINE · Implementera en avancerad digital modell inspirerad av Kuzmins Polivoks-filter och dess programmerbara K140UD12-op-amps. | Source/Engine.h:106 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 5. KUZMIN / POLIVOKS FILTER ENGINE · Filtertyper · 12 dB Lowpass. | Source/Engine.h:106 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 5. KUZMIN / POLIVOKS FILTER ENGINE · Filtertyper · 12 dB Bandpass. | Source/Engine.h:106 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 5. KUZMIN / POLIVOKS FILTER ENGINE · Modellera · Cutoffberoende slew rate. | Source/Engine.h:106 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 5. KUZMIN / POLIVOKS FILTER ENGINE · Modellera · Cutoffberoende bias. | Source/Engine.h:106 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 5. KUZMIN / POLIVOKS FILTER ENGINE · Modellera · Programmerbara op-amp-egenskaper. | Source/Engine.h:106 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 5. KUZMIN / POLIVOKS FILTER ENGINE · Modellera · Intern asymmetrisk saturation. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| 5. KUZMIN / POLIVOKS FILTER ENGINE · Modellera · Dynamisk kompression. | Source/Engine.h:106 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 5. KUZMIN / POLIVOKS FILTER ENGINE · Modellera · Olinjär resonans. | Source/Engine.h:106 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 5. KUZMIN / POLIVOKS FILTER ENGINE · Modellera · Självoscillation. | Source/Engine.h:106 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 5. KUZMIN / POLIVOKS FILTER ENGINE · Modellera · Input Drive. | Source/Engine.h:106 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 5. KUZMIN / POLIVOKS FILTER ENGINE · Modellera · Intern filterdistorsion. | Source/Engine.h:106 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 5. KUZMIN / POLIVOKS FILTER ENGINE · Modellera · Frekvensberoende analog imperfektion. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| 5. KUZMIN / POLIVOKS FILTER ENGINE · Modellera · När cutoff sänks ska den modellerade op-ampens tillgängliga bias och slew rate påverkas. | Source/Engine.h:106 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 5. KUZMIN / POLIVOKS FILTER ENGINE · Modellera · Detta ska skapa den speciella kombinationen av clipping, kompression, distorsion och filterkaraktär som förknippas med Polivoks. | Source/Engine.h:106 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 5. KUZMIN / POLIVOKS FILTER ENGINE · Använd · Zero Delay Feedback eller en jämförbart avancerad filtertopologi. | Source/Engine.h:106 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 5. KUZMIN / POLIVOKS FILTER ENGINE · Använd · Minst 4× oversampling för den olinjära filtermotorn. | Source/Engine.h:197 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 5. KUZMIN / POLIVOKS FILTER ENGINE · Använd · Korrekt decimering. | Source/Engine.h:197 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 5. KUZMIN / POLIVOKS FILTER ENGINE · Använd · Parameter smoothing. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| 5. KUZMIN / POLIVOKS FILTER ENGINE · Använd · DC-blockering. | Source/Engine.h:215 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 5. KUZMIN / POLIVOKS FILTER ENGINE · Använd · Numeriskt stabil självoscillation. | Source/Engine.h:106 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 5. KUZMIN / POLIVOKS FILTER ENGINE · Använd · Kontrollerad gain staging. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| 5. KUZMIN / POLIVOKS FILTER ENGINE · Använd · En enkel one-pole-filtermodell med saturation är inte tillräcklig. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| 5. KUZMIN / POLIVOKS FILTER ENGINE · Använd · Målet är en övertygande och musikalisk analoginspirerad modell, inte ett påstående om exakt fysisk komponentemulering utan mätdata. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| 6. Envelopes och förstärkare · Amplitude ADSR. | Source/Engine.h:52 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 6. Envelopes och förstärkare · Filter ADSR. | Source/Engine.h:52 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 6. Envelopes och förstärkare · Attack. | Source/Engine.h:52 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 6. Envelopes och förstärkare · Decay. | Source/Engine.h:52 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 6. Envelopes och förstärkare · Sustain. | Source/Engine.h:52 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 6. Envelopes och förstärkare · Release. | Source/Engine.h:52 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 6. Envelopes och förstärkare · Envelope Amount. | Source/Engine.h:52 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 6. Envelopes och förstärkare · Velocity Sensitivity. | Source/Engine.h:212 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 6. Envelopes och förstärkare · Gate. | Source/Engine.h:168 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 6. Envelopes och förstärkare · Retrigger. | Source/Engine.h:52 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 6. Envelopes och förstärkare · Accent. | Source/Engine.h:168 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 6. Envelopes och förstärkare · Analoginspirerad VCA. | Source/Engine.h:212 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 6. Envelopes och förstärkare · Master Level. | Source/Engine.h:212 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 6. Envelopes och förstärkare · Envelopes ska vara samplingsfrekvensoberoende och fungera korrekt med MIDI och generativa registertriggers. | Source/Engine.h:52 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 7. Modulation · Implementera en fullständig modulationsmotor. | Source/Engine.h:182 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 7. Modulation · Modulationskällor · Shift Register. | Source/Engine.h:182 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 7. Modulation · Modulationskällor · Individuella registerbitar. | Source/Engine.h:182 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 7. Modulation · Modulationskällor · Theme outputs. | Source/Engine.h:39 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 7. Modulation · Modulationskällor · Interval outputs. | Source/Engine.h:39 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 7. Modulation · Modulationskällor · LFO. | Source/Engine.h:182 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 7. Modulation · Modulationskällor · Filter Envelope. | Source/Engine.h:52 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 7. Modulation · Modulationskällor · Amplitude Envelope. | Source/Engine.h:52 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 7. Modulation · Modulationskällor · Velocity. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| 7. Modulation · Modulationskällor · Random. | Source/Engine.h:182 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 7. Modulation · Modulationskällor · Sample and Hold. | Source/Engine.h:182 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 7. Modulation · Modulationskällor · MIDI CC. | Source/PluginProcessor.cpp:490 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 7. Modulation · Modulationsdestinationer · VCO Pitch. | Source/Engine.h:182 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 7. Modulation · Modulationsdestinationer · VCO Mix. | Source/Engine.h:182 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 7. Modulation · Modulationsdestinationer · Pulse Width. | Source/Engine.h:80 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 7. Modulation · Modulationsdestinationer · FM Amount. | Source/Engine.h:182 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 7. Modulation · Modulationsdestinationer · Filter Cutoff. | Source/Engine.h:182 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 7. Modulation · Modulationsdestinationer · Resonance. | Source/Engine.h:182 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 7. Modulation · Modulationsdestinationer · Drive. | Source/Engine.h:106 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 7. Modulation · Modulationsdestinationer · VCA Level. | Source/Engine.h:212 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 7. Modulation · Modulationsdestinationer · Gate Length. | Source/Engine.h:168 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 7. Modulation · Modulationsdestinationer · Clock Rate. | Source/PluginProcessor.cpp:395 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 7. Modulation · Modulationsdestinationer · Övriga relevanta synthparametrar. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| 7. Modulation · Modulation ska stödja · Individuell Amount. | Source/Engine.h:182 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 7. Modulation · Modulation ska stödja · Bipolär modulation. | Source/Engine.h:182 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 7. Modulation · Modulation ska stödja · Flera samtidiga destinationsmappningar. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| 7. Modulation · Modulation ska stödja · Tydlig visuell återkoppling. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| 7. Modulation · Modulation ska stödja · Stabil och realtidssäker parameterhantering. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| 8. Presets och generativa mönster · Skapa ett omfattande bibliotek med presets och registerkonfigurationer. | Source/Engine.h:12 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 8. Presets och generativa mönster · Ljudkategorier · Industrial Bass. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| 8. Presets och generativa mönster · Ljudkategorier · Acid. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| 8. Presets och generativa mönster · Ljudkategorier · Hypnotic Sequences. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| 8. Presets och generativa mönster · Ljudkategorier · Dark Techno. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| 8. Presets och generativa mönster · Ljudkategorier · Metallic Percussion. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| 8. Presets och generativa mönster · Ljudkategorier · Generative Melodies. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| 8. Presets och generativa mönster · Ljudkategorier · Drones. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| 8. Presets och generativa mönster · Ljudkategorier · Experimental. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| 8. Presets och generativa mönster · Ljudkategorier · Raw Analog. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| 8. Presets och generativa mönster · Ljudkategorier · Polivoks Resonance. | Source/Engine.h:106 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 8. Presets och generativa mönster · Ljudkategorier · Self-Oscillation. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| 8. Presets och generativa mönster · Ljudkategorier · Minimal Techno. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| 8. Presets och generativa mönster · Ljudkategorier · Presets ska demonstrera både synthmotorn och den generativa shift-registermotorn. | Source/Engine.h:12 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 9. Grafiskt gränssnitt · SKIFTVERK ska ha en tydlig retroindustriell hårdvarukaraktär. | Source/PluginEditor.h:10 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 9. Grafiskt gränssnitt · Design · Svart metallpanel. | Source/PluginEditor.h:10 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 9. Grafiskt gränssnitt · Design · Valnötsfärgade sidopaneler i trä. | Source/PluginEditor.h:10 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 9. Grafiskt gränssnitt · Design · Orange och bärnstensfärgade detaljer. | Source/PluginEditor.h:10 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 9. Grafiskt gränssnitt · Design · Retroinspirerade rattar. | Source/PluginEditor.h:10 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 9. Grafiskt gränssnitt · Design · Tydliga LED-indikatorer. | Source/PluginEditor.h:401 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 9. Grafiskt gränssnitt · Design · Läsbara etiketter. | Source/PluginEditor.h:10 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 9. Grafiskt gränssnitt · Design · Kraftfull, tung och professionell visuell identitet. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| 9. Grafiskt gränssnitt · SHIFT REGISTER · 31-bitars registervisualisering, clock, seed, feedback taps, loopinställningar och registerkontroller. | Source/Engine.h:33 | Implementerad | tests/Engine.cpp | Godkänd för båda feedbacklägena och 16/31/64 | Bitwig ej provat |
| 9. Grafiskt gränssnitt · INTERVAL / THEME · A–D Interval, Theme 1–4, kvantisering, tonhöjdsgenerering och musikalisk registerlogik. | Source/Engine.h:39 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 9. Grafiskt gränssnitt · OSCILLATORS · VCO 1, VCO 2, FM, hard sync, waveform, pulse width, noise och oscillator mix. | Source/PluginProcessor.cpp:395 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 9. Grafiskt gränssnitt · POLIVOKS FILTER · Cutoff, resonance, drive, LP/BP, envelope amount och relevanta analoga modellparametrar. | Source/Engine.h:106 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 9. Grafiskt gränssnitt · ENVELOPES / MODULATION · ADSR, LFO, modulationsmatris och routing. | Source/Engine.h:52 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 9. Grafiskt gränssnitt · OUTPUT · VCA, master level, MIDI-routing, presetval och nivåmätning. | Source/Engine.h:12 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 9. Grafiskt gränssnitt · OUTPUT · Gränssnittet ska inte se ut som ett generiskt modernt mjukvaruinstrument. Det ska förmedla känslan av en fysisk vintage-maskin. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| 10. DSP- och funktionstester · Verifiera särskilt · Att shift-registermotorn är en riktig registerimplementation. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| 10. DSP- och funktionstester · Verifiera särskilt · Att XOR och XNOR fungerar korrekt. | Source/Engine.h:33 | Implementerad | tests/Engine.cpp | Godkänd för båda feedbacklägena och 16/31/64 | Bitwig ej provat |
| 10. DSP- och funktionstester · Verifiera särskilt · Att samma seed ger samma sekvens. | Source/Engine.h:12 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 10. DSP- och funktionstester · Verifiera särskilt · Att registerloopar fungerar. | Source/Engine.h:33 | Implementerad | tests/Engine.cpp | Godkänd för båda feedbacklägena och 16/31/64 | Bitwig ej provat |
| 10. DSP- och funktionstester · Verifiera särskilt · Att Interval och Theme faktiskt påverkar musikalisk generering. | Source/Engine.h:39 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 10. DSP- och funktionstester · Verifiera särskilt · Att kvantisering fungerar. | Source/Engine.h:39 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 10. DSP- och funktionstester · Verifiera särskilt · Att MIDI Note On och Note Off fungerar. | Source/PluginProcessor.cpp:456 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 10. DSP- och funktionstester · Verifiera särskilt · Att MIDI CC fungerar. | Source/PluginProcessor.cpp:490 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 10. DSP- och funktionstester · Verifiera särskilt · Att host sync och transport fungerar. | Source/PluginProcessor.cpp:395 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 10. DSP- och funktionstester · Verifiera särskilt · Att oscillatorerna är bandbegränsade. | Source/Engine.h:80 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 10. DSP- och funktionstester · Verifiera särskilt · Att hard sync och cross FM fungerar. | Source/PluginProcessor.cpp:395 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 10. DSP- och funktionstester · Verifiera särskilt · Att Polivoks-filtret är stabilt vid extrema inställningar. | Source/Engine.h:106 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 10. DSP- och funktionstester · Verifiera särskilt · Att cutoffberoende slew och bias påverkar ljudet. | Source/Engine.h:106 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 10. DSP- och funktionstester · Verifiera särskilt · Att självoscillation fungerar utan numerisk instabilitet. | Source/Engine.h:106 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 10. DSP- och funktionstester · Verifiera särskilt · Att oversampling och decimering fungerar. | Source/Engine.h:197 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| 10. DSP- och funktionstester · Verifiera särskilt · Att state och presets återställs korrekt. | Source/Engine.h:12 | Delvis | Kodspårning | Kod finns | Funktionsprov i värd saknas |
| Slutkrav · SKIFTVERK ska vara ett komplett professionellt generativt synthesizerinstrument med en unik industriell ljudkaraktär. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Slutkrav · En enkel oscillator, en slumpmässig tonhöjdsgenerator och ett grundläggande lågpassfilter är inte en godkänd implementation. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
| Slutkrav · Genomför hela specifikationen enligt MASTER DEVELOPMENT ORDER. | — | Ej styrkt | Kodgranskning | Ej verifierat | Kravet kan inte godkännas |
