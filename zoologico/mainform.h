#pragma once
#include "login.h"
namespace zoologico {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Resumen de mainform
	/// </summary>
	public ref class mainform : public System::Windows::Forms::Form
	{
	public:
		mainform(void)
		{
			InitializeComponent();
			//
			//TODO: agregar código de constructor aquí
			//
		}

	protected:
		/// <summary>
		/// Limpiar los recursos que se estén usando.
		/// </summary>
		~mainform()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Button^ btninicio;
	private: System::Windows::Forms::Label^ label1;


	protected:

	protected:

	private:
		/// <summary>
		/// Variable del diseñador necesaria.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Método necesario para admitir el Diseñador. No se puede modificar
		/// el contenido de este método con el editor de código.
		/// </summary>
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(mainform::typeid));
			this->btninicio = (gcnew System::Windows::Forms::Button());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->SuspendLayout();
			// 
			// btninicio
			// 
			this->btninicio->Location = System::Drawing::Point(862, 389);
			this->btninicio->Name = L"btninicio";
			this->btninicio->Size = System::Drawing::Size(96, 37);
			this->btninicio->TabIndex = 0;
			this->btninicio->Text = L"inicio";
			this->btninicio->UseVisualStyleBackColor = true;
			this->btninicio->Click += gcnew System::EventHandler(this, &mainform::btninicio_Click_1);
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft YaHei UI", 19.8F, static_cast<System::Drawing::FontStyle>(((System::Drawing::FontStyle::Bold | System::Drawing::FontStyle::Italic)
				| System::Drawing::FontStyle::Underline)), System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(0)));
			this->label1->ForeColor = System::Drawing::Color::RosyBrown;
			this->label1->ImageAlign = System::Drawing::ContentAlignment::TopCenter;
			this->label1->Location = System::Drawing::Point(521, 64);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(394, 45);
			this->label1->TabIndex = 2;
			this->label1->Text = L"ZOOLOGICO DE LEON";
			this->label1->TextAlign = System::Drawing::ContentAlignment::TopCenter;
			this->label1->Click += gcnew System::EventHandler(this, &mainform::label1_Click_1);
			// 
			// mainform
			// 
			this->AccessibleDescription = L"";
			this->AccessibleName = L"";
			this->AccessibleRole = System::Windows::Forms::AccessibleRole::Text;
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(255)),
				static_cast<System::Int32>(static_cast<System::Byte>(192)));
			this->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"$this.BackgroundImage")));
			this->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
			this->ClientSize = System::Drawing::Size(1412, 532);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->btninicio);
			this->Cursor = System::Windows::Forms::Cursors::PanNW;
			this->ForeColor = System::Drawing::Color::Maroon;
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::Fixed3D;
			this->HelpButton = true;
			this->ImeMode = System::Windows::Forms::ImeMode::Off;
			this->KeyPreview = true;
			this->Name = L"mainform";
			this->Text = L"mainform";
			this->Load += gcnew System::EventHandler(this, &mainform::mainform_Load);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void mainform_Load(System::Object^ sender, System::EventArgs^ e) {
	}
	
	private: System::Void btninicio_Click_1(System::Object^ sender, System::EventArgs^ e) {

		login^ loginForm = gcnew login();
		
		loginForm->Show();

		this->Hide();
	}
	
private: System::Void label1_Click_1(System::Object^ sender, System::EventArgs^ e) {
}
};
}
