#pragma once

using namespace System;
using namespace System::Collections::Generic;

namespace Proyecto1w {

	public ref class DatosVentas
	{
	public:
		static List<array<String^>^>^ ventas = gcnew List<array<String^>^>();

		static void AgregarVenta(String^ idPaciente, String^ nombre, String^ total)
		{
			ventas->Add(gcnew array<String^>{
				DateTime::Now.ToString("dd/MM/yyyy HH:mm"),
					idPaciente,
					nombre,
					"$" + total
			});
		}
	};
}