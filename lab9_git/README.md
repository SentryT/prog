<h1 align="center"> LAB 9: GitHub</h1>

<h2 align="center">Оценка 3:</h2>

### 1. Используем git status, чтобы узнать, на какой ветке мы находимся:

```bash
PS E:\Важное\Другое\учеба\prog\prog> git status
On branch main
Your branch is up to date with 'origin/main'.

nothing to commit, working tree clean
PS E:\Важное\Другое\учеба\prog\prog> 
```

Сейчас мы находимся на ветке **main**

### 2. Как выглядит git log?
```bash
PS E:\Важное\Другое\учеба\prog\prog> git log 
commit 8aca1d559d66359ebfc2c0ed6e163695f1158e65 (HEAD -> main, origin/main, origin/HEAD)
Author: SentryT <fu.gu77@yandex.ru>
Date:   Thu Dec 10 13:00:59 2026 +0700

    Edit README.md

commit e913892cd49a5b9bb75c27a66bce5f20ed175d85
Author: SentryT <fu.gu77@yandex.ru>
Date:   Tue Dec 8 15:03:35 2026 +0700

    Edit README.md

commit 421971305548c663da8b7bab0ace1b8ae980f412
Author: SentryT <fu.gu77@yandex.ru>
Date:   Tue Dec 8 15:02:47 2026 +0700

    Edit README.md

commit 4e263cfc7ff0cdbe06a2f13fc3321795d1cafdfd
Author: SentryT <fu.gu77@yandex.ru>
Date:   Tue Dec 8 14:56:45 2026 +0700

:
```
В git log отображаются все наши *изменения и коммиты* с нашим репозиторием. Можно листать логи при помощи стрелочек вверх/вниз. На Q мы можем перестать смотреть логи.

### 3. Создайте файл sort.c и вставьте туда код функции любой сортировки. У нас будет сортировка пузырьком.
Файл **sort.c** выглядит так:
```c
void sort(int arr[], int n) {
    int temp;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}
```

### 4. Как сейчас выглядит вывод git status?
```bash
PS E:\Важное\Другое\учеба\prog\prog> git status
On branch main
Your branch is up to date with 'origin/main'.

Untracked files:
  (use "git add <file>..." to include in what will be committed)
        lab9_git/sort.c

nothing added to commit but untracked files present (use "git add" to track)
PS E:\Важное\Другое\учеба\prog\prog> 
```
Обнаружены новые, еще неотслеживаемые файлы **Untracked files**. Таковым файлом является наш **sort.c**.  
*nothing added to commit* - пока нечего коммитить, поскольку файл не добавлен в Stage.

### 5. Добавьте файл в область stage (add)
Для этого воспользуемся командой `git add lab9_git/sort.c`

### 6. Как сейчас выглядит git status?
```bash
PS E:\Важное\Другое\учеба\prog\prog> git status                   
On branch main
Your branch is ahead of 'origin/main' by 1 commit.
  (use "git push" to publish your local commits)

Changes to be committed:
  (use "git restore --staged <file>..." to unstage)
        new file:   lab9_git/sort.c

PS E:\Важное\Другое\учеба\prog\prog>
```
`Your branch is ahead of 'origin/main' by 1 commit` - у нас есть один локальный коммит, который ещё не отправлен на GitHub (файлик README.md)  
`Changes to be committed` - изменения подготовлены к сохранению.  
`new file: lab9_git/sort.c` - Git собирается добавить новый файл в следующий коммит.

### 7. Закоммитить файл в репозиторий
Для этого воспользуемся командой `git commit -m "Add sort.c"`, где ключ *-m* позволяет сразу указать сообщение коммита.
```bash
PS E:\Важное\Другое\учеба\prog\prog> git commit -m "Add sort.c" 
[main c1bb7b5] Add sort.c
 1 file changed, 12 insertions(+)
 create mode 100644 lab9_git/sort.c
```

### 8. Как сейчас выглядит git status?
```bash
PS E:\Важное\Другое\учеба\prog\prog> git status
On branch main
Your branch is ahead of 'origin/main' by 2 commits.
  (use "git push" to publish your local commits)

nothing to commit, working tree clean
PS E:\Важное\Другое\учеба\prog\prog> 
```
`Your branch is ahead of 'origin/main' by 2 commits` — теперь у нас два локальных коммита, которые ещё не отправлены на GitHub. Это файлик README.md и наш sort.c  
`nothing to commit` - новых изменений для коммита нет.  
`working tree clean` - рабочая директория чистая.

### 9. Добавить комментарий с любым текстом в этот же файл (sort.c)
Добавим комментарий в sort.c: `// Функция сортировки массива методом пузырька`. Сохраним файл локально.

### 10. Проверка состояния Git после изменения файла
```bash
PS E:\Важное\Другое\учеба\prog\prog> git status
On branch main
Your branch is ahead of 'origin/main' by 2 commits.
  (use "git push" to publish your local commits)

Changes not staged for commit:
  (use "git add <file>..." to update what will be committed)
  (use "git restore <file>..." to discard changes in working directory)
        modified:   lab9_git/README.md
        modified:   lab9_git/sort.c

no changes added to commit (use "git add" and/or "git commit -a")
PS E:\Важное\Другое\учеба\prog\prog> 
```
После добавления комментария в файл sort.c и внесения изменений в README.md команда `git status` обнаружила два изменённых файла. Оба файла находятся в состоянии modified и пока не добавлены в Stage.

