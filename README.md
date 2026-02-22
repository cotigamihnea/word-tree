/* COTIGA Andrei Mihnea - 314CD */

TEMA 2

Continut arbore.c:

In acest fisier am implementat functiile necesare.
Prima data am inclus declararile.
Am implementat functiile de creare a unui arbore si a unui nod.

Urmatoarea functie este cea de inserare a unei litere, unde mai intai verific
daca litera este $ ca sa tratez cazul pe care nu ma pot baza pe codul ASCII, dupa verific
daca litera nu exista, iar daca nu exista o adaug in arbore si ii fac legaturile.

In functia de inserare a cuvintelor am apelat functia de adaugare a unei litere, mai intai
copiind cuvantul in alt vector pe care il pot marginiza, dupa parcurgandu-l invers si adaugand
cate o litera pe rand, urmand ca sa parcurg pointerul temp prin arbore.

Functia care numara frunzele este o functie recursiva simpla care verifica
existenta unei litere, la gasirea acesteia se incrementeaza un contor.

Functia care numara sufixele este asemanatoare, doar ca ea verifica in schimb
existenta caracterului $. Daca il gaseste, se incrementeaza un contor.

Functia care numara maximul de descendenti functioneaza asemanator, ea
contorizand atunci cand pointerul nu este null, iar la fiecare nod compara cu maximul si il
modifica daca este cazul.

Functia care ia numarul maxim de descendenti apeleaza pentru radacina functia anterioara.

In functia de verificare a aparitiei unui cuvant, iau fiecare litera si o caut in nod, 
iar printr-un pointer temp avansez in arbore. Daca pana la final nu exista litera respectiva,
dau return si modific variabila ok cu 0, iar daca ajung la final si exista $, ok va deveni 1.

Pentru afisare am 3 functii simple: una care afla nivelul maxim, una care afiseaza
un nivel si una care apeleaza afisarea nivelului pe care ma aflu de la radacina pana la
ultimul nivel.

Pentru eliberarea de memorie folosesc aceleasi functii, doar ca in loc sa afisez dau free.


Continut main.c:

Am inclus declararile.
Am declarat main-ul cu argv si argc pentru a putea citi din linia de comanda.
Am deschis fisierele si am declarat variabilele de care am nevoie.
Dupa verific daca argc-ul este 4 sau 5, deoarece task-ul 2 e diferit, iar in functie
de task citesc lucrurile de care am nevoie.
Apeland functia strcmp, verific in ce task trebuie sa ma incadrez si imi apelez
functiile corespunzatoare pentru a-mi crea arborele si a rezolva task-ul. (mai multe detalii in comentarii)
La final eliberez memoria, inchid fisierele si returnez 0.



Continut declarari.h:

Aici am declarat functiile si am implementat structura pentru un arobre, avand poineri
pentru copii si parinte, o variabila care sa retina nivelul si un string care sa retina
cuvantul/litera.


CONTINUT Makefile:

Aici am scris comenzi pentru a compila si rula programul, precum si pentru a sterge executabilul
creat.



BIBLIOGRAFIE:

https://www.stackoverflow.com/ - pentru ajutor la anumite functii
https://www.geeksforgeeks.org/ - pentru studierea unui arbore de sufixe si ce inseamna el
Laboratoarele de pe parcurs - pentru structurile de arbore si anumite functii
GitHub Copilot - foarte putin folosit la debugging pentru legaturi/pointeri
VSCode - pentru formatarea codului (am folosit functia format pentru coding style)

PS: 78/120 deoarece nu imi merge corespunzator functia de eliberare de memorie (probabil
din cauza altor factori) si pentru ca nu am reusit sa fac task 4 (desi chiar am incercat mult,
insa am sters tot) :(