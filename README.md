# Robot suiveur de ligne (Robotique)

Projet de groupe — **en cours, 2026**
Master 2 IISE, Université Ibn Zohr

Conception d'un robot autonome suiveur de ligne à base d'**Arduino**.

## Objectif
Concevoir un robot capable de suivre une ligne noire sur fond clair de façon autonome, en ajustant sa trajectoire en temps réel.

## Technologies
- **Microcontrôleur :** Arduino
- **Capteurs :** capteurs infrarouges (détection de ligne)
- **Actionneurs :** moteurs DC + driver
- **Langage :** C++ (Arduino)
- **Outils :** Proteus

## Structure
```
robot-suiveur-ligne/
├── src/
│   └── main.ino          # Code principal Arduino (à compléter avec ton code)
├── docs/
│   └── schema.md         # Schéma de câblage / châssis
└── README.md
```

## Installation
1. Installer Arduino IDE
2. Ouvrir `src/main.ino`
3. Brancher l'Arduino et téléverser le code

## Fonctionnement
1. Les capteurs IR lisent la ligne
2. Le programme décide de tourner à gauche, à droite ou d'avancer
3. Les moteurs ajustent la vitesse en conséquence

## Fonctionnalités
- [x] Suivi de ligne de base
- [ ] Calibration automatique des capteurs — à compléter
- [ ] Gestion des intersections / virages serrés — à compléter

## Auteur
Imad Addioui — Master 2 IISE
