#include "MyForm.h"

using namespace System;
using namespace System::Windows::Forms;

[STAThreadAttribute]
int main(array<String^>^ args) {
	Application::SetCompatibleTextRenderingDefault(false);
	Application::EnableVisualStyles();
	BoostChecker::MyForm form;
	Application::Run(% form);

}

void changeImg(System::Object^ obj, String^ path) {
	PictureBox^ img = safe_cast<PictureBox^>(obj);

	System::Reflection::Assembly^ assembly = System::Reflection::Assembly::GetExecutingAssembly();
	System::IO::Stream^ stream = assembly->GetManifestResourceStream(path);

	img->SizeMode = PictureBoxSizeMode::Zoom;
	img->Image = System::Drawing::Image::FromStream(stream);
}

System::Void BoostChecker::MyForm::Check_Click(System::Object^ sender, System::EventArgs^ e) {
	if (IDValue->Text == "") {
		return System::Void();
	}
	
	try {
		StreamReader^ boostR = gcnew StreamReader("бущенные.txt");

		String^ accaunt_id;
		bool found = false;
		while ((accaunt_id = boostR->ReadLine()) != nullptr) {
			if (accaunt_id == IDValue->Text) {
				this->Result->Text = "Аккаунт " + this->IDValue->Text + " найден. (Бущенный)";
				changeImg(this->ResultImg, "check.png");
				found = true;
				break;
			}
		}

		if (!found) {
			this->Result->Text = "Аккаунт " + this->IDValue->Text + " не найден.";
			changeImg(this->ResultImg, "X.png");
		}

		boostR->Close();
	}
	catch (Exception^ ex) {
		MessageBox::Show(ex->Message);
	}

	return System::Void();
}

System::Void BoostChecker::MyForm::IDValue_KeyPress(System::Object^ sender, System::Windows::Forms::KeyPressEventArgs^ e) {
	if (!Char::IsDigit(e->KeyChar) && !Char::IsControl(e->KeyChar)) {
		e->Handled = true;
	}
}

System::Void BoostChecker::MyForm::Add_Click(System::Object^ sender, System::EventArgs^ e)
{
	if (IDValue->Text == "") {
		return System::Void();
	}

	try {
		StreamReader^ boostR = gcnew StreamReader("бущенные.txt");

		String^ accaunt_id;
		bool found = false;
		while ((accaunt_id = boostR->ReadLine()) != nullptr) {
			if (accaunt_id == IDValue->Text) {
				found = true;
				break;
			}
		}

		boostR->Close();

		if (!found) {
			StreamWriter^ boost = gcnew StreamWriter("бущенные.txt", true);

			boost->Write(IDValue->Text + "\n");
			this->Result->Text = "Аккаунт " + this->IDValue->Text + " добавлен.";
			changeImg(this->ResultImg, "info.png");

			boost->Close();
		}
		else {
			this->Result->Text = "Аккаунт " + this->IDValue->Text + " уже есть.";
			changeImg(this->ResultImg, "info.png");
		}
	}
	catch (Exception^ ex) {
		MessageBox::Show(ex->Message);
	}

	return System::Void();
}

System::Void BoostChecker::MyForm::IDValue_TextChanged(System::Object^ sender, System::EventArgs^ e)
{
	String^ CorrectLine = "";
	int difPos = 0;
	for (int i = 0; i < this->IDValue->Text->Length; i++) {
		if (Char::IsDigit(this->IDValue->Text[i])) {
			CorrectLine += this->IDValue->Text[i];
		}
		else {
			difPos++;
		}
	}

	difPos = this->IDValue->SelectionStart - difPos;
	this->IDValue->Text = CorrectLine;
	this->IDValue->SelectionStart = difPos;
	

	return System::Void();
}

System::Void BoostChecker::MyForm::MyForm_KeyDown(System::Object^ sender, System::Windows::Forms::KeyEventArgs^ e)
{
	if (e->KeyCode == Keys::Enter) {
		this->Check->PerformClick();
		e->SuppressKeyPress = true;
	}

	if (e->KeyCode == Keys::Escape) {
		this->Close();
	}

	return System::Void();
}
