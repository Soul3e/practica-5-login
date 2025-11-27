#pragma once

namespace zoologico {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Resumen de atracciones
	/// </summary>
	public ref class atracciones : public System::Windows::Forms::Form
	{
	public:
		atracciones(void)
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
		~atracciones()
		{
			if (components)
			{
				delete components;
			}
		}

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
			this->SuspendLayout();
			// 
			// atracciones
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1205, 526);
			this->HelpButton = true;
			this->Name = L"atracciones";
			this->Text = L"atracciones";
			this->Load += gcnew System::EventHandler(this, &atracciones::atracciones_Load);
			this->ResumeLayout(false);

		}
#pragma endregion
	private: System::Void atracciones_Load(System::Object^ sender, System::EventArgs^ e) {
	}
	};
}