### 11. Добавьте (add) изменение файла
Добавим изменения двух файлов - sort.c и README.md - при помощи команды `git add`
```bash
PS E:\Важное\Другое\учеба\prog\prog> git add lab9_git/README.md
PS E:\Важное\Другое\учеба\prog\prog> git add lab9_git/sort.c
```

### 12. Как сейчас выглядит git status?
```bash
PS E:\Важное\Другое\учеба\prog\prog> git status
On branch main
Your branch is ahead of 'origin/main' by 2 commits.
  (use "git push" to publish your local commits)

Changes to be committed:
  (use "git restore --staged <file>..." to unstage)
        modified:   lab9_git/README.md
        modified:   lab9_git/sort.c

PS E:\Важное\Другое\учеба\prog\prog> 
``` 
Теперь мы видим, что Git подготовил оба изменённых файла (README.md и sort.c) к сохранению в следующем коммите.

### 13. Измените файл еще раз (уберем старый комментарий)
Удаляем ранее добавленный комментарий в файле sort.c и сохраняем изменения.  
Теперь команда git status показывает следующее:
```bash
PS E:\Важное\Другое\учеба\prog\prog> git status
On branch main
Your branch is ahead of 'origin/main' by 2 commits.
  (use "git push" to publish your local commits)

Changes to be committed:
  (use "git restore --staged <file>..." to unstage)
        modified:   lab9_git/README.md
        modified:   lab9_git/sort.c

Changes not staged for commit:
  (use "git add <file>..." to update what will be committed)
  (use "git restore <file>..." to discard changes in working directory)
        modified:   lab9_git/sort.c

PS E:\Важное\Другое\учеба\prog\prog> 
```
Теперь один и тот же файл sort.c отображается в двух разделах. Это означает, что предыдущая версия изменений уже добавлена в Stage, а удаление комментария является новым изменением, которое ещё не подготовлено к коммиту.

### 14. Сделайте коммит
Выполняем команду:
```bash
git commit -m "Update sort.c
```
Результат:
```bash
PS E:\Важное\Другое\учеба\prog\prog> git commit -m "Update sort.c"
[main 07ee0b0] Update sort.c
 2 files changed, 41 insertions(+), 1 deletion(-)
PS E:\Важное\Другое\учеба\prog\prog> 
```
Git сохранил изменения, которые находились в Stage на момент создания коммита. Поэтому удаление комментария, выполненное после git add, в этот коммит не попало.
Также в коммит попали изменения файла README.md, поскольку он тоже находился в Stage.

### 15. Как сейчас выглядит status? Журнал (log)?
Выполняем команду `git status`:
```bash
PS E:\Важное\Другое\учеба\prog\prog> git status
On branch main
  (use "git push" to publish your local commits)

Changes not staged for commit:
  (use "git add <file>..." to update what will be committed)
  (use "git restore <file>..." to discard changes in working directory)
        modified:   lab9_git/README.md
        modified:   lab9_git/sort.c

no changes added to commit (use "git add" and/or "git commit -a")
```
Git показывает, что файлы README.md и sort.c изменены, но ещё не добавлены в Stage. Это означает, что после последнего коммита остались несохранённые в истории изменения.  
Теперь посмотрим историю коммитов с помощью команды `git log`:
```bash
PS E:\Важное\Другое\учеба\prog\prog> git log 
commit 07ee0b0b311b4f4684b07e27712b2d0325e0ac42 (HEAD -> main)
Author: SentryT <fu.gu77@yandex.ru>
Date:   Thu Dec 10 13:43:43 2026 +0700

    Update sort.c

commit c1bb7b541812e51aa0a36b276b78f491620dda00
Author: SentryT <fu.gu77@yandex.ru>
Date:   Thu Dec 10 13:28:40 2026 +0700

PS E:\Важное\Другое\учеба\prog\prog> 
```
В журнале отображаются все созданные коммиты. Последним коммитом является Update sort.c. Также можно увидеть автора, дату создания и уникальный хеш каждого коммита.

### 16. Добавьте в stage и закоммитьте последнее изменение 
Добавляем в stage наши последние изменения и коммитим:
```bash
PS E:\Важное\Другое\учеба\prog\prog> git add lab9_git/README.md
PS E:\Важное\Другое\учеба\prog\prog> git add lab9_git/sort.c   
```
Коммитим:
```bash
PS E:\Важное\Другое\учеба\prog\prog> git commit -m "Update sort.c and README.md"
[main 5153d1f] Update README.md
 2 files changed, 80 insertions(+), 3 deletions(-)
PS E:\Важное\Другое\учеба\prog\prog>
```

### 17. Запушим на удаленный репо (git push)
```bash
PS E:\Важное\Другое\учеба\prog\prog> git push
Enumerating objects: 24, done.
Counting objects: 100% (24/24), done.
Delta compression using up to 12 threads
Compressing objects: 100% (20/20), done.
Writing objects: 100% (21/21), 4.79 KiB | 1.20 MiB/s, done.
Total 21 (delta 5), reused 0 (delta 0), pack-reused 0 (from 0)
remote: Resolving deltas: 100% (5/5), done.
To https://github.com/SentryT/prog.git
   52ab188..8a00e3d  main -> main
PS E:\Важное\Другое\учеба\prog\prog> 
```
Готово! Все наши локальные изменения сохранились в репозитории на GitHub.

