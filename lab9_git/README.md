<h1> LAB 9: GitHub</h1>

1. Используем git status, чтобы узнать, на какой ветке мы находимся:

```bash
PS C:\git_moon\Новая папка\prog> git status
On branch main
Your branch is up to date with 'origin/main'.

nothing to commit, working tree clean
PS C:\git_moon\Новая папка\prog>
```

Сейчас мы находимся на ветке <b>main</b>

2. Как выглядит git log?
```bash
PS C:\git_moon\Новая папка\prog> git log
commit 4e263cfc7ff0cdbe06a2f13fc3321795d1cafdfd (HEAD -> main, origin/main, origin/HEAD)
Author: SentryT <fu.gu77@yandex.ru>
Date:   Tue Dec 8 14:56:45 2026 +0700

    Edit README.md

commit a70179c6c6b7be17212fedfeb8cb5ec51d406563
Author: SentryT <fu.gu77@yandex.ru>
Date:   Tue Dec 8 14:51:26 2026 +0700

    Edit README.md

commit f8eb8364d7f1eacd0be9a1aad71c12354539b219
Author: SentryT <fu.gu77@yandex.ru>
Date:   Tue Dec 8 14:34:38 2026 +0700

    Edit README.md

commit 3f6d4770ebea4419fd9e3e3f9a10a5a4acc9e62b
Author: SentryT <fu.gu77@yandex.ru>
Date:   Tue Dec 8 14:33:38 2026 +0700

    Edit README.md
:
```
В git log отображаются все наши <i>изменения и коммиты</i> с нашим репозиторием. Можно листать логи при помощи стрелочек вверх/вниз. На Q мы можем перестать смотреть логи.