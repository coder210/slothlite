#ifndef SLOTH_CS_ENTRY_H
#define SLOTH_CS_ENTRY_H

/* native 宿主与 SlothGame.dll 之间的入口名契约。
 * C# 侧对应 SlothGame.SlothEntry；改这里即可改名，不需要翻 csx.c / main.cpp 的字面量。 */
#define SLOTH_CS_NAMESPACE         "SlothGame"
#define SLOTH_CS_ASSEMBLY          "SlothGame"
#define SLOTH_CS_ASSEMBLY_FILE     "SlothGame.dll"
#define SLOTH_CS_ENTRY_CLASS       "SlothEntry"
#define SLOTH_CS_ENTRY_QUALIFIED   SLOTH_CS_NAMESPACE "." SLOTH_CS_ENTRY_CLASS ", " SLOTH_CS_ASSEMBLY

#define SLOTH_CS_BOOTSTRAP         "Bootstrap"
#define SLOTH_CS_BOOTSTRAP_MONO    "BootstrapMono"
#define SLOTH_CS_ON_INIT           "OnInit"
#define SLOTH_CS_ON_FRAME          "OnFrame"
#define SLOTH_CS_ON_SHUTDOWN       "OnShutdown"

#endif /* SLOTH_CS_ENTRY_H */
