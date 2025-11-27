#pragma once
#include "menu.h"
#include "menuAdmin.h"  

namespace zoologico {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class login : public System::Windows::Forms::Form
	{
	public:
		login(void)
		{
			InitializeComponent();
		}

	protected:
		~login()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::TextBox^ usuario;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::TextBox^ contraseña;
	private: System::Windows::Forms::Button^ btnlogin;

	private:
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->usuario = (gcnew System::Windows::Forms::TextBox());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->contraseña = (gcnew System::Windows::Forms::TextBox());
			this->btnlogin = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// usuario
			// 
			this->usuario->Location = System::Drawing::Point(215, 91);
			this->usuario->Name = L"usuario";
			this->usuario->RightToLeft = System::Windows::Forms::RightToLeft::Yes;
			this->usuario->Size = System::Drawing::Size(100, 22);
			this->usuario->TabIndex = 0;
			this->usuario->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(212, 72);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(51, 16);
			this->label1->TabIndex = 1;
			this->label1->Text = L"usuario";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(212, 163);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(74, 16);
			this->label2->TabIndex = 3;
			this->label2->Text = L"contraseña";
			// 
			// contraseña
			// 
			this->contraseña->Location = System::Drawing::Point(205, 193);
			this->contraseña->Name = L"contraseña";
			this->contraseña->Size = System::Drawing::Size(100, 22);
			this->contraseña->TabIndex = 2;
			this->contraseña->UseSystemPasswordChar = true;
			// 
			// btnlogin
			// 
			this->btnlogin->Location = System::Drawing::Point(127, 251);
			this->btnlogin->Name = L"btnlogin";
			this->btnlogin->Size = System::Drawing::Size(81, 33);
			this->btnlogin->TabIndex = 4;
			this->btnlogin->Text = L"login";
			this->btnlogin->UseVisualStyleBackColor = true;
			this->btnlogin->Click += gcnew System::EventHandler(this, &login::btnlogin_Click_1);
			// 
			// login
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(255)),
				static_cast<System::Int32>(static_cast<System::Byte>(192)));
			this->ClientSize = System::Drawing::Size(606, 390);
			this->Controls->Add(this->btnlogin);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->contraseña);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->usuario);
			this->Name = L"login";
			this->Text = L"login";
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

	private:
		System::Void comboBox1_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
		}

		System::Void btnlogin_Click(System::Object^ sender, System::EventArgs^ e) {
		}

	private: System::Void btnlogin_Click_1(System::Object^ sender, System::EventArgs^ e) {
		// Validar credenciales
		String^ user = this->usuario->Text;
		String^ pass = this->contraseña->Text;

		// Validar usuario normal
		if (user->Equals("usuario", StringComparison::OrdinalIgnoreCase) &&
			pass->Equals("1234"))  // Contraseña para usuario normal
		{
			// Abrir menú de usuario normal
			menu^ menu1 = gcnew menu();
			menu1->Show();
			this->Hide();
		}
		// Validar administrador
		else if (user->Equals("administracion", StringComparison::OrdinalIgnoreCase) &&
			pass->Equals("admin123"))  // Contraseña para administrador
		{
			// Abrir menú de administración
			menuAdmin^ adminForm = gcnew menuAdmin();
			adminForm->Show();
			this->Hide();
		}
		else
		{
			// Credenciales incorrectas
			MessageBox::Show("Usuario o contraseña incorrectos", "Error de login",
				MessageBoxButtons::OK, MessageBoxIcon::Error);

			// Limpiar campos
			this->usuario->Text = "";
			this->contraseña->Text = "";
			this->usuario->Focus();
		}
	}
	};
}