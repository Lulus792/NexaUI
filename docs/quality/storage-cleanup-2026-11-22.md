# NexaUI-Builddaten und Prüfbilder am 22. November 2026

Geprüfter D:-Checkout `5f7680f7d00a950f759d17d98520405901f9419d` mit lokalen
Änderungen. Der Windows-Bestand enthielt 518 Verzeichnisse unter `out`.
In Alpine-Dev wurden 818 CMake-Bäume mit erreichbarer Quellreferenz und sieben
Archivmanifeste auf zusätzlichen Abbau geprüft.

| Bestand | Entfernte Dateien | Freigabe bzw. zugeordnete Bytes |
| --- | ---: | ---: |
| Windows `out`, Compiler-Zwischendateien und fünf bereits archivierte Bilder | 6.141 | 273.690.624 mehr freie Byte auf D: während des Laufs |
| Alpine-Dev, Compilerobjekte aus bestandenen CTest-Bäumen | 6.549 | 487.071.744 native Dateiblöcke in Byte |
| Alpine-Dev, bytegleiche lose Ausgaben aus `nexaui-numeric-value2-20261109.tar.gz` | 1.870 | 1.344.557.056 native Dateiblöcke in Byte |

Die Windows-Löschung umfasste 244.532.856 logische Byte. Die unveränderten
`LastTest.log`-Dateien belegen die Ausführung der zugehörigen Tests.
Für die fünf identischen losen PNG-Kopien ist das unveränderte Archiv
`out/nexaui-editor-native59-20261109.tar.gz` kanonisch. Das Bild
`editor-native59-difference-2-asan.png` wurde aus seinem Archivmitglied
bytegenau wiederhergestellt. Weitere geprüfte Beispiel-Rohbilder bleiben
erhalten, wenn kein gleichwertiges Vergleichsbild nachweisbar war.

Die gemeinsame Alpine-Dev-VHDX ist auf D: gespeichert. Freie Dateisystemblöcke
in Alpine-Dev sind ein eigener Messwert. Die VHDX wurde im laufenden Betrieb
erhalten. Einzigartige Prüfausgaben, Header, Bibliotheken, Bundles, aktive SDKs,
OpenGL-/Vulkan-Fehlerbelege und lokale Quell-Worktrees bleiben verfügbar.

## Wiederherstellung und künftige Aufbewahrung

Die Pfade, SHA-256, CTest-Belege und Wiederherstellungsorte stehen unter
`D:/NexaCloud-Development/worktrees/depot/test/three-project-storage-20261122`.
Für Windows sind `nexaui-notes.json` und `nexaui-removed.jsonl`, für Alpine-Dev
`linux-nexaui-notes.json` und `linux-nexaui-removed.jsonl` maßgeblich.
`linux-nexaui-archive-removed.jsonl` ordnet die entfernten nativen Dateien dem
jeweiligen Archivmitglied und dessen SHA-256 zu. Das Archiv hat SHA-256
`20af36191852d9a9a59b60be1d4e4e249a8d01ed532f807519be20522919cbe2`.
Ein benötigtes Mitglied in einen neuen Ausgabeordner entpacken und die
Dateiprüfsumme mit dem Eintrag abgleichen. Laufzeitdateien dabei mit den
Archivberechtigungen wiederherstellen.
Die Build-Konfigurationen nennen Quelle, Generator, Cache-Hash und Testanzahl.
`cmake --build <Buildverzeichnis> --config <Konfiguration>` stellt die
Zwischenausgabe mit dem erhaltenen Cache wieder her. Unter Ninja gilt die
Konfiguration aus `CMakeCache.txt`. Die zugehörigen kompakten CTest-Berichte und
Laufzeitdateien bleiben im historischen Ordner.

Nach Ende einer Prüfung pro Plattform den Quell- und Binärhash, Testkommando,
Exitcode und konkrete Abweichungen sichern. Ausgabeordner und Archivmitglieder
im Bericht verlinken. Pro unabhängig geprüftem visuellen Zustand eine Aufnahme
verwenden. Lose ergebnisgleiche Kopien nach verifiziertem Archiv- oder
Bildvergleich entfernen. Offene Fehler und Baselines behalten ihren eigenen
Prüfbeleg. Überschriebene SDK-Zwischendateien bei Abschluss ihres Verbrauchers
bereinigen.