<p align="right"><b>Ветки</b></p>

### 1. Используйте git branch mybranch, чтобы создать новую ветку с именем mybranch.
```bash
PS E:\Важное\Другое\учеба\prog\prog> git branch mybranch
PS E:\Важное\Другое\учеба\prog\prog> 
```
### 2. Снова используйте git branch, чтобы увидеть новую созданную ветку.
Вводим команду:
```bash
git bracnh
```
Результат:
```bash
PS E:\Важное\Другое\учеба\prog\prog> git branch
* main
  mybranch
```
Видим 2 ветки: основную (main) и нашу недавно созданную ветку mybranch

### 3. Используйте git switch mybranch, чтобы переключиться на новую ветку.
Переключаемся на нашу новую ветку (с ветки main на mybranch):
```bash
PS E:\Важное\Другое\учеба\prog\prog> git switch mybranch
Switched to branch 'mybranch'
PS E:\Важное\Другое\учеба\prog\prog> 
```

### 4. Как изменяется вывод git status при переключении между master и новой веткой, которую вы создали?
Введем команду `git status`:
```bash
PS E:\Важное\Другое\учеба\prog\prog> git status
On branch mybranch
nothing to commit, working tree clean
PS E:\Важное\Другое\учеба\prog\prog> 
```
После переключения на новую ветку изменяется строка *On branch ...*, которая показывает текущую ветку.  
В нашем случае отображается *On branch mybranch*, поскольку мы переключились с основной ветки *main* на созданную ветку *mybranch*.  
  
Остальная информация не изменилась: рабочая директория чистая, незакоммиченных изменений нет.

### 5. Убедитесь, что вы находитесь на своей ветке mybranch, прежде чем продолжить.
Для этого воспользуемся командой `git branch`:
```bash
PS E:\Важное\Другое\учеба\prog\prog> git branch
  main
* mybranch
```
Символ '*' указывает ветку, на которой мы находимся. Все хорошо!

### 6. Создайте файл с именем file1.txt и своим именем. 
Создадим в папке lab9_git файл file1.txt.  
Содержимое файла:
```
Егор
```

### 7. Добавьте файл и закоммитьте это изменение.
Добавляем файл:
```bash
PS E:\Важное\Другое\учеба\prog\prog> git add lab9_git/file1.txt
PS E:\Важное\Другое\учеба\prog\prog> 
```
Коммитим:
```bash
PS E:\Важное\Другое\учеба\prog\prog> git commit -m "Add file1.txt"
[mybranch 65a6c3b] Add file1.txt
 1 file changed, 1 insertion(+)
 create mode 100644 lab9_git/file1.txt
PS E:\Важное\Другое\учеба\prog\prog> 
```
### 8. Используйте git log --oneline --graph, чтобы увидеть, что ваша ветка указывает на новый коммит.
```bash
PS E:\Важное\Другое\учеба\prog\prog> git log --oneline --graph
* 65a6c3b (HEAD -> mybranch) Add file1.txt
* 7188f61 (origin/main, origin/HEAD, main) Update README.md
* f74ce5b Update README.md
...
```
Видим, что наша ветка *mybranch* указывает на новый коммит *65a6c3b* с сообщением *Add file1.txt*. Метка *HEAD* показывает, что в данный момент мы находимся на этой ветке. Следовательно, файл *file1.txt* был успешно добавлен и закоммичен в *mybranch*.

### 9. Вернитесь к ветке с именем master. 
Для этого воспользуемся командой `git switch main`:
```bash
PS E:\Важное\Другое\учеба\prog\prog> git switch main
M       lab9_git/README.md
Switched to branch 'main'
Your branch is up to date with 'origin/main'.
PS E:\Важное\Другое\учеба\prog\prog> 
```

### 10. Используйте git log --oneline --graph, что изменилось?
Используем нашу команду:
```bash
* 7188f61 (HEAD -> main, origin/main, origin/HEAD) Update README.md
* f74ce5b Update README.md
* cc3ecff Update README.md
...
...
```
После переключения с ветки *mybranch* на основную ветку *main* изменился указатель *HEAD*. Теперь он указывает на коммит *7188f61*, а не на *65a6c3b*.
Это означает, что коммит *Add file1.txt*, созданный в ветке *mybranch*, отсутствует в истории текущей ветки *main*. При этом сама ветка *mybranch* никуда не исчезла, и её коммит сохранился.

### 11. Создайте новый файл с именем file2.txt и закоммитьте его.
Создаем пустой файл *file2.txt*.  
Добавляем и коммитим:
```bash
PS E:\Важное\Другое\учеба\prog\prog> git add lab9_git/file2.txt
PS E:\Важное\Другое\учеба\prog\prog> git commit -m "Add file2.txt"    
[main ba1f42b] Add file2.txt
 1 file changed, 0 insertions(+), 0 deletions(-)
 create mode 100644 lab9_git/file2.txt
PS E:\Важное\Другое\учеба\prog\prog> 
```

