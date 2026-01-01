/***********************************************************************
**  İSTANBUL 29 MAYIS ÜNİVERSİTESİ
**  BİLGİSAYAR VE BİLİŞİM BİLİMLERİ FAKÜLTESİ
**  BÜYÜK VERİ ANALİSTLİĞİ PR.
**  PROGRAMLAMAYA GİRİŞ DERSİ PROJESİ
**  2025-2026 GÜZ DÖNEMİ
**
**  ÖĞRENCİ ADI      : METEHAN KARAGÖL
**  ÖĞRENCİ NUMARASI : 300125015
***********************************************************************/

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

/* ===================== STRUCT TANIMLARI ===================== */

struct Oda
{
    int OdaNo;
    double Ucret;
};

struct Musteri
{
    int MusteriNo;
    string Ad;
    string Soyad;
    string TCKimlik;
};

struct Kayit
{
    int OdaNo;
    int MusteriNo;
};

/* ===================== FONKSİYON PROTOTİPLERİ ===================== */

void AnaMenu();
void OdaMenu();
void MusteriMenu();
void KayitMenu();

void OdaEkle();
void OdalariListele();

void MusteriEkle();
void MusterileriListele();

void OdaKaydiYap();

/* ===================== MAIN ===================== */

int main()
{
    AnaMenu();
    return 0;
}

/* ===================== MENÜLER ===================== */

void AnaMenu()
{
    int secim;

    do
    {
        cout << "\nOTEL ISLEMLERI\n";
        cout << "---------------------\n";
        cout << "1- Oda Islemleri\n";
        cout << "2- Musteri Islemleri\n";
        cout << "3- Oda Kayit Islemleri\n";
        cout << "99- Cikis\n";
        cout << "Seciminiz : ";
        cin >> secim;

        switch (secim)
        {
        case 1:
            OdaMenu();
            break;
        case 2:
            MusteriMenu();
            break;
        case 3:
            KayitMenu();
            break;
        case 99:
            cout << "Programdan cikiliyor...\n";
            break;
        default:
            cout << "Hatali Secim\n";
            cout << "Devam etmek icin Enter'a basin...";
            cin.ignore();
            cin.get();
        }
    } while (secim != 99);
}

void OdaMenu()
{
    int secim;

    do
    {
        cout << "\nODA ISLEMLERI\n";
        cout << "---------------------\n";
        cout << "1- Oda Ekle\n";
        cout << "2- Odalari Listele\n";
        cout << "99- Ust Menu\n";
        cout << "Seciminiz : ";
        cin >> secim;

        switch (secim)
        {
        case 1:
            OdaEkle();
            break;
        case 2:
            OdalariListele();
            break;
        case 99:
            break;
        default:
            cout << "Hatali Secim\n";
            cout << "Devam etmek icin Enter'a basin...";
            cin.ignore();
            cin.get();
        }
    } while (secim != 99);
}

void MusteriMenu()
{
    int secim;

    do
    {
        cout << "\nMUSTERI ISLEMLERI\n";
        cout << "---------------------\n";
        cout << "1- Musteri Ekle\n";
        cout << "2- Musterileri Listele\n";
        cout << "99- Ust Menu\n";
        cout << "Seciminiz : ";
        cin >> secim;

        switch (secim)
        {
        case 1:
            MusteriEkle();
            break;
        case 2:
            MusterileriListele();
            break;
        case 99:
            break;
        default:
            cout << "Hatali Secim\n";
            cout << "Devam etmek icin Enter'a basin...";
            cin.ignore();
            cin.get();
        }
    } while (secim != 99);
}

void KayitMenu()
{
    int secim;

    do
    {
        cout << "\nODA KAYIT ISLEMLERI\n";
        cout << "---------------------\n";
        cout << "1- Odaya Musteri Kaydi Yap\n";
        cout << "99- Ust Menu\n";
        cout << "Seciminiz : ";
        cin >> secim;

        switch (secim)
        {
        case 1:
            OdaKaydiYap();
            break;
        case 99:
            break;
        default:
            cout << "Hatali Secim\n";
            cout << "Devam etmek icin Enter'a basin...";
            cin.ignore();
            cin.get();
        }
    } while (secim != 99);
}

/* ===================== ODA ISLEMLERI ===================== */

void OdaEkle()
{
    ofstream dosya("odalar.txt", ios::app);
    Oda yeniOda;

    cout << "Oda Numarasi : ";
    cin >> yeniOda.OdaNo;

    cout << "Oda Ucreti : ";
    cin >> yeniOda.Ucret;

    dosya << yeniOda.OdaNo << " " << yeniOda.Ucret << endl;
    dosya.close();

    cout << "Oda basariyla eklendi.\n";
}

void OdalariListele()
{
    ifstream dosya("odalar.txt");
    Oda oda;

    cout << "\nODA LISTESI\n";
    cout << "---------------------\n";

    while (dosya >> oda.OdaNo >> oda.Ucret)
    {
        cout << "Oda No : " << oda.OdaNo
            << " | Ucret : " << oda.Ucret << endl;
    }

    dosya.close();
}

/* ===================== MUSTERI ISLEMLERI ===================== */

void MusteriEkle()
{
    ofstream dosya("musteriler.txt", ios::app);
    Musteri musteri;

    cout << "Musteri No : ";
    cin >> musteri.MusteriNo;

    cout << "Ad : ";
    cin >> musteri.Ad;

    cout << "Soyad : ";
    cin >> musteri.Soyad;

    cout << "TC Kimlik No : ";
    cin >> musteri.TCKimlik;

    dosya << musteri.MusteriNo << " "
        << musteri.Ad << " "
        << musteri.Soyad << " "
        << musteri.TCKimlik << endl;

    dosya.close();
    cout << "Musteri basariyla eklendi.\n";
}

void MusterileriListele()
{
    ifstream dosya("musteriler.txt");
    Musteri musteri;

    cout << "\nMUSTERI LISTESI\n";
    cout << "---------------------\n";

    while (dosya >> musteri.MusteriNo >> musteri.Ad >> musteri.Soyad >> musteri.TCKimlik)
    {
        cout << "No : " << musteri.MusteriNo
            << " | Ad Soyad : " << musteri.Ad << " " << musteri.Soyad
            << " | TC : " << musteri.TCKimlik << endl;
    }

    dosya.close();
}

/* ===================== KAYIT ISLEMLERI ===================== */

void OdaKaydiYap()
{
    ofstream dosya("kayitlar.txt", ios::app);
    Kayit kayit;

    cout << "Oda Numarasi : ";
    cin >> kayit.OdaNo;

    cout << "Musteri Numarasi : ";
    cin >> kayit.MusteriNo;

    dosya << kayit.OdaNo << " " << kayit.MusteriNo << endl;
    dosya.close();

    cout << "Odaya musteri kaydi basariyla yapildi.\n";
}
