#include "mainForm.h"

using namespace System;
using namespace System::Windows::Forms;
using namespace Proyecto1w;

[STAThreadAttribute]
int main(array<String^>^ args)
{
	Application::EnableVisualStyles();
	Application::SetCompatibleTextRenderingDefault(false);
	Application::Run(gcnew mainForm());
	return 0;
}