### 12. Используйте git log --oneline --graph --all, чтобы увидеть, что ваша ветка указывает на новый коммит, и что теперь у двух веток разные коммиты.
```bash
PS E:\Важное\Другое\учеба\prog\prog> git log --oneline --graph --all
* ba1f42b (HEAD -> main) Add file2.txt
| * 65a6c3b (mybranch) Add file1.txt
|/  
* 7188f61 (origin/main, origin/HEAD) Update README.md
* f74ce5b Update README.md
* cc3ecff Update README.md
* 2e1f356 Update README.md
* a44edee Update README.md
* 8a00e3d Update README.md
* 0468219 Update sort.c and README.md
:
```

### 13. Переключитесь на вашу ветку mybranch. 
```bash
PS E:\Важное\Другое\учеба\prog\prog> git switch mybranch
M       lab9_git/README.md
Switched to branch 'mybranch'
PS E:\Важное\Другое\учеба\prog\prog>
```

### 14. Наш file2.txt пропал?
После переключения на ветку *mybranch* файл *file2.txt* отсутствует в рабочей директории.  
Это происходит потому, что Git переключает содержимое проекта в соответствии с выбранной веткой. Поскольку файл *file2.txt* был добавлен в другой ветке (*main*), в *mybranch* его нет.

### 15. Используйте git diff mybranch master, чтобы увидеть разницу между двумя ветками
```bash
PS E:\Важное\Другое\учеба\prog\prog> git diff mybranch main
diff --git a/lab9_git/file1.txt b/lab9_git/file1.txt
deleted file mode 100644
index ec384c1..0000000
--- a/lab9_git/file1.txt
+++ /dev/null
@@ -1 +0,0 @@
-Егор
\ No newline at end of file
diff --git a/lab9_git/file2.txt b/lab9_git/file2.txt
new file mode 100644
index 0000000..e69de29
```
По результатам сравнения видим следующие различия:  
- Файл *file1.txt* присутствует в ветке *mybranch*, но отсутствует в *main*. Поэтому Git помечает его как удалённый (*deleted file*).
- Файл *file2.txt*, наоборот, присутствует в ветке *main*, но отсутствует в *mybranch*. Git помечает его как новый (*new file*).  
Таким образом, команда `git diff` позволяет увидеть различия между файлами и содержимым двух веток.

### 16. Добавить текстовый документ со скриншотами в ветку mybranch. Закоммитить и запушить на удаленный репо ветку mybranch (git push -u origin mybranch) 
Сначала проверяем на какой ветке мы находимся:
```bash
PS E:\Важное\Другое\учеба\prog\prog> git branch
  main
* mybranch
```
Создаем наш файл со скриншотами sreenshots.docx и закидываем его в нашу директорию lab9_git  
Добавляем и коммитим наш файл:
```bash
PS E:\Важное\Другое\учеба\prog\prog> git add lab9_git/screenshots.docx
PS E:\Важное\Другое\учеба\prog\prog> git commit -m "Add screenshots.docx"
[mybranch 628fe3d] Add screenshots.docx
 1 file changed, 0 insertions(+), 0 deletions(-)
 create mode 100644 lab9_git/screenshots.docx
PS E:\Важное\Другое\учеба\prog\prog> 
```
Пушим на удалённый репо в ветку mybranch:
```bash
PS E:\Важное\Другое\учеба\prog\prog> git push -u origin mybranch
Enumerating objects: 10, done.
Counting objects: 100% (10/10), done.
Delta compression using up to 12 threads
Compressing objects: 100% (7/7), done.
Writing objects: 100% (8/8), 26.08 KiB | 13.04 MiB/s, done.
Total 8 (delta 1), reused 0 (delta 0), pack-reused 0 (from 0)
remote: Resolving deltas: 100% (1/1), done.
remote: 
remote: Create a pull request for 'mybranch' on GitHub by visiting:
remote:      https://github.com/SentryT/prog/pull/new/mybranch
remote: 
To https://github.com/SentryT/prog.git
 * [new branch]      mybranch -> mybranch
branch 'mybranch' set up to track 'origin/mybranch'.
PS E:\Важное\Другое\учеба\prog\prog> 
```

### 17. Убедиться, что в github.com две ветки master и mybranch. Не забыть запушить изменения master ветки в master
На github.com успешно созданы две ветки:  
- https://github.com/SentryT/prog/tree/main
- https://github.com/SentryT/prog/tree/mybranch

Запушим изменения master ветки в master (в нашем случае ветка main):
```bash
PS E:\Важное\Другое\учеба\prog\prog> git switch main
Switched to branch 'main'
Your branch is up to date with 'origin/main'. 
PS E:\Важное\Другое\учеба\prog\prog> git add lab9_git/README.md
PS E:\Важное\Другое\учеба\prog\prog> git add lab9_git/file2.txt
PS E:\Важное\Другое\учеба\prog\prog> git commit -m "Update README.md, and add file2.txt"
[main 930978b] Update README.md, and add file2.txt
PS E:\Важное\Другое\учеба\prog\prog> git push -u origin main                            
Enumerating objects: 7, done.
Delta compression using up to 12 threads
Compressing objects: 100% (4/4), done.
Total 4 (delta 1), reused 0 (delta 0), pack-reused 0 (from 0)
To https://github.com/SentryT/prog.git
   ba1f42b..930978b  main -> main
branch 'main' set up to track 'origin/main'.
PS E:\Важное\Другое\учеба\prog\prog> 
```

