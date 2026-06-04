#pragma once

using namespace System;

namespace Proyecto1w {

	public ref class DatosPacientes
	{
	public:
		static String^ cedulaActual = "";
		static String^ nombreActual = "";
		static String^ correoActual = "";
		static String^ telefonoActual = "";
		static String^ idActual = "";

		static bool ValidarPaciente(String^ cedula, String^ nombre)
		{
			if (cedula == "0102030405" && nombre->ToLower() == "juan") {
				GuardarActual("PAC-001", "0102030405", "Juan", "juan@gmail.com", "0991112222");
				return true;
			}
			else if (cedula == "0203040506" && nombre->ToLower() == "maria") {
				GuardarActual("PAC-002", "0203040506", "Maria", "maria@gmail.com", "0983334444");
				return true;
			}
			else if (cedula == "0304050607" && nombre->ToLower() == "carlos") {
				GuardarActual("PAC-003", "0304050607", "Carlos", "carlos@gmail.com", "0975556666");
				return true;
			}

			return false;
		}

		static void GuardarActual(String^ id, String^ cedula, String^ nombre, String^ correo, String^ telefono)
		{
			idActual = id;
			cedulaActual = cedula;
			nombreActual = nombre;
			correoActual = correo;
			telefonoActual = telefono;
		}

		static bool BuscarPorId(String^ id)
		{
			if (id == "PAC-001") {
				GuardarActual("PAC-001", "0102030405", "Juan", "juan@gmail.com", "0991112222");
				return true;
			}
			else if (id == "PAC-002") {
				GuardarActual("PAC-002", "0203040506", "Maria", "maria@gmail.com", "0983334444");
				return true;
			}
			else if (id == "PAC-003") {
				GuardarActual("PAC-003", "0304050607", "Carlos", "carlos@gmail.com", "0975556666");
				return true;
			}

			return false;
		}
	};
}