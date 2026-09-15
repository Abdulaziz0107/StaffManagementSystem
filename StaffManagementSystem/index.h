#pragma once
#include "Dashboard.h"
namespace StaffManagementSystem {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
    using namespace System::Data::OleDb;
	using namespace System::Drawing;

	/// <summary>
	/// —водка дл€ index
	/// </summary>
	public ref class index : public System::Windows::Forms::Form
	{
	public:
		index(void)
		{
			InitializeComponent();
			//
			//TODO: добавьте код конструктора
			//
		}

	protected:
		/// <summary>
		/// ќсвободить все используемые ресурсы.
		/// </summary>
		~index()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Panel^ LeftPanel;
	private: System::Windows::Forms::Panel^ RightPanel;
	private: System::Windows::Forms::PictureBox^ pictureBox1;
	private: System::Windows::Forms::Label^ LoginLabel;

	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::TextBox^ Password_input;

	private: System::Windows::Forms::TextBox^ Login_input;

	private: System::Windows::Forms::Label^ PasswordLabel;
	private: System::Windows::Forms::Button^ BtnLogin;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ error_label;
	private: System::Windows::Forms::PictureBox^ hide_password;

	private: System::Windows::Forms::PictureBox^ show_password;







	protected:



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
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(index::typeid));
			this->LeftPanel = (gcnew System::Windows::Forms::Panel());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
			this->RightPanel = (gcnew System::Windows::Forms::Panel());
			this->hide_password = (gcnew System::Windows::Forms::PictureBox());
			this->show_password = (gcnew System::Windows::Forms::PictureBox());
			this->error_label = (gcnew System::Windows::Forms::Label());
			this->BtnLogin = (gcnew System::Windows::Forms::Button());
			this->Password_input = (gcnew System::Windows::Forms::TextBox());
			this->Login_input = (gcnew System::Windows::Forms::TextBox());
			this->PasswordLabel = (gcnew System::Windows::Forms::Label());
			this->LoginLabel = (gcnew System::Windows::Forms::Label());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->LeftPanel->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
			this->RightPanel->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->hide_password))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->show_password))->BeginInit();
			this->SuspendLayout();
			// 
			// LeftPanel
			// 
			this->LeftPanel->BackColor = System::Drawing::Color::MidnightBlue;
			this->LeftPanel->Controls->Add(this->label3);
			this->LeftPanel->Controls->Add(this->label2);
			this->LeftPanel->Controls->Add(this->pictureBox1);
			this->LeftPanel->Dock = System::Windows::Forms::DockStyle::Left;
			this->LeftPanel->Location = System::Drawing::Point(0, 0);
			this->LeftPanel->Name = L"LeftPanel";
			this->LeftPanel->Size = System::Drawing::Size(420, 453);
			this->LeftPanel->TabIndex = 0;
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 18, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label3->ForeColor = System::Drawing::Color::White;
			this->label3->Location = System::Drawing::Point(167, 106);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(94, 41);
			this->label3->TabIndex = 1;
			this->label3->Text = L"tizimi";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 18, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label2->ForeColor = System::Drawing::Color::White;
			this->label2->Location = System::Drawing::Point(68, 71);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(295, 41);
			this->label2->TabIndex = 1;
			this->label2->Text = L"Xodimlar boshqaruv";
			// 
			// pictureBox1
			// 
			this->pictureBox1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox1.Image")));
			this->pictureBox1->Location = System::Drawing::Point(130, 145);
			this->pictureBox1->Name = L"pictureBox1";
			this->pictureBox1->Size = System::Drawing::Size(160, 160);
			this->pictureBox1->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox1->TabIndex = 0;
			this->pictureBox1->TabStop = false;
			// 
			// RightPanel
			// 
			this->RightPanel->BackColor = System::Drawing::Color::White;
			this->RightPanel->Controls->Add(this->hide_password);
			this->RightPanel->Controls->Add(this->show_password);
			this->RightPanel->Controls->Add(this->error_label);
			this->RightPanel->Controls->Add(this->BtnLogin);
			this->RightPanel->Controls->Add(this->Password_input);
			this->RightPanel->Controls->Add(this->Login_input);
			this->RightPanel->Controls->Add(this->PasswordLabel);
			this->RightPanel->Controls->Add(this->LoginLabel);
			this->RightPanel->Controls->Add(this->label1);
			this->RightPanel->Dock = System::Windows::Forms::DockStyle::Fill;
			this->RightPanel->Location = System::Drawing::Point(420, 0);
			this->RightPanel->Name = L"RightPanel";
			this->RightPanel->Size = System::Drawing::Size(462, 453);
			this->RightPanel->TabIndex = 1;
			// 
			// hide_password
			// 
			this->hide_password->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"hide_password.Image")));
			this->hide_password->Location = System::Drawing::Point(337, 294);
			this->hide_password->Name = L"hide_password";
			this->hide_password->Size = System::Drawing::Size(24, 24);
			this->hide_password->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->hide_password->TabIndex = 8;
			this->hide_password->TabStop = false;
			this->hide_password->MouseClick += gcnew System::Windows::Forms::MouseEventHandler(this, &index::hide_showPassword);
			// 
			// show_password
			// 
			this->show_password->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"show_password.Image")));
			this->show_password->Location = System::Drawing::Point(337, 294);
			this->show_password->Name = L"show_password";
			this->show_password->Size = System::Drawing::Size(24, 24);
			this->show_password->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->show_password->TabIndex = 7;
			this->show_password->TabStop = false;
			this->show_password->MouseClick += gcnew System::Windows::Forms::MouseEventHandler(this, &index::hide_showPassword);
			// 
			// error_label
			// 
			this->error_label->AutoSize = true;
			this->error_label->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(192)),
				static_cast<System::Int32>(static_cast<System::Byte>(192)));
			this->error_label->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->error_label->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->error_label->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->error_label->ForeColor = System::Drawing::Color::Red;
			this->error_label->Location = System::Drawing::Point(111, 136);
			this->error_label->Name = L"error_label";
			this->error_label->Size = System::Drawing::Size(2, 25);
			this->error_label->TabIndex = 6;
			this->error_label->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			this->error_label->Visible = false;
			// 
			// BtnLogin
			// 
			this->BtnLogin->BackColor = System::Drawing::Color::MidnightBlue;
			this->BtnLogin->Cursor = System::Windows::Forms::Cursors::Hand;
			this->BtnLogin->FlatAppearance->BorderSize = 0;
			this->BtnLogin->FlatAppearance->MouseDownBackColor = System::Drawing::Color::RoyalBlue;
			this->BtnLogin->FlatAppearance->MouseOverBackColor = System::Drawing::Color::Navy;
			this->BtnLogin->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->BtnLogin->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->BtnLogin->ForeColor = System::Drawing::Color::White;
			this->BtnLogin->Location = System::Drawing::Point(97, 375);
			this->BtnLogin->Name = L"BtnLogin";
			this->BtnLogin->Size = System::Drawing::Size(270, 40);
			this->BtnLogin->TabIndex = 5;
			this->BtnLogin->Text = L"KIRISH";
			this->BtnLogin->UseVisualStyleBackColor = false;
			this->BtnLogin->Click += gcnew System::EventHandler(this, &index::BtnLogin_Click);
			// 
			// Password_input
			// 
			this->Password_input->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->Password_input->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 10.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->Password_input->ForeColor = System::Drawing::Color::Black;
			this->Password_input->Location = System::Drawing::Point(111, 290);
			this->Password_input->Name = L"Password_input";
			this->Password_input->Size = System::Drawing::Size(220, 31);
			this->Password_input->TabIndex = 4;
			this->Password_input->UseSystemPasswordChar = true;
			this->Password_input->Enter += gcnew System::EventHandler(this, &index::Password_input_Enter);
			this->Password_input->Leave += gcnew System::EventHandler(this, &index::Password_input_Leave);
			// 
			// Login_input
			// 
			this->Login_input->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->Login_input->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 10.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->Login_input->ForeColor = System::Drawing::Color::Black;
			this->Login_input->Location = System::Drawing::Point(111, 201);
			this->Login_input->Name = L"Login_input";
			this->Login_input->Size = System::Drawing::Size(220, 31);
			this->Login_input->TabIndex = 3;
			this->Login_input->Enter += gcnew System::EventHandler(this, &index::Login_input_Enter);
			this->Login_input->Leave += gcnew System::EventHandler(this, &index::Login_input_Leave);
			// 
			// PasswordLabel
			// 
			this->PasswordLabel->AutoSize = true;
			this->PasswordLabel->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->PasswordLabel->Location = System::Drawing::Point(107, 267);
			this->PasswordLabel->Name = L"PasswordLabel";
			this->PasswordLabel->Size = System::Drawing::Size(49, 23);
			this->PasswordLabel->TabIndex = 2;
			this->PasswordLabel->Text = L"Parol";
			// 
			// LoginLabel
			// 
			this->LoginLabel->AutoSize = true;
			this->LoginLabel->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->LoginLabel->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)));
			this->LoginLabel->Location = System::Drawing::Point(107, 178);
			this->LoginLabel->Name = L"LoginLabel";
			this->LoginLabel->Size = System::Drawing::Size(52, 23);
			this->LoginLabel->TabIndex = 1;
			this->LoginLabel->Text = L"Login";
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Segoe UI", 21, System::Drawing::FontStyle::Bold));
			this->label1->ForeColor = System::Drawing::Color::Black;
			this->label1->Location = System::Drawing::Point(99, 80);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(251, 47);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Tizimga kirish";
			// 
			// index
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(882, 453);
			this->Controls->Add(this->RightPanel);
			this->Controls->Add(this->LeftPanel);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedSingle;
			this->MaximizeBox = false;
			this->MaximumSize = System::Drawing::Size(900, 500);
			this->MinimumSize = System::Drawing::Size(900, 500);
			this->Name = L"index";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"StaffManagementSystem login";
			this->Load += gcnew System::EventHandler(this, &index::index_Load);
			this->LeftPanel->ResumeLayout(false);
			this->LeftPanel->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
			this->RightPanel->ResumeLayout(false);
			this->RightPanel->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->hide_password))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->show_password))->EndInit();
			this->ResumeLayout(false);

		}
