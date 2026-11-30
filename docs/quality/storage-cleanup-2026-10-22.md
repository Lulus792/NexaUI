# Speicherbereinigung — 22. Oktober 2026

Ausdrücklicher Nutzerauftrag: die drei Projekte auf D: durchgehen und nachweislich
entbehrliche Dateien löschen. Abschluss: 2026-10-22T20:02:55+02:00.

Hier wurden **386** Git-ignorierte Compiler-/Linker-
Zwischendateien bzw. Python-Bytecode-Caches aus ausgewählten gewöhnlichen
Buildbäumen entfernt: **34,418,948 Bytes (32.82 MiB)**.
Alle Kandidaten waren älter als 20.10.2026, 00:00 Europe/Berlin. Dateigenaues
PowerShell-Löschen nach Prüfung von Projektgrenze, Verknüpfungen, Dateityp,
Größe, Änderungszeit und laufenden Arbeiten; keine rekursive Verzeichnislöschung.

Quellen, lokale Änderungen, Nutzdaten/Experimente, Git/Worktrees, Programme,
Debug-Symbole, Bibliotheken/Offline-Abhängigkeiten, Referenz-/Dokumentationsbilder,
Testbilder, eingefrorene Prüfungen und Fehlerbelege bleiben erhalten.
`Physim/build/native`, `NexaUI/out` und die gemeinsame Alpine-Dev-VHDX wurden
nicht bereinigt. Keine fremde laufende Arbeit wurde beendet oder unterbrochen.

Vor dem Anlegen dieser Wartungsnotiz: 797 eigene
Git-verfolgte/nicht ignorierte Dateien SHA-256-geprüft, keine fehlend oder
inhaltlich verändert; Git-Index ebenfalls hashgleich. Kein Anwendungscode geändert,
keine neuen Produkt-/GUI-/Plattformtests oder Commits/Pushes ausgeführt.
Beim nächsten Build werden die entfernten Zwischendateien neu erzeugt.

Der vollständige lokale Bericht mit Umfang, exakten Befehlen, Ergebnissen und
Grenzen liegt unter `D:/NexaCloud/docs/STORAGE_CLEANUP_2026-10-22.md`;
die dateigenaue Löschliste und Integritätsbelege unter
`D:/NexaCloud/artifacts/storage-cleanup-20261022/`.
