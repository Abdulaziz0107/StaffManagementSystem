#include "index.h"
using namespace System;
using namespace System::Windows::Forms;
[STAThreadAttribute]
int main(array<String^>^ args) {
	Application::EnableVisualStyles();
	Application::SetCompatibleTextRenderingDefault(false);
	StaffManagementSystem::index f;
	Application::Run(% f);
	return 0;
}
// Kirish (Login) sahifasi: Tizim xavfsizligini ta'minlash uchun.
// Asosiy(Dashboard) sahifa: Umumiy statistika(jami xodimlar, bo'limlar soni) ko'rinib turadigan qism.
// Xodimlar bazasi(Employee List) : Jadval ko'rinishida barcha xodimlar ro'yxati va qidiruv.
// Xodim qo'shish/Tahrirlash: Ma'lumotlarni kiritish uchun alohida modal oyna yoki panel.
// Sozlamalar / Admin Panel : Foydalanuvchilarni boshqarish va dastur interfeysini sozlash.

// Mustaqil ish
// Coded By: Abdulaziz; @stellar_coder