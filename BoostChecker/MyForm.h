#pragma once

namespace BoostChecker {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace System::Reflection;
	using namespace System::IO;

	/// <summary>
	/// —водка дл€ MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();
			this->Icon = System::Drawing::Icon::ExtractAssociatedIcon(Application::ExecutablePath);
			//
			//TODO: добавьте код конструктора
			//
		}

	protected:
		/// <summary>
		/// ќсвободить все используемые ресурсы.
		/// </summary>
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Button^ Check;
	protected:

	private: System::Windows::Forms::Label^ AccountID;
	private: System::Windows::Forms::TextBox^ IDValue;
	private: System::Windows::Forms::PictureBox^ ResultImg;
	private: System::Windows::Forms::Label^ Result;
	private: System::Windows::Forms::Button^ Add;





	protected:

	private:
		/// <summary>
		/// ќб€зательна€ переменна€ конструктора.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// “ребуемый метод дл€ поддержки конструктора Ч не измен€йте 
		/// содержимое этого метода с помощью редактора кода.
		/// </summary>
		void InitializeComponent(void)
		{
			this->Check = (gcnew System::Windows::Forms::Button());
			this->AccountID = (gcnew System::Windows::Forms::Label());
			this->IDValue = (gcnew System::Windows::Forms::TextBox());
			this->ResultImg = (gcnew System::Windows::Forms::PictureBox());
			this->Result = (gcnew System::Windows::Forms::Label());
			this->Add = (gcnew System::Windows::Forms::Button());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->ResultImg))->BeginInit();
			this->SuspendLayout();
			// 
			// Check
			// 
			this->Check->Location = System::Drawing::Point(133, 24);
			this->Check->Name = L"Check";
			this->Check->Size = System::Drawing::Size(51, 23);
			this->Check->TabIndex = 1;
			this->Check->Text = L"Check";
			this->Check->UseVisualStyleBackColor = true;
			this->Check->Click += gcnew System::EventHandler(this, &MyForm::Check_Click);
			// 
			// AccountID
			// 
			this->AccountID->AutoSize = true;
			this->AccountID->Location = System::Drawing::Point(8, 8);
			this->AccountID->Name = L"AccountID";
			this->AccountID->Size = System::Drawing::Size(64, 13);
			this->AccountID->TabIndex = 2;
			this->AccountID->Text = L"Account ID:";
			// 
			// IDValue
			// 
			this->IDValue->Location = System::Drawing::Point(11, 26);
			this->IDValue->Name = L"IDValue";
			this->IDValue->Size = System::Drawing::Size(116, 20);
			this->IDValue->TabIndex = 0;
			this->IDValue->TextChanged += gcnew System::EventHandler(this, &MyForm::IDValue_TextChanged);
			this->IDValue->KeyPress += gcnew System::Windows::Forms::KeyPressEventHandler(this, &MyForm::IDValue_KeyPress);
			// 
			// ResultImg
			// 
			this->ResultImg->Location = System::Drawing::Point(12, 52);
			this->ResultImg->Name = L"ResultImg";
			this->ResultImg->Size = System::Drawing::Size(32, 32);
			this->ResultImg->TabIndex = 6;
			this->ResultImg->TabStop = false;
			// 
			// Result
			// 
			this->Result->AutoSize = true;
			this->Result->Location = System::Drawing::Point(50, 61);
			this->Result->Name = L"Result";
			this->Result->Size = System::Drawing::Size(0, 13);
			this->Result->TabIndex = 7;
			// 
			// Add
			// 
			this->Add->Location = System::Drawing::Point(190, 24);
			this->Add->Name = L"Add";
			this->Add->Size = System::Drawing::Size(54, 22);
			this->Add->TabIndex = 8;
			this->Add->Text = L"Add";
			this->Add->UseVisualStyleBackColor = true;
			this->Add->Click += gcnew System::EventHandler(this, &MyForm::Add_Click);
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(256, 104);
			this->Controls->Add(this->Add);
			this->Controls->Add(this->Result);
			this->Controls->Add(this->ResultImg);
			this->Controls->Add(this->IDValue);
			this->Controls->Add(this->AccountID);
			this->Controls->Add(this->Check);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedSingle;
			this->KeyPreview = true;
			this->Name = L"MyForm";
			this->Text = L"Boost Checker";
			this->KeyDown += gcnew System::Windows::Forms::KeyEventHandler(this, &MyForm::MyForm_KeyDown);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->ResultImg))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void Check_Click(System::Object^ sender, System::EventArgs^ e);	
	private: System::Void IDValue_KeyPress(System::Object^ sender, System::Windows::Forms::KeyPressEventArgs^ e);
	private: System::Void Add_Click(System::Object^ sender, System::EventArgs^ e);
	private: System::Void IDValue_TextChanged(System::Object^ sender, System::EventArgs^ e);
	private: System::Void MyForm_KeyDown(System::Object^ sender, System::Windows::Forms::KeyEventArgs^ e);
};
}