Также удалим лишний README.md в mybranch:
```bash
PS E:\Важное\Другое\учеба\prog\prog> git switch mybranch
Your branch is up to date with 'origin/mybranch'.
PS E:\Важное\Другое\учеба\prog\prog> git rm lab9_git/README.md
rm 'lab9_git/README.md'
On branch mybranch
Your branch is up to date with 'origin/mybranch'.

Changes to be committed:
  (use "git restore --staged <file>..." to unstage)
        deleted:    lab9_git/README.md

PS E:\Важное\Другое\учеба\prog\prog> git commit -m "Remove README.md"
[mybranch f579871] Remove README.md
 delete mode 100644 lab9_git/README.md
PS E:\Важное\Другое\учеба\prog\prog> git push
Delta compression using up to 12 threads
Compressing objects: 100% (3/3), done.
Total 3 (delta 1), reused 0 (delta 0), pack-reused 0 (from 0)
remote: Resolving deltas: 100% (1/1), completed with 1 local object.
To https://github.com/SentryT/prog.git
   646f6f1..f579871  mybranch -> mybranch
PS E:\Важное\Другое\учеба\prog\prog>
```

<h2 align="center">Оценка 4</h2>

### 1. Переключитесь на ветку mybranch. В ней будет файл sort.c из предыдущих шагов с функцией сортировки 
```bash
PS E:\Важное\Другое\учеба\prog\prog> git switch mybranch
Switched to branch 'mybranch'
Your branch is up to date with 'origin/mybranch'.
PS E:\Важное\Другое\учеба\prog\prog> 
```

### 2. Перезапишите содержимое в sort.c добавив функцию main(), в которой будет объявлен массив из нескольких чисел (пример int a[] = {4, 2, 0};) и вызвана функция сортировки для этого массива.
```c
#include <stdio.h>

void sort(int arr[], int n) {
    int temp;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

void main() {
    int a[] = {4, 2, 0};
    int n = sizeof(a) / sizeof(a[0]);
    sort(a, n);
    printf("Sorted array: \n");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}
```

### 3. Что вам говорит git diff?
```bash
PS E:\Важное\Другое\учеба\prog\prog> git diff
diff --git a/lab9_git/sort.c b/lab9_git/sort.c
index 091bf45..0e5c32b 100644
--- a/lab9_git/sort.c
+++ b/lab9_git/sort.c
@@ -1,3 +1,5 @@
+#include <stdio.h>
+
 void sort(int arr[], int n) {
     int temp;
     for (int i = 0; i < n - 1; i++) {
@@ -10,3 +12,14 @@ void sort(int arr[], int n) {
         }
     }
 }
+
+int main() {
+    int a[] = {4, 2, 0};
+    int n = sizeof(a) / sizeof(a[0]);
+    sort(a, n);
+    printf("Sorted array: \n");
+    for (int i = 0; i < n; i++) {
+        printf("%d ", a[i]);
+    }
+    printf("\n");
+}
\ No newline at end of file
PS E:\Важное\Другое\учеба\prog\prog> 
```
*git diff* показывает изменения в файле по сравнению с последним коммитом.  
- Строки с "-" - удаленный или замененнный код
- Строки с "+" - добавленный код

### 4. Что вам говорит git diff --staged? Пустой? 
```bash
PS E:\Важное\Другое\учеба\prog\prog> git diff --staged
PS E:\Важное\Другое\учеба\prog\prog> 
```
Пустой.  
Потому что мы пока не добавили изменения в Staged

### 5. Добавьте в staged файл sort.c
Сделать это можно при помощи команды `git add`:
```bash
PS E:\Важное\Другое\учеба\prog\prog> git add lab9_git/sort.c
PS E:\Важное\Другое\учеба\prog\prog> 
```

### 6. Что вам говорит git diff?
```bash
PS E:\Важное\Другое\учеба\prog\prog> git diff
PS E:\Важное\Другое\учеба\prog\prog> 
```
*git diff* пустой, так как эта команда показывает изменения, которые ещё не добавлены в Staged.

### 7. Что вам говорит git diff --staged?
```bash
PS E:\Важное\Другое\учеба\prog\prog> git diff --staged
diff --git a/lab9_git/sort.c b/lab9_git/sort.c
index 091bf45..0e5c32b 100644
--- a/lab9_git/sort.c
+++ b/lab9_git/sort.c
@@ -1,3 +1,5 @@
+#include <stdio.h>
+
 void sort(int arr[], int n) {
     int temp;
     for (int i = 0; i < n - 1; i++) {
@@ -10,3 +12,14 @@ void sort(int arr[], int n) {
         }
     }
 }
+
+int main() {
+    int a[] = {4, 2, 0};
+    int n = sizeof(a) / sizeof(a[0]);
+    sort(a, n);
+    printf("Sorted array: \n");
+    for (int i = 0; i < n; i++) {
+        printf("%d ", a[i]);
+    }
+    printf("\n");
+}
\ No newline at end of file
PS E:\Важное\Другое\учеба\prog\prog> 
```
Git покажет изменения в sort.c, которые мы добавили в Staged командой *git add*.

### 8. Удалите любое из чисел в массиве в sort.c
Удалим число "4" :
```c
...
int main() {
    int a[] = {2, 0};
    int n = sizeof(a) / sizeof(a[0]);
...
```

