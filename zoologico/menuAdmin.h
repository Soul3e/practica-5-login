#pragma once

namespace zoologico {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Resumen de menuAdmin
	/// </summary>
	public ref class menuAdmin : public System::Windows::Forms::Form
	{
	public:
		menuAdmin(void)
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
		~menuAdmin()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Button^ btnEliminar;
	private: System::Windows::Forms::Button^ Modificar;
	private: System::Windows::Forms::Button^ btnRegresar;



	private: System::Windows::Forms::TextBox^ textEdad;

	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::TextBox^ textCedula;

	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::TextBox^ textCorreo;

	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::TextBox^ textNombre;

	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::TextBox^ texEdad;

	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::TextBox^ textPerfil;

	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::TextBox^ textClave;
	private: System::Windows::Forms::DataGridView^ dataGridView1;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ ID;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ CEDULA;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ CORREO;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ NOMBRE;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ EDAD;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ PERFIL;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ CLAVE;


	protected:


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
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->btnEliminar = (gcnew System::Windows::Forms::Button());
			this->Modificar = (gcnew System::Windows::Forms::Button());
			this->btnRegresar = (gcnew System::Windows::Forms::Button());
			this->textEdad = (gcnew System::Windows::Forms::TextBox());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->textCedula = (gcnew System::Windows::Forms::TextBox());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->textCorreo = (gcnew System::Windows::Forms::TextBox());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->textNombre = (gcnew System::Windows::Forms::TextBox());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->texEdad = (gcnew System::Windows::Forms::TextBox());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->textPerfil = (gcnew System::Windows::Forms::TextBox());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->textClave = (gcnew System::Windows::Forms::TextBox());
			this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
			this->ID = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->CEDULA = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->CORREO = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->NOMBRE = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->EDAD = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->PERFIL = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->CLAVE = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
			this->SuspendLayout();
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Location = System::Drawing::Point(343, 23);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(121, 16);
			this->label3->TabIndex = 4;
			this->label3->Text = L"datos de ususarios";
			this->label3->Click += gcnew System::EventHandler(this, &menuAdmin::label3_Click);
			// 
			// btnEliminar
			// 
			this->btnEliminar->Location = System::Drawing::Point(41, 429);
			this->btnEliminar->Name = L"btnEliminar";
			this->btnEliminar->Size = System::Drawing::Size(77, 50);
			this->btnEliminar->TabIndex = 5;
			this->btnEliminar->Text = L"eliminar";
			this->btnEliminar->UseVisualStyleBackColor = true;
			this->btnEliminar->Click += gcnew System::EventHandler(this, &menuAdmin::button1_Click);
			// 
			// Modificar
			// 
			this->Modificar->Location = System::Drawing::Point(153, 429);
			this->Modificar->Name = L"Modificar";
			this->Modificar->Size = System::Drawing::Size(77, 50);
			this->Modificar->TabIndex = 6;
			this->Modificar->Text = L"modificar";
			this->Modificar->UseVisualStyleBackColor = true;
			// 
			// btnRegresar
			// 
			this->btnRegresar->Location = System::Drawing::Point(274, 429);
			this->btnRegresar->Name = L"btnRegresar";
			this->btnRegresar->Size = System::Drawing::Size(77, 50);
			this->btnRegresar->TabIndex = 7;
			this->btnRegresar->Text = L"regresar";
			this->btnRegresar->UseVisualStyleBackColor = true;
			// 
			// textEdad
			// 
			this->textEdad->Location = System::Drawing::Point(101, 58);
			this->textEdad->Name = L"textEdad";
			this->textEdad->Size = System::Drawing::Size(100, 22);
			this->textEdad->TabIndex = 8;
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(25, 58);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(20, 16);
			this->label1->TabIndex = 9;
			this->label1->Text = L"ID";
			this->label1->Click += gcnew System::EventHandler(this, &menuAdmin::label1_Click_1);
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(25, 104);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(61, 16);
			this->label2->TabIndex = 11;
			this->label2->Text = L"CEDULA";
			// 
			// textCedula
			// 
			this->textCedula->Location = System::Drawing::Point(101, 104);
			this->textCedula->Name = L"textCedula";
			this->textCedula->Size = System::Drawing::Size(100, 22);
			this->textCedula->TabIndex = 10;
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Location = System::Drawing::Point(25, 150);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(65, 16);
			this->label4->TabIndex = 13;
			this->label4->Text = L"CORREO";
			// 
			// textCorreo
			// 
			this->textCorreo->Location = System::Drawing::Point(101, 150);
			this->textCorreo->Name = L"textCorreo";
			this->textCorreo->Size = System::Drawing::Size(100, 22);
			this->textCorreo->TabIndex = 12;
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Location = System::Drawing::Point(25, 197);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(66, 16);
			this->label5->TabIndex = 15;
			this->label5->Text = L"NOMBRE";
			// 
			// textNombre
			// 
			this->textNombre->Location = System::Drawing::Point(101, 197);
			this->textNombre->Name = L"textNombre";
			this->textNombre->Size = System::Drawing::Size(100, 22);
			this->textNombre->TabIndex = 14;
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Location = System::Drawing::Point(25, 240);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(45, 16);
			this->label6->TabIndex = 17;
			this->label6->Text = L"EDAD";
			// 
			// texEdad
			// 
			this->texEdad->Location = System::Drawing::Point(101, 240);
			this->texEdad->Name = L"texEdad";
			this->texEdad->Size = System::Drawing::Size(100, 22);
			this->texEdad->TabIndex = 16;
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Location = System::Drawing::Point(25, 280);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(53, 16);
			this->label7->TabIndex = 19;
			this->label7->Text = L"PERFIL";
			// 
			// textPerfil
			// 
			this->textPerfil->Location = System::Drawing::Point(101, 280);
			this->textPerfil->Name = L"textPerfil";
			this->textPerfil->Size = System::Drawing::Size(100, 22);
			this->textPerfil->TabIndex = 18;
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Location = System::Drawing::Point(25, 319);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(50, 16);
			this->label8->TabIndex = 21;
			this->label8->Text = L"CLAVE";
			// 
			// textClave
			// 
			this->textClave->Location = System::Drawing::Point(101, 319);
			this->textClave->Name = L"textClave";
			this->textClave->Size = System::Drawing::Size(100, 22);
			this->textClave->TabIndex = 20;
			// 
			// dataGridView1
			// 
			this->dataGridView1->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dataGridView1->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(7) {
				this->ID, this->CEDULA,
					this->CORREO, this->NOMBRE, this->EDAD, this->PERFIL, this->CLAVE
			});
			this->dataGridView1->Location = System::Drawing::Point(207, 106);
			this->dataGridView1->Name = L"dataGridView1";
			this->dataGridView1->RowHeadersWidth = 51;
			this->dataGridView1->RowTemplate->Height = 24;
			this->dataGridView1->Size = System::Drawing::Size(926, 150);
			this->dataGridView1->TabIndex = 22;
			// 
			// ID
			// 
			this->ID->HeaderText = L"ID";
			this->ID->MinimumWidth = 6;
			this->ID->Name = L"ID";
			this->ID->Width = 125;
			// 
			// CEDULA
			// 
			this->CEDULA->HeaderText = L"CEDULA";
			this->CEDULA->MinimumWidth = 6;
			this->CEDULA->Name = L"CEDULA";
			this->CEDULA->Width = 125;
			// 
			// CORREO
			// 
			this->CORREO->HeaderText = L"CORREO";
			this->CORREO->MinimumWidth = 6;
			this->CORREO->Name = L"CORREO";
			this->CORREO->Width = 125;
			// 
			// NOMBRE
			// 
			this->NOMBRE->HeaderText = L"NOMBRE";
			this->NOMBRE->MinimumWidth = 6;
			this->NOMBRE->Name = L"NOMBRE";
			this->NOMBRE->Width = 125;
			// 
			// EDAD
			// 
			this->EDAD->HeaderText = L"EDAD";
			this->EDAD->MinimumWidth = 6;
			this->EDAD->Name = L"EDAD";
			this->EDAD->Width = 125;
			// 
			// PERFIL
			// 
			this->PERFIL->HeaderText = L"PERFIL";
			this->PERFIL->MinimumWidth = 6;
			this->PERFIL->Name = L"PERFIL";
			this->PERFIL->Width = 125;
			// 
			// CLAVE
			// 
			this->CLAVE->HeaderText = L"CLAVE";
			this->CLAVE->MinimumWidth = 6;
			this->CLAVE->Name = L"CLAVE";
			this->CLAVE->Width = 125;
			// 
			// menuAdmin
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::SystemColors::ControlDarkDark;
			this->ClientSize = System::Drawing::Size(1213, 523);
			this->Controls->Add(this->dataGridView1);
			this->Controls->Add(this->label8);
			this->Controls->Add(this->textClave);
			this->Controls->Add(this->label7);
			this->Controls->Add(this->textPerfil);
			this->Controls->Add(this->label6);
			this->Controls->Add(this->texEdad);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->textNombre);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->textCorreo);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->textCedula);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->textEdad);
			this->Controls->Add(this->btnRegresar);
			this->Controls->Add(this->Modificar);
			this->Controls->Add(this->btnEliminar);
			this->Controls->Add(this->label3);
			this->ForeColor = System::Drawing::SystemColors::ActiveCaptionText;
			this->Name = L"menuAdmin";
			this->Text = L"menuAdmin";
			this->Load += gcnew System::EventHandler(this, &menuAdmin::menuAdmin_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void label1_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	
	private: System::Void menuAdmin_Load(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void textBox3_TextChanged(System::Object^ sender, System::EventArgs^ e) {
}
	private: System::Void label3_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void label1_Click_1(System::Object^ sender, System::EventArgs^ e) {
}
};
}
