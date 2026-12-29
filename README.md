<p align="center"><img src="screenshots/logo.png" alt="Kiro 2026 logo" width="96"></p>
<h1 align="center">Kiro 2026</h1>
<p align="center">Agentic AI coding IDE from AWS: specs, steering, hooks, MCP and Kiro Crew, with the same agent harness in the IDE, CLI, web and mobile apps</p>
<p align="center"><b>Kiro 2026 1.7.76 — free download for Windows 10/11 (full version, offline installer, x64)</b></p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-BSD--3--Clause-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-1.7.76-informational">
</p>

<p align="center"><a href="#screenshots">Screenshots</a> · <a href="#features">Features</a> · <a href="#how-to-install">How to install</a> · <a href="#requirements">Requirements</a> · <a href="#faq">FAQ</a></p>

<p align="center">
  <a href="https://software-expert.cc/download_kiro-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

Kiro is an agentic coding tool built by Amazon Web Services. The repository you are reading documents the Windows edition of the desktop IDE, version 1.7.76, released on 22 December 2026, with the CLI at 3.14.0 and Kiro Crew at 0.17.0 from the same month. Kiro is not an autocomplete plugin: you describe an intent, and the agent plans, edits files, runs commands, checks its own work and comes back with a result. The same agent harness powers the IDE, the CLI, the web app, the mobile app and Crew, so steering rules, custom agents, skills and MCP servers travel with the project instead of living inside one app.

The IDE itself is a VS Code-derived editor, so profiles, settings and extensions import from VS Code and the layout is familiar: editor on the left, chat and spec sessions on the right, problems and terminal tabs at the bottom. What Kiro adds sits around that editor: specs turn a request into requirements.md, design.md and tasks.md before any code is written; steering files keep architecture rules and conventions in front of the model every session; agent hooks fire on events such as saving a file; MCP servers plug in external tools; custom agents, Agent Skills and Powers package repeatable expertise; checkpoints let you rewind agent changes.

Pricing follows the usual cloud-agent model. The Free tier gives 50 credits a month with open-weight models, Claude Sonnet 4.5 and Claude Haiku 4.5; Pro is $20 a month for 1,000 credits, Pro+ $40, Pro Max $100, Power $200, and teams share credits through pooling seats at $20 per seat with 500 credits each. Paid plans unlock premium models such as Claude Sonnet 5.6, Claude Opus 5.5, GPT-5.6 Sol and Grok 4.7. This page covers the Windows installer, system requirements, the main features, setup steps, official interface screenshots and a short FAQ.

## Screenshots

![Annotated Kiro IDE interface: Code-style editor with an untitled file on the left, the Kiro chat panel on the right offering Chat and Spec modes with a model picker and Autopilot toggle, Problems, Output, Debug Console, Terminal and Ports tabs along the bottom, and the status bar showing the Kiro session state](screenshots/kiro-2026-5.jpg)

![Kiro IDE sidebar showing the SPECS, AGENT HOOKS, AGENT STEERING and MCP SERVERS groups with a requirements.md spec file open in the editor](screenshots/kiro-2026-6.jpg)

<p align="center">
  <a href="https://software-expert.cc/download_kiro-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Features