### 9. Что вам говорит git diff?
```bash
PS E:\Важное\Другое\учеба\prog\prog> git diff
diff --git a/lab9_git/sort.c b/lab9_git/sort.c
index 0e5c32b..580ce2b 100644
--- a/lab9_git/sort.c
+++ b/lab9_git/sort.c
@@ -14,7 +14,7 @@ void sort(int arr[], int n) {
 }
 
 int main() {
-    int a[] = {4, 2, 0};
+    int a[] = {2, 0};
     int n = sizeof(a) / sizeof(a[0]);
     sort(a, n);
     printf("Sorted array: \n");
PS E:\Важное\Другое\учеба\prog\prog> 
```
Git покажет новое изменение: удаление числа "4" из массива. Точнее - покажет удаление строки инициализации массива и добавление новой строки инициализации массива, только без числа "4"

### 10. Что вам говорит git diff --staged?
```bash
PS E:\Важное\Другое\учеба\prog\prog> git diff --staged
diff --git a/lab9_git/sort.c b/lab9_git/sort.c
index 091bf45..0e5c32b 100644
--- a/lab9_git/sort.c
+++ b/lab9_git/sort.c
@@ -1,3 +1,5 @@
+#include <stdio.h>
+
 void sort(int arr[], int n) {
     int temp;
     for (int i = 0; i < n - 1; i++) {
@@ -10,3 +12,14 @@ void sort(int arr[], int n) {
         }
     }
 }
+
+int main() {
+    int a[] = {4, 2, 0};
+    int n = sizeof(a) / sizeof(a[0]);
+    sort(a, n);
+    printf("Sorted array: \n");
+    for (int i = 0; i < n; i++) {
+        printf("%d ", a[i]);
+    }
+    printf("\n");
+}
\ No newline at end of file
PS E:\Важное\Другое\учеба\prog\prog> 
```
Git по-прежнему покажет предыдущую версию изменений, которую мы добавили в Staged. Удаление числа "4" туда ещё не попало.

### 11. Объясните, что происходит
Git хранит подготовленные изменения отдельно от изменений в рабочей директории.  
  
После выполнения `git add sort.c` мы изменили массив, удалив из него число "4", но повторно не добавили файл в Staged.  
  
В результате появились два состояния одного файла:
- В Staged находится версия, подготовленная к коммиту.
- В рабочей директории находится более новая версия файла с дополнительными изменениями.
  

### 12. Запустите git status и обратите внимание, что sort.c присутствует дважды в выводе.
```bash
PS E:\Важное\Другое\учеба\prog\prog> git status
On branch mybranch
Your branch is up to date with 'origin/mybranch'.

Changes to be committed:
  (use "git restore --staged <file>..." to unstage)
        modified:   lab9_git/sort.c

Changes not staged for commit:
  (use "git add <file>..." to update what will be committed)
  (use "git restore <file>..." to discard changes in working directory)
        modified:   lab9_git/sort.c
```
Поэтому команда `git status` отображает `sort.c` дважды: в разделах `Changes to be committed` и `Changes not staged for commit`.  
  
Команда `git diff` показывает разницу между рабочей директорией и Staged, а `git diff --staged` - между Staged и последним коммитом.

### 13. Запустите git restore --staged sort.c, чтобы отменить индексацию изменения 
```bash
PS E:\Важное\Другое\учеба\prog\prog> git restore --staged lab9_git/sort.c
PS E:\Важное\Другое\учеба\prog\prog> 
```

### 14. Что вам теперь говорит git status?
```bash
On branch mybranch
Your branch is up to date with 'origin/mybranch'.

Changes not staged for commit:
  (use "git add <file>..." to update what will be committed)
  (use "git restore <file>..." to discard changes in working directory)
        modified:   lab9_git/sort.c

no changes added to commit (use "git add" and/or "git commit -a")
PS E:\Важное\Другое\учеба\prog\prog> 
```
После выполнения команды `git restore --staged sort.c` файл был убран из Staged. При этом изменения в самом файле сохранились.  
Теперь `sort.c` отображается только один раз в разделе `Changes not staged for commit`, поскольку изменения больше не подготовлены к коммиту.

### 15. Индексируйте изменение (add) и сделайте коммит
```bash
PS E:\Важное\Другое\учеба\prog\prog> git add lab9_git/sort.c
PS E:\Важное\Другое\учеба\prog\prog> git commit -m "Update sort.c"
[mybranch 62b2768] Update sort.c
 1 file changed, 13 insertions(+)
PS E:\Важное\Другое\учеба\prog\prog> 
```

### 16. Как выглядит журнал?
```bash
PS E:\Важное\Другое\учеба\prog\prog> git log --oneline --graph
* 62b2768 (HEAD -> mybranch) Update sort.c
* f579871 (origin/mybranch) Remove README.md
* 646f6f1 Update README.md
...
```
В журнале появился новый коммит `Update sort.c` с хешем `62b2768`. Он содержит изменения файла `sort.c`, которые мы добавили и сохранили с помощью команд `git add` и `git commit`.  
Указатель `HEAD` находится на последнем коммите ветки `mybranch`, что подтверждает успешное сохранение изменений.

### 17. Добавьте в sort.c в main() printf(“hello git\n”);. 
```c
...
printf("Hello, git!\n");
...
```

### 18. Каково содержимое sort.c? 
```c
#include <stdio.h>

void sort(int arr[], int n) {
    int temp;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main() {
    int a[] = {2, 0};
    int n = sizeof(a) / sizeof(a[0]);
    sort(a, n);
    printf("Sorted array: \n");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
    printf("Hello, git!\n");
}
```