#pragma endregion
private: System::Void index_Load(System::Object^ sender, System::EventArgs^ e) {
	Login_input->Text = "Foydalanuvchi nomi";
	Login_input->ForeColor = Color::Gray;
	Password_input->Text = "12345";
	Password_input->ForeColor = Color::Gray;
}
private: System::Void Login_input_Enter(System::Object^ sender, System::EventArgs^ e) {
	if (Login_input->Text == "Foydalanuvchi nomi") {
		Login_input->Text = "";
		Login_input->ForeColor = Color::Black;
	}

}
private: System::Void Password_input_Enter(System::Object^ sender, System::EventArgs^ e) {
	if (Password_input->Text == "12345") {
		Password_input->Text = "";
		Password_input->ForeColor = Color::Black;

	}
}
private: System::Void Login_input_Leave(System::Object^ sender, System::EventArgs^ e) {
	if (Login_input->Text == "") {
		Login_input->Text = "Foydalanuvchi nomi";
		Login_input->ForeColor = Color::Gray;
		Login_input->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.5F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
			static_cast<System::Byte>(0)));
	}
}
private: System::Void Password_input_Leave(System::Object^ sender, System::EventArgs^ e) {
	if (Password_input->Text == "") {
		if (Password_input->UseSystemPasswordChar == false) {
			Password_input->Text = "";
			Password_input->ForeColor = Color::Black;
			Password_input->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
		}
		else {
			Password_input->Text = "12345";
			Password_input->ForeColor = Color::Gray;
			Password_input->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
		}
	}
	
}
private: System::Void BtnLogin_Click(System::Object^ sender, System::EventArgs^ e) {
	String^ key = "admin";
	if (Login_input->Text == "Foydalanuvchi nomi" && Password_input->Text == "12345") {
		error_label->Visible = true;
		error_label->Text = "Iltimos, maydonni to'ldiring.";
	}
	else if ((Login_input->Text != key || Password_input->Text != key)) {
		if (Login_input->Text != key && Password_input->Text == key) {
			error_label->Visible = true;
			error_label->Text = "Login xato kiritildi.";
		}
		else if (Password_input->Text != key && Login_input->Text == key) {
			error_label->Visible = true;
			error_label->Text = "Parol xato kiritildi.";
		}
		else {
			error_label->Visible = true;
			error_label->Text = "Ma'lumotlar noto'g'ri kiritildi.";
		}
	}
	else {
		this->Hide();
		Dashboard^ dashForm = gcnew Dashboard();
		dashForm->ShowDialog();
		this->Close();
	}
}
private: System::Void hide_showPassword(System::Object^ sender, System::Windows::Forms::MouseEventArgs^ e) {
	if (Password_input->UseSystemPasswordChar == true) {

		show_password->Visible = true;
		hide_password->Visible = false;
		Password_input->UseSystemPasswordChar = false;
		if (Password_input->Text == "12345") {
			Password_input->Text = ""; // ochiq holatda yoziladi
		}
		Password_input->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
			static_cast<System::Byte>(0)));
		Password_input->ForeColor = Color::Black;

	}
	else {
		Password_input->UseSystemPasswordChar = true;
		show_password->Visible = false;
		hide_password->Visible = true;
		//Password_input->Text = ""; // yashiringan holatda yoziladi
		Password_input->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
			static_cast<System::Byte>(0)));
		Password_input->ForeColor = Color::Black;
		if (Password_input->Text == "") {
			Password_input->Text = "12345";
			Password_input->ForeColor = Color::Gray;
		}
	}
}
};
}
