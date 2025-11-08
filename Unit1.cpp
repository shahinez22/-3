#include <vcl.h>
#pragma hdrstop

#include "Unit1.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm1 *Form1;

//---------------------------------------------------------------------------
// المُنشئ
__fastcall TForm1::TForm1(TComponent* Owner)
	: TForm(Owner)
{
	compte = new CompteBancaire("شاهيناز", 1000.0);
	UpdateSoldeDisplay();
}

//---------------------------------------------------------------------------
// تحديث عرض الرصيد
void TForm1::UpdateSoldeDisplay()
{
	Label2->Caption = "الرصيد الحالي: " +
		FloatToStrF(compte->getSolde(), ffFixed, 8, 2) + " درهم";
}

//---------------------------------------------------------------------------
// زر الإيداع
void __fastcall TForm1::BtnDeposerClick(TObject *Sender)
{
	try {
		float montant = StrToFloat(EditMontant->Text);

		if (montant <= 0) {
			ShowMessage("❌ المبلغ يجب أن يكون موجباً");
			return;
		}

		compte->deposer(montant);
		UpdateSoldeDisplay();

		ShowMessage("✅ تم إيداع " + FloatToStrF(montant, ffFixed, 8, 2) +
			" درهم بنجاح.\nالرصيد الجديد: " +
			FloatToStrF(compte->getSolde(), ffFixed, 8, 2) + " درهم");

		EditMontant->Clear();
		EditMontant->SetFocus();
	}
	catch (...) {
		ShowMessage("⚠️ خطأ: الرجاء إدخال رقم صحيح");
	}
}
   //---------------------------------------------------------------------------


void __fastcall TForm1::BtnRetirerClick(TObject *Sender)
{
		try {
		float montant = StrToFloat(EditMontant->Text);

		if (montant <= 0) {
			ShowMessage("❌ المبلغ يجب أن يكون موجباً");
			return;
		}

		if (compte->retirer(montant)) {
			UpdateSoldeDisplay();
			ShowMessage("✅ تم سحب " + FloatToStrF(montant, ffFixed, 8, 2) +
				" درهم بنجاح.\nالرصيد الجديد: " +
				FloatToStrF(compte->getSolde(), ffFixed, 8, 2) + " درهم");
		}
		else {
			ShowMessage("❌ الرصيد غير كافٍ لإتمام العملية");
		}

		EditMontant->Clear();
		EditMontant->SetFocus();
	}
	catch (...) {
		ShowMessage("⚠️ خطأ: الرجاء إدخال رقم صحيح");
	}
}



//---------------------------------------------------------------------------
// تنظيف الذاكرة
void __fastcall TForm1::FormDestroy(TObject *Sender)
{
	delete compte;
	compte = nullptr;
}