### 19. Что нам говорит git status? 
```bash
PS E:\Важное\Другое\учеба\prog\prog> git status
On branch mybranch
Your branch is ahead of 'origin/mybranch' by 1 commit.
  (use "git push" to publish your local commits)

Changes not staged for commit:
  (use "git add <file>..." to update what will be committed)
  (use "git restore <file>..." to discard changes in working directory)
        modified:   lab9_git/sort.c

no changes added to commit (use "git add" and/or "git commit -a")
PS E:\Важное\Другое\учеба\prog\prog> 
```

Команда `git status` показывает, что файл `sort.c` был изменён после последнего коммита.  
Изменения находятся в рабочей директории и не добавлены в Staged.

### 20. Запустите git restore sort.c
```bash
PS E:\Важное\Другое\учеба\prog\prog> git restore lab9_git/sort.c
PS E:\Важное\Другое\учеба\prog\prog> 
```

### 21. Каково содержимое sort.c?
```c
#include <stdio.h>

void sort(int arr[], int n) {
    int temp;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main() {
    int a[] = {2, 0};
    int n = sizeof(a) / sizeof(a[0]);
    sort(a, n);
    printf("Sorted array: \n");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}
```
Была удалена строка `printf("Hello, git!\n")`

### 22. Что нам говорит git status?
```bash
PS E:\Важное\Другое\учеба\prog\prog> git status
On branch mybranch
Your branch is ahead of 'origin/mybranch' by 1 commit.
  (use "git push" to publish your local commits)

nothing added to commit but untracked files present (use "git add" to track)
PS E:\Важное\Другое\учеба\prog\prog> 
```
После выполнения команды `git restore sort.c` изменения в файле были отменены. Команда `git status` показывает отсутствие незакоммиченных изменений в отслеживаемых файлах.

### 23. Запушить на удаленный репо ветку. 
```bash
PS E:\Важное\Другое\учеба\prog\prog> git push
Enumerating objects: 7, done.
Counting objects: 100% (7/7), done.
Delta compression using up to 12 threads
Compressing objects: 100% (4/4), done.
Writing objects: 100% (4/4), 531 bytes | 531.00 KiB/s, done.
Total 4 (delta 2), reused 0 (delta 0), pack-reused 0 (from 0)
remote: Resolving deltas: 100% (2/2), completed with 2 local objects.
To https://github.com/SentryT/prog.git
   f579871..62b2768  mybranch -> mybranch
PS E:\Важное\Другое\учеба\prog\prog> 
```

<p align="right"><b>Ветки и ff-merge</b></p>

### 1. Создать файл greeting.txt, проиндексировать его и закоммитить с сообщением “Add file greeting.txt”.
Создаем файл.
Далее индексируем и коммитим с сообщением:
```bash
PS E:\Важное\Другое\учеба\prog> git add lab9_git/greeting.txt
PS E:\Важное\Другое\учеба\prog> git commit -m "Add file greeting.txt"
[main 2fd4746] Add file greeting.txt
 1 file changed, 0 insertions(+), 0 deletions(-)
 create mode 100644 lab9_git/greeting.txt
PS E:\Важное\Другое\учеба\prog> 
```

### 2. Добавить в этот файл слово hello, индексируем и коммитим с текстом "Add content to greeting.txt"
```bash
PS E:\Важное\Другое\учеба\prog> git add lab9_git/greeting.txt
PS E:\Важное\Другое\учеба\prog> git commit -m "Add content to greeting.txt"
[main 3e364fc] Add content to greeting.txt
 1 file changed, 1 insertion(+)
PS E:\Важное\Другое\учеба\prog> 
```

### 3. Создайте ветку с именем feature/uppercase.
```bash
PS E:\Важное\Другое\учеба\prog> git branch feature/uppercase
PS E:\Важное\Другое\учеба\prog> 
```

### 4. Переключитесь на эту ветку
```bash
PS E:\Важное\Другое\учеба\prog> git switch feature/uppercase
M       lab9_git/README.md
Switched to branch 'feature/uppercase'
PS E:\Важное\Другое\учеба\prog> 
```

### 5. Каков вывод git status?
```bash
PS E:\Важное\Другое\учеба\prog> git status
On branch feature/uppercase
...
```
git status сообщает нам, что мы находимся на ветке feature/uppercase

### 6. Отредактируйте greeting.txt, чтобы он содержал приветствие в верхнем регистре (HELLO) 
Редактируем файл:  
`hello` -> `HELLO`

### 7. Добавьте файл greeting.txt и закоммитьте
```bash
PS E:\Важное\Другое\учеба\prog> git add lab9_git/greeting.txt
PS E:\Важное\Другое\учеба\prog> git commit -m "Change greeting to uppercase"
[feature/uppercase 7695494] Change greeting to uppercase
 1 file changed, 1 insertion(+), 1 deletion(-)
PS E:\Важное\Другое\учеба\prog> 
```

### 8. Каков вывод git branch?
```bash
PS E:\Важное\Другое\учеба\prog> git branch
* feature/uppercase
  main
PS E:\Важное\Другое\учеба\prog> 
```
git branch соощает нам, что у нас есть две ветки. По символу "*" можно понять, что мы находимся сейчас на ветке feature/uppercase

