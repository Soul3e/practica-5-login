#include "mainform.h"
using namespace System;
using namespace System::Windows::Forms;
// Esta línea asegura que se use el punto de entradamain en lugar de WinMain
[STAThread]
void main(array<String^>^ arg)
{
	Application::EnableVisualStyles();

	Application::SetCompatibleTextRenderingDefault(false);
	// Crea una instancia de tu formulario principal ylo ejecuta
		zoologico::mainform form;
	Application::Run(% form);
}