- **Specs before code:** A spec session writes three files into .kiro/specs: requirements.md with user stories and acceptance criteria (or bugfix.md for a bug analysis), design.md with architecture and sequence diagrams, and tasks.md with discrete tracked tasks. Feature Specs, Bugfix Specs, Quick Spec, Plan mode and Analyze Requirements are available across the IDE, CLI, web and mobile apps, with property-based Correctness checks and parallel task execution in the IDE.
- **Steering that survives sessions:** Steering documents are Markdown files with front matter and inclusion modes, kept in .kiro/steering and loaded automatically when the agent works on a matching file or your message matches a keyword. They hold the standards, architecture notes and conventions the agent should follow, so you do not repeat them in every prompt. Global, project and agent scopes decide what applies where.
- **Agent hooks:** Hooks are event-driven automation: a JSON definition binds a trigger such as a file save or a tool call to an action, so the agent can run a formatter, a test command or a check without being asked in chat. IDE 1.0 introduced the structured JSON schema with triggers, actions and a migration path from the older format.
- **MCP servers and Powers:** Kiro is an MCP client, so Model Context Protocol servers add tools and context for databases, issue trackers and internal APIs. Powers go further and load a bundle of context, instructions and MCP servers on demand, giving the agent ready-made expertise for a framework or a tool. Enterprise admins can manage MCP access centrally.
- **Unified agent harness with ACP:** The agent harness is a separate process, not a library baked into each app, and talks to clients over the Agent Client Protocol with Kiro extensions. That is why the same agent, sessions and configuration work in the desktop IDE, the CLI, the web app, the mobile apps, and inside ACP-compatible editors such as JetBrains and Zed.
- **Custom agents, subagents and skills:** Custom agents are Markdown profiles with prompts, tools and permissions that you trigger by name or slash command. Agent Skills follow the open Agent Skills standard and ship as portable instruction packages, while subagents take over scoped tasks. Built-in agents cover planning, specs, debugging and documentation help.
- **Capability-based permissions and sandbox:** Kiro 1.0 replaced trusted commands and a command denylist with capability-based permissions across IDE and CLI. Permission modes range from asking for every action to autopilot, a local command sandbox limits what shell commands and child processes can reach and touch on the network, and .kiroignore files use gitignore-style patterns to hide paths from the agent.
- **Checkpoints, rewind and conversation memory:** Checkpoints let you undo an agent's file changes or fork a conversation to try a different path, and compaction summarises history automatically when the context window fills up. Memory carries useful project facts across chat sessions, and IDE 1.7.76 adds a setting for when compaction kicks in.
- **Workflows and cloud sessions:** Workflows run reusable multi-step agent plans in the background across the IDE, CLI and web, with pause, steer and recovery controls. Cloud sessions move long tasks into a managed cloud sandbox that you can start on the web and pick up later from the IDE, CLI or mobile app, and they finish as pull requests.
- **Kiro Crew:** Crew 0.17.0 is the persistent-agent layer: it watches a backlog, codebase or CI, breaks work into tasks, runs scheduled jobs and brings results back for review. The December release adds one-card command approval with Trust timers for 1 hour, today or this chat, a Background tasks list for long tool calls, a browser window per chat and Computer Use on Linux.
- **Models and Auto routing:** By default prompts go through Auto, which mixes frontier models with specialised routing, caching and intent detection. Paid plans also pick a specific model: Claude Sonnet 5.6 (experimental, 1M-token context, 1.3x credits, added 24 December 2026), Claude Opus 5.5, GPT-5.6 Sol, Terra and Luna, Grok 4.7, and open-weight models such as Kimi K3, DeepSeek 3.2, MiniMax M2.5, GLM-5 and Qwen3 Coder Next.
- **CLI, terminal UI and kmux:** Kiro CLI runs the same agent in any terminal, including headless mode for scripts and CI, with a fullscreen terminal UI and kmux for managing several local sessions in tabs and panes. CLI 3.14.0 lets you ask Kiro to arrange the kmux layout in plain words and adds a setting that chooses which harness a session runs on.

## What's new in 1.7.76

- **Specs before code**
- **Steering that survives sessions**
- **Agent hooks**
- **MCP servers and Powers**

## How to install

