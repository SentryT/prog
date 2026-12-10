# LAB 9: GitHub

## 1. Используем git status, чтобы узнать, на какой ветке мы находимся:

```bash
PS E:\Важное\Другое\учеба\prog\prog> git status
On branch main
Your branch is up to date with 'origin/main'.

nothing to commit, working tree clean
PS E:\Важное\Другое\учеба\prog\prog> 
```

Сейчас мы находимся на ветке **main**

## 2. Как выглядит git log?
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

## 3. Создайте файл sort.c и вставьте туда код функции любой сортировки. У нас будет сортировка пузырьком.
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

## 4. Как сейчас выглядит вывод git status?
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

## 5. Добавьте файл в область stage (add)
Для этого воспользуемся командой `git add lab9_git/sort.c`

## 6. Как сейчас выглядит git status?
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

## 7. Закоммитить файл в репозиторий
Для этого воспользуемся командой `git commit -m "Add sort.c"`, где ключ *-m* позволяет сразу указать сообщение коммита.
```bash
PS E:\Важное\Другое\учеба\prog\prog> git commit -m "Add sort.c" 
[main c1bb7b5] Add sort.c
 1 file changed, 12 insertions(+)
 create mode 100644 lab9_git/sort.c
```

## 8. Как сейчас выглядит git status?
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

## 9. Добавить комментарий с любым текстом в этот же файл (sort.c)
Добавим комментарий в sort.c: `// Функция сортировки массива методом пузырька`. Сохраним файл локально.

## 10. Проверка состояния Git после изменения файла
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

## 11. Добавьте (add) изменение файла
Добавим изменения двух файлов - sort.c и README.md - при помощи команды `git add`
```bash
PS E:\Важное\Другое\учеба\prog\prog> git add lab9_git/README.md
PS E:\Важное\Другое\учеба\prog\prog> git add lab9_git/sort.c
```

## 12. Как сейчас выглядит git status?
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

## 13. Измените файл еще раз (уберем старый комментарий)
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

## 14. Сделайте коммит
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

## 15. Как сейчас выглядит status? Журнал (log)?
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

## 16. Добавьте в stage и закоммитьте последнее изменение 
Добавляем в stage наши последние изменения в sort.c и README.md:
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

## 17. Запушим на удаленный репо (git push)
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