### 9. Каков вывод git log --oneline --graph --all
```bash
PS E:\Важное\Другое\учеба\prog> git log --oneline --graph --all
* 7695494 (HEAD -> feature/uppercase) Change greeting to uppercase
* 3e364fc (main) Add content to greeting.txt
* 2fd4746 Add file greeting.txt
* 04e2d79 (origin/main, origin/HEAD) Add GIF for repo
* 1a4b2e0 Update README.md
...
```
По графу видно, что ветка `feature/uppercase` содержит новый коммит с изменением текста на `HELLO`, которого ещё нет в ветке `main`.

### 10. Переключитесь на главную ветку
```bash
PS E:\Важное\Другое\учеба\prog> git switch main
M       lab9_git/README.md
Switched to branch 'main'
Your branch is ahead of 'origin/main' by 2 commits.
  (use "git push" to publish your local commits)
PS E:\Важное\Другое\учеба\prog> 
```
Переключились на главную ветку `main`. В ней находятся два новых коммита, которые ещё не отправлены на GitHub. Файл `README` имеет незакоммиченные изменения.

### 11. Используйте cat, чтобы увидеть содержимое файла greetings.txt 
```bash
PS E:\Важное\Другое\учеба\prog> cat lab9_git/greeting.txt
hello
PS E:\Важное\Другое\учеба\prog> 
```
Файл `greeting.txt` содержит текст `hello`, так как изменения на заглавные буквы пока находятся только в ветке `feature/uppercase`.

### 12. Сравните ветки 
```bash
PS E:\Важное\Другое\учеба\prog> git diff main feature/uppercase
diff --git a/lab9_git/greeting.txt b/lab9_git/greeting.txt
index b6fc4c6..d9605cb 100644
--- a/lab9_git/greeting.txt
+++ b/lab9_git/greeting.txt
@@ -1 +1 @@
-hello
\ No newline at end of file
+HELLO
\ No newline at end of file
PS E:\Важное\Другое\учеба\prog> 
```
Сравнение показало, что в ветке `feature/uppercase` содержимое файла `greeting.txt` изменено с `hello` на `HELLO`. В ветке `main` осталось прежнее содержимое.

### 13. Объедините ветки 
```bash
PS E:\Важное\Другое\учеба\prog> git merge feature/uppercase
Updating 3e364fc..7695494
Fast-forward
 lab9_git/greeting.txt | 2 +-
 1 file changed, 1 insertion(+), 1 deletion(-)
PS E:\Важное\Другое\учеба\prog> 
```
Ветки `main` и `feature/uppercase` успешно объединены. Произошло быстрое перемещение (Fast-forward), так как ветка `feature/uppercase` содержала более новую версию истории. Файл `greeting.txt` обновлён.

### 14. Используйте cat, чтобы увидеть содержимое файла greetings.txt 
```bash
PS E:\Важное\Другое\учеба\prog> cat lab9_git/greeting.txt
HELLO
PS E:\Важное\Другое\учеба\prog> 
```
После объединения веток содержимое файла `greeting.txt` изменилось на `HELLO`.

### 15. Удалите ветку с заглавными буквами (feature/uppercase) 
```bash
PS E:\Важное\Другое\учеба\prog> git branch -d feature/uppercase
Deleted branch feature/uppercase (was 7695494).
PS E:\Важное\Другое\учеба\prog> 
```
Ветка `feature/uppercase` успешно удалена.

### 16. Смержить ветку mybranch в master (git merge)
Выполняем слияние ветки mybranch с главной веткой main:  
`git merge origin/mybranch`  
При слиянии возникли конфликты в файлах `README.md`, `giphy.gif` и `lab9_git/README.md`. Разрешаем конфликты, сохраняя версии файлов из ветки main, после чего добавляем разрешённые файлы и завершаем слияние.
```bash
git add README.md giphy.gif lab9_git/README.md
git commit -m "Merge mybranch into main"
```
```bash
PS E:\Важное\Другое\учеба\prog> git commit -m "Merge mybranch into main"
[main 7746034] Merge mybranch into main
PS E:\Важное\Другое\учеба\prog> 
```

### 17. Что выводит git log --oneline --graph --all?
```bash
PS E:\Важное\Другое\учеба\prog> git log --oneline --graph --all
*   7746034 (HEAD -> main) Merge mybranch into main
|\  
| * fb8b22a (origin/mybranch) Edit main README.md
| * ea8d8dc Edit main README.md
| * 0eb630e Add GIF
| * 0471b63 Edit main README.md
| * 62b2768 Update sort.c
| * f579871 Remove README.md
| * 646f6f1 Update README.md
| * 628fe3d Add screenshots.docx
...
```
По графу видно, что слияние веток `main` и `mybranch` успешно завершено. Создан общий коммит 7746034, объединивший историю обеих веток.

### 18. Запушить изменения ветки master на удаленный репо.
```bash
PS E:\Важное\Другое\учеба\prog> git push origin main
Enumerating objects: 18, done.
Counting objects: 100% (18/18), done.
Delta compression using up to 12 threads
Compressing objects: 100% (12/12), done.
Writing objects: 100% (14/14), 1.37 KiB | 703.00 KiB/s, done.
Total 14 (delta 6), reused 0 (delta 0), pack-reused 0 (from 0)
remote: Resolving deltas: 100% (6/6), completed with 1 local object.
To https://github.com/SentryT/prog.git
   04e2d79..7746034  main -> main
PS E:\Важное\Другое\учеба\prog> 
```