1. Download the Windows installer for the IDE (User Installer for a single account, System Installer for all users, each in x64 and ARM64) and run the EXE. The User Installer does not need administrator rights and installs to %LOCALAPPDATA%\Programs\Kiro; the System Installer needs elevation and installs to C:\Program Files\Kiro. Both add kiro to PATH.
2. Launch Kiro and sign in: Google, GitHub, AWS Builder ID, or your organization's identity provider. New accounts start on the Free tier with 50 credits a month; a paid plan is optional and can be added later from the subscription dashboard.
3. Import VS Code settings and extensions if you are migrating, then open a project folder. Kiro scans the workspace and creates its .kiro folder for specs, steering, hooks and agents.
4. Describe the work in the chat box, or start a spec session from the Specs panel for anything bigger than a quick edit. A spec session asks clarifying questions and produces requirements.md, design.md and tasks.md before touching code.
5. Review the agent's plan and let it execute: it edits files, runs shell commands with your approval according to the permission mode, and updates the tasks list. Use checkpoints to rewind a change or fork the conversation, and Approve for me to cut routine prompts (fewer prompts since 1.7.76).
6. Add steering documents in .kiro/steering for conventions, hooks for events like file save, and MCP servers or Powers for external tools. These are project files, so they work the same way in the IDE, the CLI and any teammate's checkout.
7. For work that should not block you, hand it to a cloud session or start a workflow from the IDE, CLI or web; monitor or approve from the mobile app or Kiro Crew, then pull the result as a pull request. Install the CLI separately with the PowerShell one-liner or the x64 MSI if you want Kiro in the terminal and in CI.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows 10 or Windows 11 on x64 or ARM64 for the desktop IDE; the CLI supports Windows 11 (PowerShell) and Kiro Crew runs on Windows as well | Windows 11 x64 with a current build |
| Processor | 64-bit x86 or ARM64 CPU; the IDE is a VS Code-derived desktop application and runs on ordinary office hardware | Modern quad-core x64 or ARM64 processor |
| Memory (RAM) | AWS does not publish a minimum for the IDE; an Electron-style editor with an agent chat is comfortable from 8 GB upward | 16 GB for larger workspaces and long agent sessions |
| Disk Space | Room for the installer, the application and the workspace index; the installer is a standard Windows EXE setup, with separate User and System builds | SSD with 10 GB or more free for the app, indexes and checkpoints |
| VS Code extension | Visual Studio Code 1.145 or later on Windows, macOS or Linux; local workspaces only | Current VS Code release with the Kiro extension from the Marketplace or Open VSX |
| Network | Required: all inference runs through the Kiro service, and you sign in with Google, GitHub, AWS Builder ID or your organization's identity provider | Broadband connection; cloud sessions are available in US East (N. Virginia) and Europe (Frankfurt) |

## Compatibility

- Windows 10 and Windows 11 on x64 and ARM64 for the desktop IDE; the CLI supports Windows 11 in PowerShell, with an x64 MSI installer and a PowerShell install script
- macOS (Intel and Apple Silicon) and Linux (Ubuntu 24+, Debian 13+, Fedora 40+, Arch, Mint 22+) get the same IDE; Kiro Web and the iOS/Android apps need no local install
- Kiro for VS Code requires Visual Studio Code 1.145 or later and works with local workspaces only; the extension is also on Open VSX
- ACP support brings Kiro into JetBrains IDEs, Zed and other ACP-compatible editors
- Sign-in options: Google, GitHub, AWS Builder ID, AWS IAM Identity Center, Okta and Microsoft Entra ID (enterprise); AWS GovCloud (US) supports enterprise identity only
- Plans: Free (50 credits, open-weight models plus Claude Sonnet 4.5 and Haiku 4.5), Pro $20 / 1,000 credits, Pro+ $40 / 2,000, Pro Max $100 / 5,000, Power $200 / 10,000, add-on credits $0.04 (packs $5 to $100)
- Teams and Enterprise: credit pooling at $20 per seat per month with 500 included credits per seat, Kiro Governance Language policies, usage reports and OpenTelemetry metrics
- Model list changes often; the changelog is the source of truth for the exact model lineup and credit multipliers

## FAQ

<details>
<summary>Is Kiro free?</summary>

There is a permanent Kiro Free tier with 50 credits a month and access to open-weight models plus Claude Sonnet 4.5 and Claude Haiku 4.5 under rate limits. Paid plans start at Pro for $20 a month with 1,000 credits, and the first upgrade to Pro comes with the rest of that month free plus 500 trial credits valid for 12 months. The installer itself is a free download.

</details>

<details>
<summary>Does Kiro work offline?</summary>

No. All model calls run through the Kiro service and you need an account, so the agent needs a network connection. The editor, files and project configuration are local, and the installer sets everything up locally, but planning, chat and code generation are online features. Kiro Web and cloud sessions are online by definition.

</details>

<details>
<summary>Which installer should I pick on Windows?</summary>

The User Installer suits most people: it does not require administrator rights and installs under %LOCALAPPDATA%\Programs\Kiro, one install per Windows account. Use the System Installer if every account on the machine needs Kiro or if you want it under C:\Program Files\Kiro. Both come in x64 and ARM64 builds and both add kiro to PATH.

</details>

<details>
<summary>Is Kiro the same as VS Code?</summary>

