Sterowanie prędkością silnika DC za pomocą Arduino UNO
📌 Opis projektu

Projekt przedstawia układ sterowania prędkością obrotową silnika prądu stałego (DC) z wykorzystaniem mikrokontrolera Arduino UNO.

Układ został zaprojektowany i wykonany w środowisku Tinkercad Circuits.

Regulacja prędkości odbywa się za pomocą potencjometru. Zmiana jego położenia wpływa na wartość sygnału PWM, który steruje tranzystorem, a tym samym prędkością silnika.

Dodatkowo projekt wykorzystuje wyświetlacz LCD do prezentowania aktualnie zadanej wartości obrotów oraz oscyloskop do obserwacji przebiegu prostokątnego PWM.

🎯 Cel projektu

Celem projektu jest:

Sterowanie prędkością silnika DC za pomocą potencjometru.
Regulacja wartości zadanej w zakresie od 0 do 50 RPM.
Wykorzystanie sygnału PWM do regulacji mocy dostarczanej do silnika.
Wyświetlanie zadanej prędkości na ekranie LCD.
Obserwacja zmian sygnału PWM na oscyloskopie.
Poznanie praktycznego zastosowania tranzystora w układzie sterowania silnikiem.
🧰 Wykorzystane elementy
Arduino UNO
Potencjometr
Wyświetlacz LCD 16x2 z interfejsem I2C
Silnik prądu stałego (DC)
Tranzystor NPN
Rezystor
Dioda zabezpieczająca
Oscyloskop
Przewody połączeniowe
⚙️ Zasada działania

Potencjometr odpowiada za regulację prędkości silnika.

Arduino UNO odczytuje wartość analogową z potencjometru za pomocą wejścia A0. Następnie przelicza ją na wartość zadaną z zakresu 0–50 RPM.

Na podstawie odczytu mikrokontroler generuje sygnał PWM (Pulse Width Modulation), który steruje tranzystorem.

Tranzystor pełni funkcję elektronicznego przełącznika umożliwiającego sterowanie silnikiem.

Regulacja potencjometrem
Obrót w lewo – zmniejszenie wartości zadanej i zmniejszenie wypełnienia PWM.
Obrót w prawo – zwiększenie wartości zadanej i zwiększenie wypełnienia PWM.
Pozycja minimalna – silnik zatrzymuje się.
Pozycja maksymalna – maksymalna wartość zadana 50 RPM.
📟 Wyświetlacz LCD

Wyświetlacz LCD prezentuje:

Aktualną wartość zadaną obrotów (RPM).
Procentowe wypełnienie sygnału PWM.
📈 Oscyloskop

Oscyloskop służy do obserwacji sygnału prostokątnego PWM generowanego przez Arduino.

Podczas obracania potencjometrem można zaobserwować zmianę szerokości impulsów:

Małe wypełnienie – krótkie impulsy.
Średnie wypełnienie – impulsy o średniej szerokości.
Duże wypełnienie – długie impulsy.

Częstotliwość sygnału PWM pozostaje zasadniczo stała, natomiast zmienia się jego wypełnienie.

🔌 Wykorzystane piny Arduino UNO
Element	Pin Arduino
Potencjometr – środkowa nóżka	A0
Sterowanie tranzystorem	D9
LCD – SDA	A4
LCD – SCL	A5
Zasilanie	5V
Masa	GND

Oscyloskop:

Sonda pomiarowa – pin D9.
Masa sondy – GND.
💻 Technologie i środowisko
Arduino IDE
Tinkercad Circuits
Język programowania C/C++
Komunikacja I2C
Modulacja szerokości impulsu PWM
🚀 Możliwości rozbudowy

Projekt można rozbudować o:

Pomiar rzeczywistej prędkości obrotowej silnika.
Czujnik Halla lub enkoder.
Regulację automatyczną z wykorzystaniem regulatora PID.
Porównanie wartości zadanej i rzeczywistej RPM.
Dodatkowe funkcje prezentowane na wyświetlaczu LCD.
📌 Podsumowanie

Projekt pozwala poznać podstawy sterowania silnikiem prądu stałego za pomocą Arduino UNO.

Dzięki wykorzystaniu potencjometru, sygnału PWM, tranzystora, wyświetlacza LCD i oscyloskopu możliwe jest obserwowanie zależności pomiędzy zmianą wartości zadanej a sterowaniem silnikiem.

Projekt został wykonany w środowisku Tinkercad Circuits i może stanowić podstawę do dalszej nauki elektroniki oraz programowania mikrokontrolerów.

Autor: [Twoje imię]
Platforma: Arduino UNO
Symulator: Tinkercad Circuits
Zakres regulacji: 0–50 RPM
