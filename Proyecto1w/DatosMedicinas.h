#pragma once

using namespace System;
using namespace System::Collections::Generic;

namespace Proyecto1w {

	public ref class Medicina
	{
	public:
		String^ codigo;
		String^ nombre;
		int stock;
		double precio;

		Medicina(
			String^ c,
			String^ n,
			int s,
			double p)
		{
			codigo = c;
			nombre = n;
			stock = s;
			precio = p;
		}
	};

	public ref class DatosMedicinas abstract sealed
	{
	public:

		static List<Medicina^>^ lista =
			gcnew List<Medicina^>();

		static DatosMedicinas()
		{
			lista->Add(
				gcnew Medicina(
					"MED-001",
					"Paracetamol",
					150,
					3.50));

			lista->Add(
				gcnew Medicina(
					"MED-002",
					"Ibuprofeno",
					90,
					4.25));

			lista->Add(
				gcnew Medicina(
					"MED-003",
					"Amoxicilina",
					60,
					8.75));

			lista->Add(
				gcnew Medicina(
					"MED-004",
					"Loratadina",
					80,
					5.10));

			lista->Add(
				gcnew Medicina(
					"MED-005",
					"Omeprazol",
					110,
					6.40));
		}
	};
}