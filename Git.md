# Git 使用指南

本文档用于记录 Git 的常用命令、基本操作及使用技巧，方便日常开发和代码版本管理。

---

# 目录

- [1. Git 简介](#1-git-简介)
- [2. Git 基础配置](#2-git-基础配置)
- [3. Git 仓库管理](#3-git-仓库管理)
- [4. Git 文件管理](#4-git-文件管理)
- [5. Git 提交记录管理](#5-git-提交记录管理)
- [6. Git 远程仓库管理](#6-git-远程仓库管理)
- [7. Git 分支管理](#7-git-分支管理)
- [8. Git 版本回退](#8-git-版本回退)
- [9. Git 忽略文件](#9-git-忽略文件)
- [10. Git 冲突处理](#10-git-冲突处理)
- [11. Git 常见问题](#11-git-常见问题)
- [12. Git 日常使用流程](#12-git-日常使用流程)
- [13. Git 常用命令速查表](#13-git-常用命令速查表)

---

# 1. Git 简介

## 1.1 什么是 Git？

Git 是一个分布式版本控制系统（Distributed Version Control System），主要用于管理项目中的文件和代码。

通过 Git，可以：

- 记录代码的每一次修改。
- 查看文件的历史版本。
- 将代码恢复到之前的版本。
- 创建不同的分支进行开发。
- 与其他开发者协同开发。
- 将本地代码上传到 GitHub 等远程代码托管平台。

## 1.2 Git 与 GitHub 的区别

| 名称 | 作用 |
|---|---|
| Git | 版本控制工具，负责管理本地代码版本 |
| GitHub | 代码托管平台，可以存储 Git 仓库并支持协作开发 |

简单来说：

- Git 是一个工具。
- GitHub 是一个基于 Git 的代码托管平台。

## 1.3 Git 的基本工作区域

Git 主要包含以下几个工作区域：

1. 工作区（Working Directory）
2. 暂存区（Staging Area）
3. 本地仓库（Local Repository）
4. 远程仓库（Remote Repository）

它们之间的关系如下：

```text
工作区
  |
  | git add
  ↓
暂存区
  |
  | git commit
  ↓
本地仓库
  |
  | git push
  ↓
远程仓库（GitHub）
```

各区域的作用：

- **工作区**：实际存放项目文件的目录，可以在这里修改、创建和删除文件。
- **暂存区**：临时存放准备提交的修改。
- **本地仓库**：保存已经提交的版本记录。
- **远程仓库**：存放在 GitHub 等平台上的仓库。

---

# 2. Git 基础配置

## 2.1 查看 Git 版本

```bash
git --version
```

作用：查看当前安装的 Git 版本。

## 2.2 设置用户名

```bash
git config --global user.name "YourName"
```

作用：设置 Git 提交记录中显示的用户名。

参数说明：

- `config`：配置 Git。
- `--global`：表示全局配置，对当前用户的所有 Git 仓库生效。
- `user.name`：指定提交记录中使用的用户名。

## 2.3 设置邮箱

```bash
git config --global user.email "YourEmail"
```

作用：设置 Git 提交记录中使用的邮箱。

注意：建议使用 GitHub 账户关联的邮箱，或者 GitHub 提供的隐私邮箱。

## 2.4 查看配置信息

```bash
git config --list
```

作用：查看当前 Git 配置信息。

## 2.5 查看指定配置

```bash
git config user.name
```

查看当前生效的用户名。

```bash
git config user.email
```

查看当前生效的邮箱。

## 2.6 修改配置

重新执行对应的配置命令即可修改：

```bash
git config --global user.name "NewName"
```

```bash
git config --global user.email "NewEmail"
```

## 2.7 删除配置

```bash
git config --global --unset user.name
```

作用：删除全局用户名配置。

---

# 3. Git 仓库管理

## 3.1 初始化本地仓库

```bash
git init
```

作用：在当前目录下创建一个新的 Git 仓库。

执行后，Git 会在当前目录下创建一个隐藏的 `.git` 文件夹，用于保存版本控制信息。

## 3.2 克隆远程仓库

```bash
git clone <仓库地址>
```

作用：将远程仓库完整克隆到本地。

例如：

```bash
git clone https://github.com/username/project.git
```

执行后，会在当前目录下创建一个与仓库同名的文件夹。

## 3.3 克隆仓库并指定文件夹名称

```bash
git clone <仓库地址> <文件夹名称>
```

例如：

```bash
git clone https://github.com/username/project.git MyProject
```

作用：将远程仓库克隆到名为 `MyProject` 的文件夹中。

## 3.4 查看仓库状态

```bash
git status
```

作用：查看当前工作区和暂存区的状态。

可以查看：

- 哪些文件被修改。
- 哪些文件尚未被 Git 跟踪。
- 哪些文件已经添加到暂存区。
- 当前分支及其与远程分支的同步状态。

---

# 4. Git 文件管理

## 4.1 添加文件到暂存区

```bash
git add <文件名>
```

作用：将指定文件的当前修改添加到暂存区。

例如：

```bash
git add main.cpp
```

表示将 `main.cpp` 添加到暂存区。

## 4.2 添加所有修改到暂存区

```bash
git add .
```

作用：将当前目录及其子目录中所有新增和修改的文件添加到暂存区。

注意：`git add .` 不会自动将所有已删除文件加入暂存区。

如果需要暂存所有文件的新增、修改和删除，可以使用：

```bash
git add -A
```

## 4.3 从暂存区移除文件

```bash
git restore --staged <文件名>
```

作用：取消指定文件的暂存状态，但保留工作区中的修改。

例如：

```bash
git restore --staged main.cpp
```

注意：该命令不会删除文件，也不会撤销工作区中的修改。

## 4.4 撤销工作区中的修改

```bash
git restore <文件名>
```

作用：撤销指定文件尚未暂存的修改，将文件恢复到最近一次提交或暂存时对应的版本。

例如：

```bash
git restore main.cpp
```

注意：该操作可能导致未保存到暂存区的修改丢失，使用前应确认。

## 4.5 删除文件

```bash
git rm <文件名>
```

作用：删除工作区中的指定文件，并将删除操作添加到暂存区。

例如：

```bash
git rm main.cpp
```

## 4.6 仅从 Git 中删除文件

```bash
git rm --cached <文件名>
```

作用：从 Git 暂存区和版本跟踪中移除文件，但保留本地文件。

例如：

```bash
git rm --cached config.txt
```

---

# 5. Git 提交记录管理

## 5.1 提交文件

```bash
git commit -m "提交说明"
```

作用：将暂存区中的修改提交到本地仓库，形成一个新的版本记录。

参数说明：

- `commit`：执行提交操作。
- `-m`：指定本次提交的说明信息。
- `"提交说明"`：描述本次修改的内容。

例如：

```bash
git commit -m "Add two sum solution"
```

表示提交两数之和题目的代码。

注意：

`git commit` 后面通常需要使用 `-m` 指定提交说明。

也可以直接执行：

```bash
git commit
```

此时 Git 会打开配置的文本编辑器，让你填写提交说明。

## 5.2 修改最近一次提交说明

```bash
git commit --amend -m "新的提交说明"
```

作用：修改最近一次提交的说明。

注意：如果最近一次提交已经推送到远程仓库，修改提交记录后需要特别注意远程同步问题。

## 5.3 查看提交历史

```bash
git log
```

作用：查看当前分支的提交历史。

## 5.4 简洁查看提交历史

```bash
git log --oneline
```

作用：以简洁形式显示提交记录。

每条记录通常包含：

- 提交 ID 的简短形式。
- 提交说明。

## 5.5 查看提交历史及分支图

```bash
git log --oneline --graph --all
```

作用：以图形化形式展示所有分支的提交关系。

## 5.6 查看文件修改内容

```bash
git diff
```

作用：查看工作区中尚未暂存的修改。

## 5.7 查看暂存区中的修改

```bash
git diff --staged
```

作用：查看已经添加到暂存区、但尚未提交的修改。

---

# 6. Git 远程仓库管理

## 6.1 查看远程仓库

```bash
git remote -v
```

作用：查看当前本地仓库关联的远程仓库地址。

例如：

```text
origin  https://github.com/username/project.git (fetch)
origin  https://github.com/username/project.git (push)
```

其中：

- `origin`：远程仓库的默认名称。
- `fetch`：拉取远程仓库数据时使用的地址。
- `push`：推送本地提交时使用的地址。

## 6.2 添加远程仓库

```bash
git remote add origin <仓库地址>
```

作用：将本地仓库与远程仓库建立关联。

例如：

```bash
git remote add origin https://github.com/username/project.git
```

## 6.3 修改远程仓库地址

```bash
git remote set-url origin <新仓库地址>
```

作用：修改名为 `origin` 的远程仓库地址。

例如：

```bash
git remote set-url origin https://github.com/username/new-project.git
```

## 6.4 删除远程仓库关联

```bash
git remote remove origin
```

作用：删除本地仓库中名为 `origin` 的远程仓库关联。

注意：不会删除 GitHub 上的远程仓库。

## 6.5 推送本地代码到远程仓库

```bash
git push origin main
```

作用：将本地 `main` 分支的提交推送到远程仓库的 `main` 分支。

参数说明：

- `push`：推送操作。
- `origin`：远程仓库名称。
- `main`：需要推送的本地分支名称。

## 6.6 首次推送并建立上游关联

```bash
git push -u origin main
```

作用：首次推送本地分支，并建立本地分支与远程分支之间的上游关联。

其中：

- `-u`：设置 upstream（上游分支）。

建立关联后，后续可以直接使用：

```bash
git push
```

不必每次都指定远程仓库和分支名称。

## 6.7 拉取远程仓库代码

```bash
git pull origin main
```

作用：获取远程仓库的最新提交，并将其合并到当前本地分支。

可以理解为：

```bash
git fetch origin
git merge origin/main
```

## 6.8 获取远程仓库更新

```bash
git fetch origin
```

作用：获取远程仓库的最新提交和分支信息，但不会自动合并到当前本地分支。

与 `git pull` 的区别：

- `git fetch`：只获取远程更新。
- `git pull`：获取远程更新，并整合到当前分支。

## 6.9 查看远程分支

```bash
git branch -r
```

作用：查看本地已经获取到的远程分支信息。

## 6.10 查看所有分支

```bash
git branch -a
```

作用：同时查看本地分支和远程跟踪分支。

---

# 7. Git 分支管理

## 7.1 查看本地分支

```bash
git branch
```

作用：查看当前仓库中的本地分支。

当前所在分支前面会显示 `*`。

## 7.2 创建分支

```bash
git branch <分支名>
```

作用：创建一个新的本地分支，但不会自动切换到该分支。

例如：

```bash
git branch dev
```

## 7.3 切换分支

```bash
git switch <分支名>
```

作用：切换到指定分支。

例如：

```bash
git switch dev
```

## 7.4 创建并切换分支

```bash
git switch -c <分支名>
```

作用：创建新分支并立即切换过去。

例如：

```bash
git switch -c dev
```

## 7.5 合并分支

```bash
git merge <分支名>
```

作用：将指定分支合并到当前所在分支。

例如：

```bash
git switch main
git merge dev
```

表示将 `dev` 分支的修改合并到 `main` 分支。

注意：执行合并操作前，应确保当前分支正确。

## 7.6 删除本地分支

```bash
git branch -d <分支名>
```

作用：删除已经合并的本地分支。

例如：

```bash
git branch -d dev
```

## 7.7 强制删除本地分支

```bash
git branch -D <分支名>
```

作用：强制删除本地分支，即使该分支尚未合并。

注意：强制删除可能导致未合并的提交不再容易找回。

## 7.8 删除远程分支

```bash
git push origin --delete <分支名>
```

例如：

```bash
git push origin --delete dev
```

作用：删除远程仓库中的 `dev` 分支。

---

# 8. Git 版本回退

## 8.1 查看提交记录

```bash
git log --oneline
```

例如：

```text
a1b2c3d Add binary search
e4f5g6h Add two sum
i7j8k9l Initial commit
```

每条记录前面的字符串就是对应提交的简短 ID。

## 8.2 回退到指定版本

```bash
git reset --hard <commit_id>
```

例如：

```bash
git reset --hard a1b2c3d
```

作用：将当前分支、暂存区和工作区都恢复到指定提交对应的状态。

注意：

- 会丢弃当前工作区和暂存区中未提交的修改。
- 指定提交之后的提交会从当前分支历史中移除。
- 如果这些提交已经推送到远程仓库，回退后还需要处理远程历史同步问题。

## 8.3 仅回退提交，保留工作区修改

```bash
git reset --mixed HEAD~1
```

作用：撤销最近一次提交，并将修改保留在工作区中。

其中：

- `HEAD`：当前提交。
- `HEAD~1`：当前提交的上一个提交。
- `--mixed`：重置提交位置和暂存区，但保留工作区文件修改。

注意：`--mixed` 是 `git reset` 的默认模式。

## 8.4 回退提交，保留暂存区修改

```bash
git reset --soft HEAD~1
```

作用：撤销最近一次提交，但保留暂存区和工作区中的修改。

## 8.5 撤销已经提交的修改

```bash
git revert <commit_id>
```

作用：通过创建一个新的提交来撤销指定提交的修改。

与 `git reset` 的区别：

- `git reset`：移动当前分支指针，可能改写提交历史。
- `git revert`：创建新的反向提交，不删除原来的提交记录。

如果修改已经推送到 GitHub，通常优先考虑使用 `git revert`。

---

# 9. Git 忽略文件

## 9.1 什么是 .gitignore？

`.gitignore` 是一个用于指定 Git 忽略哪些文件和目录的配置文件。

例如：

```text
# 忽略所有 .log 文件
*.log

# 忽略所有 .exe 文件
*.exe

# 忽略 build 目录
build/

# 忽略指定文件
config.txt

# 忽略当前目录下的 temp 文件夹
/temp/
```

## 9.2 常见忽略规则

| 规则 | 含义 |
|---|---|
| `*.log` | 忽略所有 `.log` 文件 |
| `*.exe` | 忽略所有 `.exe` 文件 |
| `build/` | 忽略所有名为 build 的目录 |
| `/temp/` | 忽略仓库根目录下的 temp 目录 |
| `config.txt` | 忽略匹配该名称的文件 |
| `!important.log` | 取消对 important.log 的忽略 |
| `**/temp/` | 忽略任意层级的 temp 目录 |

## 9.3 注意事项

`.gitignore` 主要用于忽略尚未被 Git 跟踪的文件。

如果某个文件已经被提交到仓库，即使后来将它写入 `.gitignore`，Git 仍然会继续跟踪它。

如果需要停止跟踪该文件，可以执行：

```bash
git rm --cached <文件名>
```

然后提交修改。

例如：

```bash
git rm --cached config.txt
git commit -m "Stop tracking config.txt"
```

---

# 10. Git 冲突处理

## 10.1 什么是 Git 冲突？

当不同分支对同一个文件的相同位置进行了不同修改，Git 在合并时可能无法自动判断应该保留哪一方的内容。

这时就会出现合并冲突（Merge Conflict）。

## 10.2 冲突示例

假设两个分支修改了同一个文件：

```cpp
<<<<<<< HEAD
int num = 10;
=======
int num = 20;
>>>>>>> dev
```

其中：

- `<<<<<<< HEAD`：当前分支的内容开始位置。
- `=======`：分隔两边的修改。
- `>>>>>>> dev`：另一个分支的内容结束位置。

## 10.3 解决冲突

通常按照以下步骤处理：

1. 打开发生冲突的文件。
2. 找到 Git 自动添加的冲突标记。
3. 根据实际需求选择保留哪一方的修改，或者手动整合两边内容。
4. 删除所有冲突标记。
5. 保存文件。
6. 将解决冲突后的文件添加到暂存区。
7. 完成提交。

例如：

```bash
git add main.cpp
git commit -m "Resolve merge conflict"
```

如果是在执行 `git pull` 时发生冲突，解决冲突后通常需要完成对应的合并提交。

---

# 11. Git 常见问题

## 11.1 git commit 为什么通常要加 -m？

通常使用：

```bash
git commit -m "Add new solution"
```

其中 `-m` 用于直接指定提交说明。

如果不加 `-m`：

```bash
git commit
```

Git 会尝试打开默认文本编辑器，让用户填写提交说明。

因此，`-m` 不是必须的，但建议日常使用时加上。

## 11.2 git push 和 git pull 有什么区别？

| 命令 | 作用 |
|---|---|
| `git push` | 将本地提交推送到远程仓库 |
| `git pull` | 获取远程更新并整合到本地分支 |

简单来说：

- `push`：本地 → 远程。
- `pull`：远程 → 本地。

## 11.3 git add 和 git commit 有什么区别？

| 命令 | 作用 |
|---|---|
| `git add` | 将工作区的修改添加到暂存区 |
| `git commit` | 将暂存区中的修改提交到本地仓库 |

两者之间不能混淆。

## 11.4 git add . 和 git add -A 有什么区别？

| 命令 | 作用 |
|---|---|
| `git add .` | 暂存当前目录及其子目录中的新增和修改 |
| `git add -A` | 暂存整个仓库中的新增、修改和删除 |

## 11.5 Git push 出现 SSL_ERROR_SYSCALL 错误怎么办？

例如：

```text
fatal: unable to access 'https://github.com/username/project.git/':
OpenSSL SSL_read: SSL_ERROR_SYSCALL, errno 0
```

这通常表示 Git 在通过 HTTPS 与远程服务器通信时，底层 SSL/TLS 连接发生异常。

可能原因：

- 网络连接不稳定。
- 代理配置不正确。
- 网络环境无法正常访问 GitHub。
- SSL/TLS 连接被中断。

可以按照以下顺序排查：

**第一步：检查网络连接**

```bash
git ls-remote origin
```

如果无法获取远程仓库信息，说明网络连接可能存在问题。

**第二步：检查代理配置**

```bash
git config --global --get http.proxy
```

```bash
git config --global --get https.proxy
```

如果发现代理地址已经失效，可以根据实际情况取消：

```bash
git config --global --unset http.proxy
git config --global --unset https.proxy
```

注意：如果你正在使用代理访问 GitHub，不要直接取消有效的代理配置。

**第三步：重新尝试推送**

```bash
git push
```

如果问题仍然存在，可以进一步检查网络代理、Git 的 HTTPS 配置以及 GitHub 服务状态。

## 11.6 git push 提示 rejected 怎么办？

例如：

```text
! [rejected] main -> main (fetch first)
```

这通常表示远程分支存在本地尚未获取的提交。

可以执行：

```bash
git pull --rebase origin main
```

完成同步后，再执行：

```bash
git push origin main
```

如果出现冲突，需要先解决冲突，再继续 rebase。

## 11.7 GitHub 仓库和本地仓库如何建立关联？

如果本地仓库已经通过 `git init` 初始化，可以执行：

```bash
git remote add origin <GitHub仓库地址>
```

然后检查：

```bash
git remote -v
```

首次推送：

```bash
git push -u origin main
```

注意：如果 GitHub 远程仓库已经存在独立提交，例如初始化时创建了 README，需要先同步远程历史，再进行推送。

---

# 12. Git 日常使用流程

对于个人 C++ 项目和 LeetCode 刷题仓库，日常使用 Git 通常只需要以下几个步骤。

## 12.1 查看当前状态

```bash
git status
```

作用：查看当前有哪些文件发生了修改。

## 12.2 添加修改

```bash
git add .
```

作用：将当前目录下的新增和修改添加到暂存区。

## 12.3 检查暂存区

```bash
git status
```

作用：确认需要提交的文件是否已经添加到暂存区。

也可以使用：

```bash
git diff --staged
```

检查具体修改内容。

## 12.4 提交修改

```bash
git commit -m "提交说明"
```

作用：将暂存区中的修改提交到本地仓库。

例如：

```bash
git commit -m "Add LeetCode 49 solution"
```

## 12.5 推送到 GitHub

```bash
git push
```

作用：将本地提交推送到远程仓库。

前提：当前分支已经建立远程上游关联。

## 12.6 完整流程

```bash
# 1. 查看文件状态
git status

# 2. 添加修改到暂存区
git add .

# 3. 查看暂存区状态
git status

# 4. 提交修改
git commit -m "Add new solution"

# 5. 推送到 GitHub
git push
```

---

# 13. Git 常用命令速查表

| 命令 | 作用 |
|---|---|
| `git --version` | 查看 Git 版本 |
| `git config --list` | 查看 Git 配置 |
| `git init` | 初始化本地仓库 |
| `git clone <地址>` | 克隆远程仓库 |
| `git status` | 查看仓库状态 |
| `git add <文件名>` | 添加指定文件到暂存区 |
| `git add .` | 添加当前目录下的新增和修改 |
| `git add -A` | 添加所有新增、修改和删除 |
| `git restore <文件名>` | 撤销工作区修改 |
| `git restore --staged <文件名>` | 取消文件暂存 |
| `git commit -m "说明"` | 提交修改 |
| `git log` | 查看提交历史 |
| `git log --oneline` | 简洁查看提交历史 |
| `git diff` | 查看工作区修改 |
| `git diff --staged` | 查看暂存区修改 |
| `git remote -v` | 查看远程仓库 |
| `git remote add origin <地址>` | 添加远程仓库 |
| `git push` | 推送到远程仓库 |
| `git pull` | 拉取并整合远程更新 |
| `git fetch` | 获取远程更新 |
| `git branch` | 查看本地分支 |
| `git branch <名称>` | 创建分支 |
| `git switch <名称>` | 切换分支 |
| `git switch -c <名称>` | 创建并切换分支 |
| `git merge <名称>` | 合并分支 |
| `git branch -d <名称>` | 删除本地分支 |
| `git reset --hard <ID>` | 强制回退到指定版本 |
| `git revert <ID>` | 创建反向提交 |
| `git stash` | 暂存当前工作区修改 |
| `git stash pop` | 恢复最近一次暂存的修改 |
| `git rm <文件名>` | 删除文件并暂存删除操作 |

---

# 14. 补充说明

本文档主要记录 Git 日常开发中最常用的命令。

Git 还有很多高级功能，例如：

- `git stash`：临时保存尚未提交的修改。
- `git cherry-pick`：将指定提交应用到当前分支。
- `git rebase`：重新整理提交历史。
- `git tag`：为重要提交创建标签。
- `git reflog`：查看 HEAD 的移动历史。

后续可以根据实际学习和使用情况继续补充。

**学习建议：不要只记忆 Git 命令，而应该结合自己的 C++ 项目和 GitHub 仓库进行实际操作。**