The IDE is built from the VS Code codebase and imports compatible settings, profiles and extensions, so the layout and keybindings feel familiar. Above that it adds its own agent: the chat and spec sessions, the Specs panel, steering, hooks, MCP, custom agents and Kiro-specific permissions. Visual Studio Code 1.145 or later is only needed for the separate Kiro extension, which uses local workspaces.

</details>

<details>
<summary>What is a credit, and how fast do they go?</summary>

A credit is a unit of work in response to a prompt. Simple prompts can cost less than one credit, spec tasks usually cost more, and different models use credits at different rates, for example Sonnet costs 1.3x what Auto costs for the same task. Usage is metered to two decimal places and visible in the subscription dashboard within about five minutes. Unused plan credits do not roll over month to month; add-on credits last 12 months.

</details>

<details>
<summary>Which models can I use?</summary>

Auto is the default and routes between frontier models and specialised helpers. Paid plans can also choose Claude Sonnet 5.6 (experimental since 24 December 2026, 1M-token context, 1.3x credit multiplier), Claude Opus 5.5 and Opus 5, Claude Sonnet 5.5 and Haiku 5.5, OpenAI GPT-5.6 in Sol, Terra and Luna variants, xAI Grok 4.7, and open-weight models including Kimi K3, DeepSeek 3.2, MiniMax M2.5, GLM-5 and Qwen3 Coder Next. Availability varies by country and by plan.

</details>

<details>
<summary>What is the difference between the IDE, CLI and Crew?</summary>

They are different front ends to one agent harness. The IDE is the desktop editor with chat, specs and an integrated terminal; the CLI puts the same agent in the terminal and in scripts or CI, with a fullscreen UI and kmux; Crew runs persistent agents and scheduled jobs, takes approvals from one card and can drive a browser or the desktop with Computer Use. Configuration in .kiro and steering, custom agents, skills and MCP servers work across all of them.

</details>

<details>
<summary>Does Kiro train on my code?</summary>

Kiro states that content from credit-pooling customers, Kiro Pro, Pro+, Pro Max and Power users who sign in through IAM Identity Center or an external identity provider, and Amazon Q Developer Pro customers is not used to train models. Content from Free and social-login or Builder ID subscribers may be used for service improvement, and the privacy documentation describes an opt-out for data sharing.

</details>

<details>
<summary>What changed in December 2026?</summary>

Claude Sonnet 5.6 arrived on 24 December with experimental support across IDE, CLI, Crew and Web. IDE 1.7.76 on 22 December cut the number of Approve for me prompts and added kiroAgent.compaction.autoCompactionThreshold. CLI 3.14.0 on 22 December added kmux layout commands and tab and pane controls. Crew 0.17.0 on 24 December added one-card command approval with Trust durations, a Background tasks list, a browser window per chat and Computer Use on Linux.

</details>

<details>
<summary>Where did the screenshots come from?</summary>

Both are official Kiro interface images published on kiro.dev. The first, from the interface documentation, is the annotated Kiro IDE: editor, chat panel with Chat and Spec modes, Problems and Terminal tabs, the status bar with the model picker and the Autopilot switch, and the numbered component markers. The second shows the Kiro sidebar with the SPECS, AGENT HOOKS, AGENT STEERING and MCP SERVERS groups and requirements.md open in the editor. Nothing was retouched apart from resizing.

</details>

<details>
<summary>Where can I download Kiro 2026 for Windows 11/10?</summary>

Use the download button on this page — it opens the Kiro 2026 1.7.76 offline installer guide for Windows 10/11 (x64) with system requirements, screenshots and FAQ. Keywords: kiro 2026 free download, kiro 2026 download for Windows.

</details>


## Notes

Independent build. This Windows package was assembled by independent maintainers and is not an official release from the vendor named above. Product names and logos belong to their owners, and nothing here implies endorsement. The build is provided as is, without warranty of any kind.

<p align="center">
  <a href="https://software-expert.cc/download_kiro-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Credits

This guide and its screenshots were prepared by independent maintainers. Windows is a trademark of Microsoft Corporation. All product names, logos, and brands are property of their respective owners.

## License

Released under the BSD-3-Clause License. Copyright (c) 2026 Marek Novotny.
