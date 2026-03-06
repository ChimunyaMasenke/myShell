#include "cell.h"

void dbzSpinnerLoading() {
  const char *charging[] = {
      "[            ]",  "[=           ]", "[==          ]", "[===         ]",
      "[====        ]",  "[=====       ]", "[======      ]", "[=======     ]",
      "[========    ]",  "[=========   ]", "[==========  ]", "[=========== ]",
      "[============💥]",
  };
  const int frames = sizeof(charging) / sizeof(charging[0]);

  printf(RED "Shutting down...\n" RST);

  // Loop through the charging animations for 3 seconds
  for (int i = 0; i < frames; i++) {
    printf("\r" Y "%s" RST, charging[i]);
    fflush(stdout); // Force update the console
    usleep(421337); // Wait for 421337 microseconds (0.421337 seconds)
  }
  printf(C "\n✅ EXIT ✅\n" RST);
  exit(EXIT_SUCCESS);
}

void printBunner() {
  printf(G
         "  /$$$$$$  /$$$$$$$$ /$$       /$$             /$$    /$$   /$$\n"
         " /$$__  $$| $$_____/| $$      | $$            | $$   | $$ /$$$$\n"
         "| $$  \\__/| $$      | $$      | $$            | $$   | $$|_  $$\n"
         "| $$      | $$$$$   | $$      | $$            |  $$ / $$/  | $$\n"
         "| $$      | $$__/   | $$      | $$            \\  $$ $$/    | $$\n"
         "| $$    $$| $$      | $$      | $$             \\  $$$/     | $$\n"
         "|  $$$$$$/| $$$$$$$$| $$$$$$$$| $$$$$$$$        \\  $/     /$$$$$$\n"
         "\\______/ |________/|________/|________/         \\_/     "
         "|______/\n" RST);
}