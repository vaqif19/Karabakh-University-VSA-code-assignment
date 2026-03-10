# Karabakh-University-VSA-code-assignment
# Karabakh University - VSA Code Assignment

Bu layihə verilmiş ədəd massivində maksimum elementin tapılması üçün hazırlanmışdır.

## 🚀 Tapşırıq Haqqında
Proqram C dilində yazılmışdır və massiv daxilindəki ən böyük tam ədədi xətti axtarış alqoritmi ilə müəyyən edir.

## 🛠️ İstifadə Olunan Alqoritm
Alqoritm massivin ilk elementini başlanğıc maksimum kimi götürür və digər bütün elementlərlə tək-tək müqayisə edərək irəliləyir.


## 📝 Əlavə Suallar (Refleksiya)

### 1. Seçilmiş alqoritmin zaman mürəkkəbliyi nədir?
Alqoritmin zaman mürəkkəbliyi **O(n)**-dir. Burada **n** massivdəki elementlərin sayıdır. Çünki ən böyük ədədi tapmaq üçün massivdəki hər bir elementə ən azı bir dəfə baxmaq tələb olunur.

### 2. Eyni problemi həll edən alternativ yanaşma varmı?
- **Çeşidləmə (Sorting):** Massivi əvvəlcə sıralamaq və sonuncu elementi götürmək. (Zaman mürəkkəbliyi: $O(n \log n)$).
- **Böl və İdarə et (Divide and Conquer):** Rekursiv olaraq massivi hissələrə bölüb maksimumları müqayisə etmək.

### 3. Niyə bu həll daha uyğundur?
Xətti yanaşma həm zaman ($O(n)$), həm də əlavə yaddaş ($O(1)$) baxımından ən səmərəli metoddur. Çeşidləmə metodundan daha sürətlidir və kodun oxunurluğu yüksəkdir.

## ⚙️ Kodun İşə Salınması
Kodu kompilyasiya etmək və işlətmək üçün terminalda aşağıdakı əmrlərdən istifadə edə bilərsiniz:
```bash
gcc main.c -o program
./program
