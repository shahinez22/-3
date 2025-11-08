#ifndef Unit1H
#define Unit1H
//---------------------------------------------------------------------------

#include <System.Classes.hpp>
#include <Vcl.Controls.hpp>
#include <Vcl.StdCtrls.hpp>
#include <Vcl.Forms.hpp>

//---------------------------------------------------------------------------
// كلاس الحساب البنكي
class CompteBancaire {
private:
	String titulaire;
	float solde;

public:
	CompteBancaire(String nom, float soldeInitial) {
		titulaire = nom;
		solde = soldeInitial;
	}

	void deposer(float montant) {
		if (montant > 0)
			solde += montant;
	}

	bool retirer(float montant) {
		if (montant > 0 && solde >= montant) {
			solde -= montant;
			return true;
		}
		return false;
	}

	float getSolde() { return solde; }
	String getTitulaire() { return titulaire; }
};

//---------------------------------------------------------------------------
// كلاس الفورم
class TForm1 : public TForm
{
__published:	// مكونات الواجهة
	TLabel *Label1;
	TEdit *EditMontant;
	TLabel *Label2;
	TButton *BtnDeposer;

	void __fastcall BtnDeposerClick(TObject *Sender);
	void __fastcall FormDestroy(TObject *Sender);
	void __fastcall BtnRetirerClick(TObject *Sender);

private:
	CompteBancaire *compte;

public:
	__fastcall TForm1(TComponent* Owner);
	void UpdateSoldeDisplay();
};

//---------------------------------------------------------------------------
extern PACKAGE TForm1 *Form1;
//---------------------------------------------------------------------------
#endif

