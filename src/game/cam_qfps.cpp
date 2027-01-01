// game/cam_qfps.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 25 | FO 0x0019AA80 .. 0x0019D450

#include "bio4.h"

// ---- Globals used only by this file ----
QFPS_OFS_ARRAY g_readyOfs = // EXE VA 0x00BF90D0 (1.1.0: 0x00BFA0D0) LIKELY
{
  {
    {
      { { -527.0, 600.0, -680.0 }, { -250.0, 1500.0, -350.0 } },
      { -220.0, 4080.0, 1100.0 },
      0.0,
      45.0
    },
    {
      { { -470.0, 1715.0, -615.0 }, { -260.0, 1630.0, -125.0 } },
      { -200.0, 1345.0, 1525.0 },
      0.0,
      45.0
    },
    {
      { { -393.0, 2058.0, -5.0 }, { -200.0, 1550.0, 220.0 } },
      { -179.0, 365.0, 943.0 },
      0.0,
      45.0
    }
  },
  {
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 },
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 },
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 }
  }
};
QFPS_OFS_ARRAY stru_7FA1D8 =
{
  {
    {
      { { -470.0, 250.0, -700.0 }, { -265.0, 1280.0, -350.0 } },
      { -385.0, 3500.0, 800.0 },
      0.0,
      45.0
    },
    {
      { { -560.0, 1618.0, -1140.0 }, { -260.0, 1630.0, -130.0 } },
      { -370.0, 1338.0, 1285.0 },
      0.0,
      45.0
    },
    {
      { { -563.0, 2339.0, -254.0 }, { -200.0, 1550.0, 220.0 } },
      { -205.0, 381.0, 1010.0 },
      0.0,
      45.0
    }
  },
  {
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 },
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 },
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 }
  }
};
QFPS_OFS_ARRAY stru_7FA2E0 =
{
  {
    {
      { { -400.0, 600.0, -2600.0 }, { -265.0, 1280.0, -350.0 } },
      { 0.0, 2770.0, 1380.0 },
      0.0,
      45.0
    },
    {
      { { -400.0, 2300.0, -2760.0 }, { -260.0, 1630.0, -130.0 } },
      { 0.0, 1210.0, 1410.0 },
      0.0,
      45.0
    },
    {
      { { -400.0, 2800.0, -1300.0 }, { -200.0, 1550.0, 220.0 } },
      { 0.0, 500.0, 1500.0 },
      0.0,
      45.0
    }
  },
  {
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 },
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 },
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 }
  }
};
QFPS_OFS_ARRAY stru_7FA3E8 =
{
  {
    {
      { { -527.0, 867.0, -681.0 }, { -350.0, 1500.0, -350.0 } },
      { -163.0, 3200.0, 800.0 },
      0.0,
      45.0
    },
    {
      { { -700.0, 1800.0, -1000.0 }, { -260.0, 1630.0, -130.0 } },
      { -65.0, 1440.0, 1480.0 },
      0.0,
      45.0
    },
    {
      { { -393.0, 2058.0, -5.0 }, { -200.0, 1550.0, 220.0 } },
      { -179.0, 365.0, 943.0 },
      0.0,
      45.0
    }
  },
  {
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 },
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 },
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 }
  }
};
QFPS_OFS_ARRAY stru_7FA4F0 =
{
  {
    {
      { { -800.0, 330.0, -1185.0 }, { -265.0, 1280.0, -350.0 } },
      { -275.0, 3290.0, 1140.0 },
      0.0,
      45.0
    },
    {
      { { -635.0, 1710.0, -1455.0 }, { -260.0, 1630.0, -130.0 } },
      { -155.0, 1510.0, 1530.0 },
      0.0,
      45.0
    },
    {
      { { -648.0, 2360.0, -905.0 }, { -200.0, 1550.0, 220.0 } },
      { -189.0, 495.0, 1160.0 },
      0.0,
      45.0
    }
  },
  {
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 },
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 },
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 }
  }
};
QFPS_OFS_ARRAY stru_7FA5F8 = // EXE VA 0x00BF9700 (1.1.0: 0x00BFA700) WEAK
{
  {
    {
      { { -408.0, 660.0, -538.0 }, { -292.0, 1171.0, -257.0 } },
      { -187.0, 3952.0, 1323.0 },
      0.0,
      45.0
    },
    {
      { { -460.0, 1500.0, -900.0 }, { -216.0, 1478.0, -148.0 } },
      { -150.0, 1380.0, 1500.0 },
      0.0,
      45.0
    },
    {
      { { -231.0, 2100.0, -50.0 }, { -174.0, 1456.0, 197.0 } },
      { -392.0, 322.0, 867.0 },
      0.0,
      45.0
    }
  },
  {
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 },
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 },
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 }
  }
};
QFPS_OFS_ARRAY stru_7FA700 = // EXE VA 0x00BF9808 (1.1.0: 0x00BFA808) WEAK
{
  {
    {
      { { -408.0, 660.0, -538.0 }, { -292.0, 1171.0, -257.0 } },
      { -187.0, 3952.0, 1323.0 },
      0.0,
      45.0
    },
    {
      { { -460.0, 1500.0, -900.0 }, { -216.0, 1478.0, -148.0 } },
      { -150.0, 1380.0, 1500.0 },
      0.0,
      45.0
    },
    {
      { { -231.0, 2100.0, -50.0 }, { -174.0, 1456.0, 197.0 } },
      { -392.0, 322.0, 867.0 },
      0.0,
      45.0
    }
  },
  {
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 },
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 },
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 }
  }
};
QFPS_OFS_ARRAY stru_7FA808 = // EXE VA 0x00BF9910 (1.1.0: 0x00BFA910) VERIFIED
{
  {
    {
      { { -408.0, 660.0, -538.0 }, { -292.0, 1171.0, -257.0 } },
      { -187.0, 3952.0, 1323.0 },
      0.0,
      45.0
    },
    {
      { { -460.0, 1500.0, -900.0 }, { -216.0, 1478.0, -148.0 } },
      { -150.0, 1380.0, 1500.0 },
      0.0,
      45.0
    },
    {
      { { -231.0, 2100.0, -50.0 }, { -174.0, 1456.0, 197.0 } },
      { -392.0, 322.0, 867.0 },
      0.0,
      45.0
    }
  },
  {
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 },
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 },
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 }
  }
};
QFPS_OFS_ARRAY stru_7FA910 = // EXE VA 0x00BF9A18 (1.1.0: 0x00BFAA18) VERIFIED
{
  {
    {
      { { -408.0, 660.0, -838.0 }, { -292.0, 1171.0, -257.0 } },
      { -187.0, 3952.0, 1323.0 },
      0.0,
      45.0
    },
    {
      { { -460.0, 1600.0, -900.0 }, { -216.0, 1478.0, -148.0 } },
      { -150.0, 1480.0, 1500.0 },
      0.0,
      45.0
    },
    {
      { { -231.0, 2100.0, -50.0 }, { -174.0, 1456.0, 197.0 } },
      { -392.0, 322.0, 867.0 },
      0.0,
      45.0
    }
  },
  {
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 },
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 },
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 }
  }
};
QFPS_OFS_ARRAY stru_7FAA18 = // EXE VA 0x00BF9B20 (1.1.0: 0x00BFAB20) VERIFIED
{
  {
    {
      { { -595.0, 428.0, -1021.0 }, { -26.0, 1562.0, -320.0 } },
      { -223.0, 4065.0, 1122.0 },
      0.0,
      45.0
    },
    {
      { { -630.0, 1850.0, -1018.0 }, { -260.0, 1630.0, -128.0 } },
      { -67.0, 1340.0, 1483.0 },
      0.0,
      45.0
    },
    {
      { { -547.0, 2757.0, -637.0 }, { -401.0, 1557.0, -320.0 } },
      { -184.0, 370.0, 966.0 },
      0.0,
      45.0
    }
  },
  {
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 },
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 },
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 }
  }
};
QFPS_OFS_ARRAY stru_7FAB20 = // EXE VA 0x00BF9C28 (1.1.0: 0x00BFAC28) VERIFIED
{
  {
    {
      { { -353.0, 1045.0, -918.0 }, { -129.0, 1425.0, -312.0 } },
      { 264.0, 2917.0, 2420.0 },
      0.0,
      45.0
    },
    {
      { { -348.0, 1590.0, -1400.0 }, { -221.0, 1612.0, -320.0 } },
      { -13.0, 1061.0, 1514.0 },
      0.0,
      45.0
    },
    {
      { { -391.0, 2467.0, -732.0 }, { -80.0, 1720.0, -50.0 } },
      { -158.0, 450.0, 1065.0 },
      0.0,
      45.0
    }
  },
  {
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 },
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 },
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 }
  }
};
QFPS_OFS_ARRAY stru_7FAC28 = // EXE VA 0x00BF9D30 (1.1.0: 0x00BFAD30) VERIFIED
{
  {
    {
      { { 228.0, 990.0, -1000.0 }, { 136.0, 1302.0, -248.0 } },
      { 364.0, 2027.0, 2722.0 },
      0.0,
      50.0
    },
    {
      { { 240.0, 1605.0, -1152.0 }, { 166.0, 1718.0, -320.0 } },
      { 290.0, 943.0, 1458.0 },
      0.0,
      50.0
    },
    {
      { { 205.0, 2443.0, -632.0 }, { 235.0, 1720.0, -17.0 } },
      { 350.0, 427.0, 1175.0 },
      0.0,
      50.0
    }
  },
  {
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 },
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 },
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 }
  }
};
QFPS_OFS_ARRAY stru_7FAD30 = // EXE VA 0x00BF9E38 (1.1.0: 0x00BFAE38) WEAK
{
  {
    {
      { { -527.0, 600.0, -680.0 }, { -265.0, 1280.0, -350.0 } },
      { -220.0, 4080.0, 1100.0 },
      0.0,
      45.0
    },
    {
      { { -530.0, 1765.0, -590.0 }, { -260.0, 1630.0, -130.0 } },
      { -65.0, 1340.0, 1480.0 },
      0.0,
      45.0
    },
    {
      { { -393.0, 2058.0, -5.0 }, { -200.0, 1550.0, 220.0 } },
      { -179.0, 365.0, 943.0 },
      0.0,
      45.0
    }
  },
  {
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 },
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 },
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 }
  }
};
QFPS_OFS_ARRAY stru_7FAE38 = // EXE VA 0x00BF9F40 (1.1.0: 0x00BFAF40) WEAK
{
  {
    {
      { { -527.0, 600.0, -680.0 }, { -265.0, 1280.0, -350.0 } },
      { -220.0, 4080.0, 1100.0 },
      0.0,
      45.0
    },
    {
      { { -530.0, 1765.0, -590.0 }, { -260.0, 1630.0, -130.0 } },
      { -65.0, 1340.0, 1480.0 },
      0.0,
      45.0
    },
    {
      { { -393.0, 2058.0, -5.0 }, { -200.0, 1550.0, 220.0 } },
      { -179.0, 365.0, 943.0 },
      0.0,
      45.0
    }
  },
  {
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 },
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 },
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 }
  }
};
QFPS_OFS_ARRAY stru_7FAF40 = // EXE VA 0x00BFA01C (1.1.0: 0x00BFB01C) WEAK
{
  {
    {
      { { -527.0, 600.0, -680.0 }, { -265.0, 1280.0, -350.0 } },
      { -220.0, 4080.0, 1100.0 },
      0.0,
      45.0
    },
    {
      { { -530.0, 1765.0, -590.0 }, { -260.0, 1630.0, -130.0 } },
      { -65.0, 1340.0, 1480.0 },
      0.0,
      45.0
    },
    {
      { { -393.0, 2058.0, -5.0 }, { -200.0, 1550.0, 220.0 } },
      { -179.0, 365.0, 943.0 },
      0.0,
      45.0
    }
  },
  {
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 },
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 },
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 }
  }
};
QFPS_OFS_ARRAY p_array = // EXE VA 0x00BFA048 (1.1.0: 0x00BFB048) LIKELY
{
  {
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 },
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 },
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 }
  },
  {
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 },
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 },
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 }
  }
};
QFPS_OFFSET stru_7FB150 = { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 }; // EXE VA 0x00BFA150 (1.1.0: 0x00BFB150) WEAK
QFPS_OFFSET stru_7FB17C = { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 }; // EXE VA 0x00BFA17C (1.1.0: 0x00BFB17C) WEAK
QFPS_OFS_ARRAY g_transOfs = // EXE VA 0x00BFA258 (1.1.0: 0x00BFB258) LIKELY
{
  {
    {
      { { -500.0, 885.0, -1050.0 }, { -240.0, 1550.0, -150.0 } },
      { 0.0, 2585.0, 1390.0 },
      0.0,
      50.0
    },
    {
      { { -500.0, 1765.0, -1190.0 }, { -180.0, 1700.0, -110.0 } },
      { 0.0, 1340.0, 1480.0 },
      0.0,
      50.0
    },
    {
      { { -500.0, 2420.0, -680.0 }, { -200.0, 1870.0, -185.0 } },
      { 0.0, 780.0, 1250.0 },
      0.0,
      50.0
    }
  },
  {
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 },
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 },
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 }
  }
};
QFPS_OFS_ARRAY stru_7FB360 = // EXE VA 0x00BFA360 (1.1.0: 0x00BFB360) VERIFIED
{
  {
    {
      { { -493.0, 1270.0, -1197.0 }, { -240.0, 1550.0, -150.0 } },
      { 15.0, 2092.0, 1467.0 },
      0.0,
      50.0
    },
    {
      { { -785.0, 1690.0, -2685.0 }, { -180.0, 1700.0, -110.0 } },
      { 0.0, 1310.0, 1530.0 },
      0.0,
      50.0
    },
    {
      { { -480.0, 2123.0, -975.0 }, { -200.0, 1870.0, -185.0 } },
      { 36.0, 944.0, 1426.0 },
      0.0,
      50.0
    }
  },
  {
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 },
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 },
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 }
  }
};
QFPS_OFS_ARRAY stru_7FB468 = // EXE VA 0x00BFA468 (1.1.0: 0x00BFB468) VERIFIED
{
  {
    {
      { { -500.0, 885.0, -1050.0 }, { -240.0, 1550.0, -150.0 } },
      { 0.0, 2585.0, 1390.0 },
      0.0,
      50.0
    },
    {
      { { -565.0, 1700.0, -1300.0 }, { -180.0, 1700.0, -110.0 } },
      { -25.0, 1242.0, 1401.0 },
      0.0,
      50.0
    },
    {
      { { -500.0, 2420.0, -680.0 }, { -200.0, 1870.0, -185.0 } },
      { 0.0, 780.0, 1250.0 },
      0.0,
      50.0
    }
  },
  {
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 },
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 },
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 }
  }
};
QFPS_OFS_ARRAY stru_7FB570 = // EXE VA 0x00BFA570 (1.1.0: 0x00BFB570) VERIFIED
{
  {
    {
      { { -500.0, 885.0, -1050.0 }, { -240.0, 1550.0, -150.0 } },
      { 0.0, 2585.0, 1390.0 },
      0.0,
      50.0
    },
    {
      { { -643.0, 1215.0, -1703.0 }, { -180.0, 1700.0, -110.0 } },
      { -46.0, 1345.0, 1482.0 },
      0.0,
      50.0
    },
    {
      { { -500.0, 2420.0, -680.0 }, { -200.0, 1870.0, -185.0 } },
      { 0.0, 780.0, 1250.0 },
      0.0,
      50.0
    }
  },
  {
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 },
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 },
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 }
  }
};
QFPS_OFS_ARRAY stru_7FB678 = // EXE VA 0x00BFA678 (1.1.0: 0x00BFB678) VERIFIED
{
  {
    {
      { { -500.0, 885.0, -1050.0 }, { -240.0, 1550.0, -150.0 } },
      { 0.0, 2585.0, 1390.0 },
      0.0,
      50.0
    },
    {
      { { -624.0, 1679.0, -1588.0 }, { -180.0, 1700.0, -110.0 } },
      { -49.0, 1340.0, 1485.0 },
      0.0,
      50.0
    },
    {
      { { -500.0, 2420.0, -680.0 }, { -200.0, 1870.0, -185.0 } },
      { 0.0, 780.0, 1250.0 },
      0.0,
      50.0
    }
  },
  {
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 },
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 },
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 }
  }
};
QFPS_OFS_ARRAY stru_7FB780 = // EXE VA 0x00BFA780 (1.1.0: 0x00BFB780) VERIFIED
{
  {
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 },
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 },
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 }
  },
  {
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 },
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 },
    { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 }
  }
}; // idb
QFPS_OFFSET stru_7FB888 = { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 }; // EXE VA 0x00BFA888 (1.1.0: 0x00BFB888) VERIFIED
QFPS_OFFSET stru_7FB8B4 = { { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 }; // EXE VA 0x00BFA8B4 (1.1.0: 0x00BFB8B4) VERIFIED
float g_crouch_cam_z_back = 600.0; // EXE VA 0x00BFA990 (1.1.0: 0x00BFB990) VERIFIED
float g_crouch_cam_y_down = 400.0; // EXE VA 0x00BFA994 (1.1.0: 0x00BFB994) VERIFIED
float C_RANGE_1097 = 59.0; // weak | EXE VA 0x00BFAEB4 (1.1.0: 0x00BFBEB4) VERIFIED
float y_down_1109 = 800.0; // weak | EXE VA 0x00BFAEB8 (1.1.0: 0x00BFBEB8) VERIFIED
float s_ratio_1107 = 0.33333334; // weak | EXE VA 0x00BFAEBC (1.1.0: 0x00BFBEBC) VERIFIED
float f_1108 = 0.89999998; // weak | EXE VA 0x00BFAEC0 (1.1.0: 0x00BFBEC0) VERIFIED
float OFFSET_GAIN_1134 = 1.0; // weak | EXE VA 0x00BFAEC4 (1.1.0: 0x00BFBEC4) VERIFIED
float GAIN_1150 = 0.80000001; // weak | EXE VA 0x00BFAEC8 (1.1.0: 0x00BFBEC8) VERIFIED
float lr_rate_1171 = 0.60000002; // weak | EXE VA 0x00BFAECC (1.1.0: 0x00BFBECC) VERIFIED
float ANGLE_RIGHT_LIMIT_1096; // weak | EXE VA 0x00C4D25C (1.1.0: 0x00C50ADC) VERIFIED
float ANGLE_LEFT_LIMIT_1095; // weak | EXE VA 0x00C4D260 (1.1.0: 0x00C50AE0) VERIFIED
int dword_850AE4; // weak | EXE VA 0x00C4D264 (1.1.0: 0x00C50AE4) VERIFIED
Vec target_aim_eff_1170; // idb | EXE VA 0x00C4D268 (1.1.0: 0x00C50AE8) LIKELY
Vec campos_aim_eff_1169; // idb | EXE VA 0x00C4D278 (1.1.0: 0x00C50AF8) LIKELY

//======================================================================
// CameraQuasiFPS::LRinfo
// FO: 0x0019AA80 | RVA: 0x0019B680 | VA: 0x0059B680 | address: VERIFIED
// 1.1.0 FO: 0x0019AB60 | RVA: 0x0019B760 | VA: 0x0059B760 | code: same
// called by: sceAtCamCtrlCheck
//======================================================================
void __thiscall CameraQuasiFPS::LRinfo(CameraQuasiFPS *this, void *pInfo)
{
  this->m_LR_info_15C = pInfo;
}

//======================================================================
// CameraQuasiFPS::LRcheck
// FO: 0x0019AAA0 | RVA: 0x0019B6A0 | VA: 0x0059B6A0 | address: VERIFIED
// 1.1.0 FO: 0x0019AB80 | RVA: 0x0019B780 | VA: 0x0059B780 | code: same
// called by: nobody found
//======================================================================
bool __thiscall CameraQuasiFPS::LRcheck(CameraQuasiFPS *this)
{
  return 0;
}

//======================================================================
// CameraQuasiFPS::calcDepressionRatio
// FO: 0x0019AAB0 | RVA: 0x0019B6B0 | VA: 0x0059B6B0 | address: VERIFIED
// 1.1.0 FO: 0x0019AB90 | RVA: 0x0019B790 | VA: 0x0059B790 | code: same
// called by: CameraQuasiFPS::move
//======================================================================
void __thiscall CameraQuasiFPS::calcDepressionRatio(CameraQuasiFPS *this)
{
  int v1; // eax
  cPlayer *v2; // edi
  double v4; // st4
  double v5; // st5
  double m_depression_ratio_204; // st4
  double v7; // st7
  double v8; // st7
  int wpad_rightStick_X_C0; // [esp+8h] [ebp-8h]
  float v10; // [esp+8h] [ebp-8h]
  float v11; // [esp+8h] [ebp-8h]
  int wpad_rightStick_Y_C4; // [esp+Ch] [ebp-4h]
  float v13; // [esp+Ch] [ebp-4h]

  v1 = dword_850AE4;
  v2 = pPL;
  if ( (dword_850AE4 & 1) == 0 )
  {
    v1 = dword_850AE4 | 1;
    ANGLE_LEFT_LIMIT_1095 = 1.0471976;
    dword_850AE4 |= 1u;
  }
  if ( (v1 & 2) == 0 )
  {
    ANGLE_RIGHT_LIMIT_1096 = 1.0471976;
    dword_850AE4 = v1 | 2;
  }
  if ( cPlayer::isKamae(pPL) )
  {
    this->m_depression_ratio_204 = cPlWep::getPitch(v2->Wep_7D8);
    this->m_direction_ratio_208 = 0.0;
  }
  else
  {
    if ( WPadMode == 1 )
    {
      wpad_rightStick_X_C0 = Key.wpad_rightStick_X_C0;
      wpad_rightStick_Y_C4 = Key.wpad_rightStick_Y_C4;
    }
    else
    {
      wpad_rightStick_X_C0 = Key.AnalogRX_8;
      wpad_rightStick_Y_C4 = Key.AnalogRY_9;
    }
    v10 = (float)wpad_rightStick_X_C0;
    if ( 0.0 == v10 && (double)wpad_rightStick_Y_C4 == 0.0 )
    {
      this->m_depression_ratio_204 = this->m_depression_ratio_204 * 0.8999999761581421;
      this->m_direction_ratio_208 = 0.8999999761581421 * this->m_direction_ratio_208;
    }
    else
    {
      v4 = (double)wpad_rightStick_Y_C4 / C_RANGE_1097;
      v5 = C_RANGE_1097;
      if ( (pSys->flags_CONFIG_0[0] & CFG_AIM_REVERSE) != 0 )
        v4 = v4 * -1.0;
      this->m_depression_ratio_204 = v4;
      m_depression_ratio_204 = -1.0;
      if ( this->m_depression_ratio_204 >= -1.0 )
      {
        m_depression_ratio_204 = 1.0;
        if ( this->m_depression_ratio_204 <= 1.0 )
          m_depression_ratio_204 = this->m_depression_ratio_204;
      }
      v13 = m_depression_ratio_204;
      this->m_depression_ratio_204 = v13;
      v11 = -1.0 * v10 / v5;
      v7 = v11;
      if ( v11 >= 0.0 )
        v8 = v7 * ANGLE_RIGHT_LIMIT_1096;
      else
        v8 = v7 * ANGLE_LEFT_LIMIT_1095;
      this->m_direction_ratio_208 = v8;
    }
  }
}
// 7FBEB4: using guessed type float C_RANGE_1097;
// 850ADC: using guessed type float ANGLE_RIGHT_LIMIT_1096;
// 850AE0: using guessed type float ANGLE_LEFT_LIMIT_1095;
// 850AE4: using guessed type int dword_850AE4;
// E224B0: using guessed type int WPadMode;

//======================================================================
// CameraQuasiFPS::setBaseMatrixOffset
// FO: 0x0019ACB0 | RVA: 0x0019B8B0 | VA: 0x0059B8B0 | address: VERIFIED
// 1.1.0 FO: 0x0019AD90 | RVA: 0x0019B990 | VA: 0x0059B990 | code: same
// called by: nobody found
//======================================================================
void __thiscall CameraQuasiFPS::setBaseMatrixOffset(CameraQuasiFPS *this, Vec *ofs, Vec *dir)
{
  this->m_pl_ofs_160 = *ofs;
  this->m_pl_dir_16C = *dir;
}

//======================================================================
// CameraQuasiFPS::setPlayerLocation
// FO: 0x0019AD10 | RVA: 0x0019B910 | VA: 0x0059B910 | address: VERIFIED
// 1.1.0 FO: 0x0019ADF0 | RVA: 0x0019B9F0 | VA: 0x0059B9F0 | code: same
// called by: R500_InitializeCutsceneSequence, cObjGon::SatMove, cPlayer::move, r101_Event00, r101_Event20, r10c_TestPosMove, r126_Event00_mb, r127_Event00_mb (+3 more)
//======================================================================
void __thiscall CameraQuasiFPS::setPlayerLocation(CameraQuasiFPS *this, Mtx mat, Vec *p_norm)
{
  PSMTXCopy(mat, this->m_pl_mat_178);
  this->m_p_floor_norm_1A8 = p_norm;
}

//======================================================================
// CameraQuasiFPS::calcBaseMatrix
// FO: 0x0019AD40 | RVA: 0x0019B940 | VA: 0x0059B940 | address: VERIFIED
// 1.1.0 FO: 0x0019AE20 | RVA: 0x0019BA20 | VA: 0x0059BA20 | code: same
// called by: CameraQuasiFPS::move
//======================================================================
void __thiscall CameraQuasiFPS::calcBaseMatrix(CameraQuasiFPS *this, Mtx mat)
{
  double v2; // st7
  int16_t m_search_frame_210; // ax
  Vec *m_p_floor_norm_1A8; // eax
  double v6; // st6
  uint32_t Status; // eax
  double v8; // st7
  float v9; // [esp+1Ch] [ebp-60h]
  cPlayer *v10; // [esp+20h] [ebp-5Ch]
  float n; // [esp+20h] [ebp-5Ch]
  float v12; // [esp+20h] [ebp-5Ch]
  Vec dst; // [esp+24h] [ebp-58h] BYREF
  Vec src; // [esp+30h] [ebp-4Ch] BYREF
  Vec v15; // [esp+3Ch] [ebp-40h] BYREF
  Vec b; // [esp+48h] [ebp-34h] BYREF
  Vec a; // [esp+54h] [ebp-28h] BYREF
  Vec vec; // [esp+60h] [ebp-1Ch] BYREF
  Vec axb; // [esp+6Ch] [ebp-10h] BYREF

  v2 = 0.0;
  v10 = pPL;
  m_search_frame_210 = this->m_search_frame_210;
  if ( ++this->m_search_cnt_212 <= m_search_frame_210 )
  {
    vec.x = this->m_pl_mat_178[0][3];
    vec.y = this->m_pl_mat_178[1][3];
    vec.z = this->m_pl_mat_178[2][3];
    PSVECSubtract(&this->m_Aim_1F4, &vec, &b);
    a.x = 0.0;
    v9 = atan2f(b.z, b.x);
    a.y = v9;
    a.z = 0.0;
    PSMTXIdentity(mat);
    RotMatrix(mat, &a);
    TransMatrix(mat, &vec);
    v2 = 0.0;
  }
  else
  {
    this->m_state_214 |= 1u;
    this->m_search_cnt_212 = m_search_frame_210;
  }
  if ( (this->m_state_214 & 1) != 0 )
  {
    PSMTXCopy(this->m_pl_mat_178, mat);
    v2 = 0.0;
  }
  if ( v2 != this->m_pl_ofs_160.x || v2 != this->m_pl_ofs_160.y || v2 != this->m_pl_ofs_160.z )
  {
    PSMTXMultVec(mat, &this->m_pl_ofs_160, &b);
    TransMatrix(mat, &b);
    bzero(&this->m_pl_ofs_160, 0xCu);
    v2 = 0.0;
  }
  if ( v2 != this->m_pl_dir_16C.x || v2 != this->m_pl_dir_16C.y || this->m_pl_dir_16C.z != v2 )
  {
    a.x = (*mat)[1];
    a.y = (*mat)[5];
    a.z = (*mat)[9];
    vec.x = (*mat)[3];
    vec.y = (*mat)[7];
    vec.z = (*mat)[0xB];
    PSVECCrossProduct(&a, &this->m_pl_dir_16C, &axb);
    if ( 0.0 == axb.x && 0.0 == axb.y && 0.0 == axb.z )
    {
      axb.z = 0.0;
      axb.y = 0.0;
      axb.x = 0.0;
    }
    else
    {
      PSVECNormalize(&axb, &axb);
    }
    PSVECCrossProduct(&axb, &a, &v15);
    (*mat)[0] = axb.x;
    (*mat)[4] = axb.y;
    (*mat)[8] = axb.z;
    (*mat)[1] = a.x;
    (*mat)[5] = a.y;
    (*mat)[9] = a.z;
    (*mat)[2] = v15.x;
    (*mat)[6] = v15.y;
    (*mat)[0xA] = v15.z;
    (*mat)[3] = vec.x;
    (*mat)[7] = vec.y;
    (*mat)[0xB] = vec.z;
    bzero(&this->m_pl_dir_16C, 0xCu);
  }
  if ( !cPlayer::isKamae(v10) )
  {
    m_p_floor_norm_1A8 = this->m_p_floor_norm_1A8;
    if ( m_p_floor_norm_1A8 )
    {
      if ( (pG->Flags_STATUS_0_501C[0] & STA_SUB_SCRN) == 0 )
      {
        a.x = 0.0;
        a.y = 1.0;
        a.z = 0.0;
        v15.x = m_p_floor_norm_1A8->x;
        v15.y = m_p_floor_norm_1A8->y;
        v6 = (1.0 - f_1108) * this->m_floor_ratio_20C;
        v15.z = m_p_floor_norm_1A8->z;
        s_ratio_1107 = f_1108 * s_ratio_1107 + v6;
        n = 1.0 - s_ratio_1107;
        VecInternalDivisionAngle(&a, s_ratio_1107, &v15, n, &b);
        vec.x = (*mat)[0];
        vec.y = (*mat)[4];
        vec.z = (*mat)[8];
        axb.x = (*mat)[3];
        axb.y = (*mat)[7];
        axb.z = (*mat)[0xB];
        PSVECCrossProduct(&vec, &b, &src);
        PSVECCrossProduct(&b, &src, &vec);
        Status = PlGetStatus();
        if ( Status == 0x4000 )
        {
          v8 = axb.y - y_down_1109;
        }
        else
        {
          if ( Status != 0x8000 )
          {
LABEL_27:
            BuildMatrixFromVectors(mat, &vec, &b, &src, &axb);
            return;
          }
          v12 = g_crouch_cam_y_down;
          PSVECScale(&src, &dst, g_crouch_cam_z_back);
          PSVECSubtract(&axb, &dst, &axb);
          v8 = axb.y - v12;
        }
        axb.y = v8;
        goto LABEL_27;
      }
    }
  }
}
// 7FBEB8: using guessed type float y_down_1109;
// 7FBEBC: using guessed type float s_ratio_1107;
// 7FBEC0: using guessed type float f_1108;

//======================================================================
// CameraQuasiFPS::checkFBLR
// FO: 0x0019B200 | RVA: 0x0019BE00 | VA: 0x0059BE00 | address: VERIFIED
// 1.1.0 FO: 0x0019B2E0 | RVA: 0x0019BEE0 | VA: 0x0059BEE0 | code: same
// called by: nobody found
//======================================================================
int __thiscall CameraQuasiFPS::checkFBLR(CameraQuasiFPS *this)
{
  if ( (pG->Flags_STATUS_3_5028[0] & STA_KLAUSER_TRANSFORM) != 0 )
    return 0;
  else
    return cPlayer::isKamae(pPL) ? 0 : 2;
}

//======================================================================
// CameraQuasiFPS::setBlendRatio
// FO: 0x0019B240 | RVA: 0x0019BE40 | VA: 0x0059BE40 | address: VERIFIED
// 1.1.0 FO: 0x0019B320 | RVA: 0x0019BF20 | VA: 0x0059BF20 | code: same
// called by: nobody found
//======================================================================
void __thiscall CameraQuasiFPS::setBlendRatio(CameraQuasiFPS *this, float ratio)
{
  this->m_blend_ratio_1E8 = ratio;
}

//======================================================================
// CameraQuasiFPS::setBlendCount
// FO: 0x0019B260 | RVA: 0x0019BE60 | VA: 0x0059BE60 | address: VERIFIED
// 1.1.0 FO: 0x0019B340 | RVA: 0x0019BF40 | VA: 0x0059BF40 | code: same
// called by: CameraControl::areaHitCheck, CameraControl::switchCamera
//======================================================================
void __thiscall CameraQuasiFPS::setBlendCount(CameraQuasiFPS *this, int counter)
{
  this->m_state_214 |= 4u;
  this->m_blend_count_1F0 = counter;
  this->m_blend_frame_1EC = counter;
}

//======================================================================
// CameraQuasiFPS::getFloorRatio
// FO: 0x0019B290 | RVA: 0x0019BE90 | VA: 0x0059BE90 | address: VERIFIED
// 1.1.0 FO: 0x0019B370 | RVA: 0x0019BF70 | VA: 0x0059BF70 | code: same
// called by: nobody found
//======================================================================
float __thiscall CameraQuasiFPS::getFloorRatio(CameraQuasiFPS *this)
{
  return this->m_floor_ratio_20C;
}

//======================================================================
// CameraQuasiFPS::setFloorRatio
// FO: 0x0019B2A0 | RVA: 0x0019BEA0 | VA: 0x0059BEA0 | address: VERIFIED
// 1.1.0 FO: 0x0019B380 | RVA: 0x0019BF80 | VA: 0x0059BF80 | code: same
// called by: CameraControl::roomInit
//======================================================================
void __thiscall CameraQuasiFPS::setFloorRatio(CameraQuasiFPS *this, float ratio)
{
  this->m_floor_ratio_20C = ratio;
}

//======================================================================
// CameraQuasiFPS::checkCameraType
// FO: 0x0019B2C0 | RVA: 0x0019BEC0 | VA: 0x0059BEC0 | address: VERIFIED
// 1.1.0 FO: 0x0019B3A0 | RVA: 0x0019BFA0 | VA: 0x0059BFA0 | code: same
// called by: CameraQuasiFPS::init, CameraQuasiFPS::move
//======================================================================
void __thiscall CameraQuasiFPS::checkCameraType(CameraQuasiFPS *this)
{
  int m_trans_type_1B4; // eax

  if ( (SubCharGetStatus() & 0x20000000) != 0 )
  {
    this->m_trans_type_1B4 = 1;
  }
  else
  {
    switch ( pG->curPlType_4FC8 )
    {
      case PlayerType_Ashley:
        this->m_trans_type_1B4 = 2;
        break;
      case PlayerType_Ada:
        this->m_trans_type_1B4 = 3;
        break;
      case PlayerType_Krauser:
        this->m_trans_type_1B4 = 4;
        break;
      case PlayerType_Wesker:
        this->m_trans_type_1B4 = 5;
        break;
      default:
        this->m_trans_type_1B4 = 0;
        break;
    }
  }
  m_trans_type_1B4 = this->m_trans_type_1B4;
  this->m_p_trans_array_150 = this->m_p_trans_134[m_trans_type_1B4];
  switch ( m_trans_type_1B4 )
  {
    case 0:
    case 2:
      switch ( PlGetWeaponNo() )
      {
        case 8u:
        case 0xBu:
          this->m_ready_type_1B5 = pG->weapon_type_4FC1 <= 1u;
          break;
        case 0xDu:
        case 0x10u:
          this->m_ready_type_1B5 = 1;
          break;
        case 0xEu:
        case 0xFu:
        case 0x2Eu:
          this->m_ready_type_1B5 = 3;
          break;
        case 0x13u:
        case 0x16u:
        case 0x17u:
        case 0x19u:
        case 0x1Fu:
        case 0x20u:
          this->m_ready_type_1B5 = 2;
          break;
        default:
          this->m_ready_type_1B5 = 0;
          break;
      }
      break;
    case 1:
      this->m_ready_type_1B5 = 4;
      break;
    case 3:
      switch ( PlGetWeaponNo() )
      {
        case 0xBu:
          this->m_ready_type_1B5 = 6 - (pG->weapon_type_4FC1 > 1u);
          break;
        case 0x13u:
        case 0x16u:
        case 0x17u:
          this->m_ready_type_1B5 = 7;
          break;
        case 0x30u:
          this->m_ready_type_1B5 = 8;
          break;
        default:
          this->m_ready_type_1B5 = 5;
          break;
      }
      break;
    case 4:
      if ( (pG->Flags_STATUS_3_5028[0] & STA_KLAUSER_TRANSFORM) != 0 )
        this->m_ready_type_1B5 = 0xB;
      else
        this->m_ready_type_1B5 = (PlGetWeaponNo() == 0x10) + 9;
      break;
    case 5:
      PlGetWeaponNo();
      this->m_ready_type_1B5 = 0xD;
      break;
    default:
      break;
  }
  this->m_p_ready_array_14C = this->m_p_ready_tbl_F8[this->m_ready_type_1B5];
}

//======================================================================
// CameraQuasiFPS::calcOffset
// FO: 0x0019B590 | RVA: 0x0019C190 | VA: 0x0059C190 | address: VERIFIED
// 1.1.0 FO: 0x0019B670 | RVA: 0x0019C270 | VA: 0x0059C270 | code: same
// called by: CameraQuasiFPS::move
//======================================================================
void __thiscall CameraQuasiFPS::calcOffset(CameraQuasiFPS *this, QFPS_OFFSET *p_offset)
{
  uint32_t m_state_214; // eax
  double v4; // st7
  QFPS_OFFSET *m_p_offset_154; // eax
  QFPS_OFFSET *m_p_blend_158; // ecx
  unsigned int v7; // esi
  double v8; // st7
  double v9; // st6
  float *v10; // edi
  double m_roll_24; // st7
  double v12; // st7
  double v13; // st7
  float x; // edx
  float y; // ecx
  float z; // eax
  double v17; // st6
  float v18; // edx
  double v19; // st6
  float v20; // ecx
  float v21; // eax
  float v22; // edx
  float v23; // edx
  float c0; // [esp+0h] [ebp-104h]
  float c1; // [esp+8h] [ebp-FCh]
  float m_blend_ratio_1E8; // [esp+20h] [ebp-E4h]
  float m_depression_ratio_204; // [esp+20h] [ebp-E4h]
  float v28; // [esp+20h] [ebp-E4h]
  int v29; // [esp+24h] [ebp-E0h]
  float v30; // [esp+24h] [ebp-E0h]
  float v31; // [esp+24h] [ebp-E0h]
  float v32; // [esp+24h] [ebp-E0h]
  Vec v33; // [esp+28h] [ebp-DCh] BYREF
  Vec v34; // [esp+34h] [ebp-D0h] BYREF
  Vec v35; // [esp+40h] [ebp-C4h] BYREF
  float m[3][4]; // [esp+4Ch] [ebp-B8h] BYREF
  _BYTE v0[44]; // [esp+7Ch] [ebp-88h] BYREF
  _BYTE v1[44]; // [esp+A8h] [ebp-5Ch] BYREF
  _BYTE v39[44]; // [esp+D4h] [ebp-30h] BYREF

  m_state_214 = this->m_state_214;
  if ( (m_state_214 & 8) == 0 )
  {
    v29 = --this->m_blend_count_1F0;
    if ( v29 <= 0 )
    {
      v4 = 0.0;
      this->m_state_214 = m_state_214 & 0xFFFFFFFB;
    }
    else
    {
      v4 = (double)v29 / (double)this->m_blend_frame_1EC;
    }
    this->m_blend_ratio_1E8 = v4;
  }
  m_p_offset_154 = this->m_p_offset_154;
  if ( (this->m_state_214 & 4) != 0 )
  {
    m_p_blend_158 = this->m_p_blend_158;
    m_blend_ratio_1E8 = this->m_blend_ratio_1E8;
    v7 = 0;
    v8 = m_blend_ratio_1E8;
    v30 = 1.0 - m_blend_ratio_1E8;
    v9 = v30;
    while ( 1 )
    {
      v10 = (float *)&v0[v7 * 0x2C + 0x18];
      c1 = v9;
      c0 = v8;
      VecLinearCombination(m_p_blend_158[v7].m_campos_0, c0, m_p_offset_154[v7].m_campos_0, c1, (Vec *)&v0[v7 * 0x2C]);
      VecLinearCombination(
        &this->m_p_blend_158[v7].m_target_18,
        m_blend_ratio_1E8,
        &this->m_p_offset_154[v7].m_target_18,
        v30,
        (Vec *)&v0[v7 * 0x2C + 0x18]);
      VecLinearCombination(
        &this->m_p_blend_158[v7].m_campos_0[1],
        m_blend_ratio_1E8,
        &this->m_p_offset_154[v7].m_campos_0[1],
        v30,
        (Vec *)&v0[v7 * 0x2C + 0xC]);
      m_p_blend_158 = this->m_p_blend_158;
      m_roll_24 = m_p_blend_158[v7].m_roll_24;
      m_p_offset_154 = this->m_p_offset_154;
      v10[3] = m_p_offset_154[v7++].m_roll_24 * v30 + m_roll_24 * m_blend_ratio_1E8;
      v10[4] = m_p_blend_158[v7 - 1].m_fovy_28 * m_blend_ratio_1E8 + m_p_offset_154[v7 - 1].m_fovy_28 * v30;
      if ( (int)v7 >= 3 )
        break;
      v9 = v30;
      v8 = m_blend_ratio_1E8;
    }
  }
  else
  {
    qmemcpy(v0, m_p_offset_154, sizeof(v0));
    qmemcpy(v1, &m_p_offset_154[1], sizeof(v1));
    qmemcpy(v39, &m_p_offset_154[2], sizeof(v39));
  }
  if ( PlGetStatus() == 0x8000 )
  {
    v12 = g_crouch_cam_y_down * 0.5;
    *(float *)&v0[0x10] = *(float *)&v0[0x10] - v12;
    *(float *)&v0[0x14] = *(float *)&v0[0x14] + g_crouch_cam_z_back;
    *(float *)&v1[0x10] = *(float *)&v1[0x10] - v12;
    *(float *)&v1[0x14] = *(float *)&v1[0x14] + g_crouch_cam_z_back;
    *(float *)&v39[0x10] = *(float *)&v39[0x10] - v12;
    *(float *)&v39[0x14] = g_crouch_cam_z_back + *(float *)&v39[0x14];
  }
  v13 = 0.0;
  if ( 0.0 == this->m_depression_ratio_204 )
  {
    x = *(float *)v1;
    y = *(float *)&v1[4];
    z = *(float *)&v1[8];
    v33 = *(Vec *)&v1[0xC];
    v34 = *(Vec *)&v1[0x18];
    v35 = *(Vec *)v1;
  }
  else if ( this->m_depression_ratio_204 <= 0.0 )
  {
    if ( this->m_depression_ratio_204 >= 0.0 )
    {
      z = v34.z;
      y = v34.y;
      x = v34.x;
    }
    else
    {
      v28 = this->m_depression_ratio_204 * -1.0;
      v32 = 1.0 - v28;
      VecLinearCombination((Vec *)v39, v28, (Vec *)v1, v32, &v35);
      VecLinearCombination((Vec *)&v39[0x18], v28, (Vec *)&v1[0x18], v32, &v34);
      VecLinearCombination((Vec *)&v39[0xC], v28, (Vec *)&v1[0xC], v32, &v33);
      v13 = 0.0;
      x = v35.x;
      y = v35.y;
      z = v35.z;
    }
  }
  else
  {
    m_depression_ratio_204 = this->m_depression_ratio_204;
    v31 = 1.0 - m_depression_ratio_204;
    VecLinearCombination((Vec *)v0, m_depression_ratio_204, (Vec *)v1, v31, &v35);
    VecLinearCombination((Vec *)&v0[0x18], m_depression_ratio_204, (Vec *)&v1[0x18], v31, &v34);
    VecLinearCombination((Vec *)&v0[0xC], m_depression_ratio_204, (Vec *)&v1[0xC], v31, &v33);
    v13 = 0.0;
    x = v35.x;
    y = v35.y;
    z = v35.z;
  }
  v17 = *(float *)&v1[0x24];
  p_offset->m_campos_0[0].x = x;
  p_offset->m_roll_24 = v17;
  v18 = v33.x;
  v19 = *(float *)&v1[0x28];
  p_offset->m_campos_0[0].y = y;
  p_offset->m_fovy_28 = v19;
  v20 = v33.z;
  p_offset->m_campos_0[0].z = z;
  v21 = v33.y;
  p_offset->m_campos_0[1].x = v18;
  v22 = v34.x;
  p_offset->m_campos_0[1].y = v21;
  p_offset->m_target_18.x = v22;
  v23 = v34.z;
  p_offset->m_campos_0[1].z = v20;
  p_offset->m_target_18.y = v34.y;
  p_offset->m_target_18.z = v23;
  if ( this->m_direction_ratio_208 != v13 )
  {
    PSMTXRotRad(m, 0x79, this->m_direction_ratio_208);
    PSMTXMultVecSR(m, p_offset->m_campos_0, p_offset->m_campos_0);
    PSMTXMultVecSR(m, &p_offset->m_campos_0[1], &p_offset->m_campos_0[1]);
    PSMTXMultVecSR(m, &p_offset->m_target_18, &p_offset->m_target_18);
  }
}

//======================================================================
// CameraQuasiFPS::hitCheck
// FO: 0x0019BBA0 | RVA: 0x0019C7A0 | VA: 0x0059C7A0 | address: VERIFIED
// 1.1.0 FO: 0x0019BC80 | RVA: 0x0019C880 | VA: 0x0059C880 | code: same
// called by: CameraQuasiFPS::move
//======================================================================
void __thiscall CameraQuasiFPS::hitCheck(CameraQuasiFPS *this, Mtx pl_mat, QFPS_OFFSET *p_offset, CAMERA_POINT *p_aim)
{
  double v4; // st7
  double v5; // st7
  float v6; // ecx
  float v7; // edx
  const Vec *v8; // esi
  float y; // edx
  float z; // eax
  float v11; // eax
  float v12; // ecx
  float v13; // ecx
  float v14; // edx
  int v15; // [esp+10h] [ebp-F4h]
  float v16; // [esp+14h] [ebp-F0h]
  float v17; // [esp+14h] [ebp-F0h]
  int v18; // [esp+18h] [ebp-ECh]
  int v19; // [esp+1Ch] [ebp-E8h]
  Vec p1; // [esp+20h] [ebp-E4h] BYREF
  Vec dst; // [esp+34h] [ebp-D0h] BYREF
  Vec a_b; // [esp+40h] [ebp-C4h] BYREF
  Vec pNorm; // [esp+4Ch] [ebp-B8h] BYREF
  Vec pCross; // [esp+58h] [ebp-ACh] BYREF
  Vec a; // [esp+64h] [ebp-A0h] BYREF
  Vec src; // [esp+70h] [ebp-94h] BYREF
  Vec ab; // [esp+7Ch] [ebp-88h] BYREF
  Vec v28; // [esp+88h] [ebp-7Ch] BYREF
  Vec v29; // [esp+94h] [ebp-70h] BYREF
  Vec v30; // [esp+A0h] [ebp-64h] BYREF
  Vec v31; // [esp+ACh] [ebp-58h] BYREF
  float inv[3][4]; // [esp+B8h] [ebp-4Ch] BYREF
  Vec b; // [esp+E8h] [ebp-1Ch] BYREF
  Vec axb; // [esp+F4h] [ebp-10h] BYREF

  v15 = 0;
  v18 = 0;
  v19 = 0;
  LODWORD(p1.x) = &p_offset->m_campos_0[1];
  PSMTXMultVec(pl_mat, &p_offset->m_campos_0[1], &v30);
  PSMTXMultVec(pl_mat, p_offset->m_campos_0, &v31);
  p1.y = p_offset->m_fovy_28 * 3.141592741012573 / 360.0;
  v16 = sin(p1.y);
  v28.z = v16;
  v17 = cos(p1.y);
  v28.z = v28.z / v17;
  p1.y = v28.z * ZNEAR * 1.333333373069763 * OFFSET_GAIN_1134;
  v28.x = 0.0;
  v28.y = 1.0;
  v28.z = 0.0;
  PSVECSubtract(&p_offset->m_campos_0[1], &p_offset->m_target_18, &a_b);
  PSVECCrossProduct(&a_b, &v28, &axb);
  if ( 0.0 == axb.x && 0.0 == axb.y && 0.0 == axb.z )
  {
    axb.z = 0.0;
    axb.y = 0.0;
    axb.x = 0.0;
  }
  else
  {
    PSVECNormalize(&axb, &axb);
  }
  PSVECScale(&axb, &axb, p1.y);
  PSVECSubtract(p_offset->m_campos_0, &p_offset->m_target_18, &a_b);
  PSVECCrossProduct(&a_b, &v28, &b);
  if ( 0.0 == b.x && 0.0 == b.y && 0.0 == b.z )
  {
    b.z = 0.0;
    b.y = 0.0;
    b.x = 0.0;
  }
  else
  {
    PSVECNormalize(&b, &b);
  }
  PSVECScale(&b, &b, p1.y);
  PSVECSubtract(&axb, &b, (Vec *)&p1.z);
  PSVECSubtract((const Vec *)LODWORD(p1.x), p_offset->m_campos_0, &src);
  if ( 0.0 == src.x && 0.0 == src.y && 0.0 == src.z )
  {
    src.z = 0.0;
    src.y = 0.0;
    src.x = 0.0;
  }
  else
  {
    PSVECNormalize(&src, &src);
  }
  PSVECScale(&src, &dst, ZNEAR);
  if ( cameraHitCheck(&pCross, &pNorm, v30, v31) )
  {
    PSMTXInverse(pl_mat, inv);
    PSMTXMultVec(inv, &pCross, &pCross);
    v15 = 1;
  }
  PSVECSubtract((const Vec *)LODWORD(p1.x), &axb, &v30);
  PSVECSubtract(p_offset->m_campos_0, &b, &v31);
  PSMTXMultVec(pl_mat, &v30, &v30);
  PSMTXMultVec(pl_mat, &v31, &v31);
  if ( cameraHitCheck(&ab, &pNorm, v30, v31) )
  {
    *(double *)&v28.y = PSVECDistance(&ab, &v31);
    v4 = PSVECDistance(&v30, &v31);
    p1.y = *(double *)&v28.y / v4;
    PSVECScale((Vec *)&p1.z, &a, p1.y);
    PSVECAdd(&a, &b, &a);
    PSMTXInverse(pl_mat, inv);
    PSMTXMultVec(inv, &ab, &ab);
    PSVECAdd(&ab, &a, &ab);
    PSVECAdd(&ab, &dst, &ab);
    v18 = 1;
  }
  PSVECAdd((const Vec *)LODWORD(p1.x), &axb, &v30);
  PSVECAdd(p_offset->m_campos_0, &b, &v31);
  PSMTXMultVec(pl_mat, &v30, &v30);
  PSMTXMultVec(pl_mat, &v31, &v31);
  if ( cameraHitCheck(&v29, &pNorm, v30, v31) )
  {
    *(double *)&v28.y = PSVECDistance(&v29, &v31);
    v5 = PSVECDistance(&v30, &v31);
    p1.y = *(double *)&v28.y / v5;
    PSVECScale((Vec *)&p1.z, &a, p1.y);
    PSVECAdd(&a, &b, &a);
    PSMTXInverse(pl_mat, inv);
    PSMTXMultVec(inv, &v29, &v29);
    PSVECSubtract(&v29, &a, &v29);
    PSVECAdd(&v29, &dst, &v29);
    v19 = 1;
  }
  p_aim->Campos_0.x = p_offset->m_campos_0[0].x;
  p_aim->Campos_0.y = p_offset->m_campos_0[0].y;
  p_aim->Campos_0.z = p_offset->m_campos_0[0].z;
  p_aim->Target_C = p_offset->m_target_18;
  p_aim->Roll_18 = p_offset->m_roll_24;
  p_aim->Fovy_1C = p_offset->m_fovy_28;
  if ( v15 || v18 || v19 )
  {
    v8 = &p_offset->m_campos_0[1];
    p1.x = PSVECDistance(&p_aim->Campos_0, (const Vec *)LODWORD(p1.x));
    if ( v15 )
    {
      p1.y = PSVECDistance(&pCross, v8);
      if ( p1.x > (double)p1.y )
      {
        p1.x = p1.y;
        y = pCross.y;
        z = pCross.z;
        p_aim->Campos_0.x = pCross.x;
        p_aim->Campos_0.y = y;
        p_aim->Campos_0.z = z;
      }
    }
    if ( v19 )
    {
      p1.y = PSVECDistance(&v29, v8);
      if ( p1.x > (double)p1.y )
      {
        p1.x = p1.y;
        v11 = v29.y;
        v12 = v29.z;
        p_aim->Campos_0.x = v29.x;
        p_aim->Campos_0.y = v11;
        p_aim->Campos_0.z = v12;
      }
    }
    if ( v18 && (double)p1.x > PSVECDistance(&ab, v8) )
    {
      v13 = ab.y;
      v14 = ab.z;
      p_aim->Campos_0.x = ab.x;
      p_aim->Campos_0.y = v13;
      p_aim->Campos_0.z = v14;
    }
  }
  else
  {
    v6 = p_offset->m_campos_0[0].y;
    v7 = p_offset->m_campos_0[0].z;
    v31.x = p_offset->m_campos_0[0].x;
    *(_QWORD *)&v31.y = __PAIR64__(LODWORD(v7), LODWORD(v6));
    PSVECSubtract(p_offset->m_campos_0, &b, &v30);
    if ( cameraHitCheck(&v29, &pNorm, v31, v30)
      || (PSVECAdd(p_offset->m_campos_0, &b, &v30), cameraHitCheck(&ab, &pNorm, v31, v30)) )
    {
      PSVECAdd(p_offset->m_campos_0, &dst, &p_aim->Campos_0);
    }
  }
}
// 7FBEC4: using guessed type float OFFSET_GAIN_1134;

//======================================================================
// CameraQuasiFPS::setBlendData
// FO: 0x0019C510 | RVA: 0x0019D110 | VA: 0x0059D110 | address: VERIFIED
// 1.1.0 FO: 0x0019C5F0 | RVA: 0x0019D1F0 | VA: 0x0059D1F0 | code: same
// called by: CameraControl::areaHitCheck, CameraControl::switchCamera
//======================================================================
void __thiscall CameraQuasiFPS::setBlendData(CameraQuasiFPS *this, QFPS_OFS_ARRAY *ready, QFPS_OFS_ARRAY *trans)
{
  QFPS_OFFSET *v3; // edx
  int v4; // esi
  int v5; // ebx
  int v6; // edi
  QFPS_OFFSET *v7; // eax
  char *v8; // edi
  QFPS_OFFSET *v9; // esi
  bool v10; // zf
  int v11; // [esp+Ch] [ebp-14h]
  int v12; // [esp+10h] [ebp-10h]
  int v13; // [esp+14h] [ebp-Ch]
  int v14; // [esp+18h] [ebp-8h]
  int v15; // [esp+1Ch] [ebp-4h]
  int readya; // [esp+28h] [ebp+8h]
  QFPS_OFFSET *transa; // [esp+2Ch] [ebp+Ch]

  v3 = (QFPS_OFFSET *)ready;
  v15 = (char *)&stru_7FB780[1][2] - (char *)trans;
  v14 = (char *)&stru_7FB150 - (char *)trans;
  v13 = (char *)&stru_7FB888 - (char *)trans;
  v12 = (char *)&stru_7FB17C - (char *)trans;
  v4 = (char *)&p_array[1][2] - (char *)trans;
  v5 = (char *)ready - (char *)trans;
  v6 = (char *)&stru_7FB8B4 - (char *)trans;
  v7 = &(*trans)[0][1];
  transa = (QFPS_OFFSET *)((char *)&p_array[1][2] - (char *)trans);
  v11 = v6;
  readya = 2;
  while ( 1 )
  {
    qmemcpy((char *)v7 + v4, v3, sizeof(QFPS_OFFSET));
    qmemcpy((char *)v7 + v15, &v7[0xFFFFFFFF], sizeof(QFPS_OFFSET));
    qmemcpy((char *)v7 + v14, (char *)v7 + v5, sizeof(QFPS_OFFSET));
    qmemcpy((char *)v7 + v13, v7, sizeof(QFPS_OFFSET));
    qmemcpy((char *)v7 + v12, &v3[2], sizeof(QFPS_OFFSET));
    v8 = (char *)v7 + v11;
    v9 = v7 + 1;
    v3 += 3;
    v7 += 3;
    v10 = readya-- == 1;
    qmemcpy(v8, v9, 0x2Cu);
    if ( v10 )
      break;
    v4 = (int)transa;
  }
}

//======================================================================
// CameraQuasiFPS::getAreaData
// FO: 0x0019C620 | RVA: 0x0019D220 | VA: 0x0059D220 | address: VERIFIED
// 1.1.0 FO: 0x0019C700 | RVA: 0x0019D300 | VA: 0x0059D300 | code: same
// called by: nobody found
//======================================================================
void __thiscall CameraQuasiFPS::getAreaData(CameraQuasiFPS *this, QFPS_OFS_ARRAY *ready, QFPS_OFS_ARRAY *trans)
{
  QFPS_OFFSET *v3; // edx
  int v4; // esi
  int v5; // ebx
  int v6; // edi
  QFPS_OFFSET *v7; // eax
  char *v8; // esi
  QFPS_OFFSET *v9; // edi
  bool v10; // zf
  int v11; // [esp+Ch] [ebp-14h]
  int v12; // [esp+10h] [ebp-10h]
  int v13; // [esp+14h] [ebp-Ch]
  int v14; // [esp+18h] [ebp-8h]
  int v15; // [esp+1Ch] [ebp-4h]
  int a2a; // [esp+28h] [ebp+8h]
  QFPS_OFFSET *a3a; // [esp+2Ch] [ebp+Ch]

  v3 = (QFPS_OFFSET *)ready;
  v15 = (char *)&stru_7FB678[1][2] - (char *)trans;
  v14 = (char *)p_array - (char *)trans;
  v13 = (char *)stru_7FB780 - (char *)trans;
  v12 = (char *)&p_array[0][1] - (char *)trans;
  v4 = (char *)&stru_7FAF40[1][2] - (char *)trans;
  v5 = (char *)ready - (char *)trans;
  v6 = (char *)&stru_7FB780[0][1] - (char *)trans;
  v7 = &(*trans)[0][1];
  a3a = (QFPS_OFFSET *)((char *)&stru_7FAF40[1][2] - (char *)trans);
  v11 = v6;
  a2a = 2;
  while ( 1 )
  {
    qmemcpy(v3, (char *)v7 + v4, sizeof(QFPS_OFFSET));
    qmemcpy(&v7[0xFFFFFFFF], (char *)v7 + v15, sizeof(QFPS_OFFSET));
    qmemcpy((char *)v7 + v5, (char *)v7 + v14, sizeof(QFPS_OFFSET));
    qmemcpy(v7, (char *)v7 + v13, sizeof(QFPS_OFFSET));
    qmemcpy(&v3[2], (char *)v7 + v12, sizeof(QFPS_OFFSET));
    v8 = (char *)v7 + v11;
    v9 = v7 + 1;
    v3 += 3;
    v7 += 3;
    v10 = a2a-- == 1;
    qmemcpy(v9, v8, sizeof(QFPS_OFFSET));
    if ( v10 )
      break;
    v4 = (int)a3a;
  }
}

//======================================================================
// CameraQuasiFPS::setAreaData_0
// FO: 0x0019C730 | RVA: 0x0019D330 | VA: 0x0059D330 | address: VERIFIED
// 1.1.0 FO: 0x0019C810 | RVA: 0x0019D410 | VA: 0x0059D410 | code: same
// GameCube name: CameraQuasiFPS::setAreaData
// called by: nobody found
//======================================================================
void __thiscall CameraQuasiFPS::setAreaData_0(CameraQuasiFPS *this, QFPS_OFS_ARRAY *ready, QFPS_OFS_ARRAY *trans)
{
  QFPS_OFFSET *v3; // edx
  int v4; // esi
  int v5; // ebx
  int v6; // edi
  QFPS_OFFSET *v7; // eax
  char *v8; // edi
  QFPS_OFFSET *v9; // esi
  bool v10; // zf
  int v11; // [esp+Ch] [ebp-14h]
  int v12; // [esp+10h] [ebp-10h]
  int v13; // [esp+14h] [ebp-Ch]
  int v14; // [esp+18h] [ebp-8h]
  int v15; // [esp+1Ch] [ebp-4h]
  int a2; // [esp+28h] [ebp+8h]
  QFPS_OFFSET *a3; // [esp+2Ch] [ebp+Ch]

  v3 = (QFPS_OFFSET *)ready;
  v15 = (char *)&stru_7FB678[1][2] - (char *)trans;
  v14 = (char *)p_array - (char *)trans;
  v13 = (char *)stru_7FB780 - (char *)trans;
  v12 = (char *)&p_array[0][1] - (char *)trans;
  v4 = (char *)&stru_7FAF40[1][2] - (char *)trans;
  v5 = (char *)ready - (char *)trans;
  v6 = (char *)&stru_7FB780[0][1] - (char *)trans;
  v7 = &(*trans)[0][1];
  a3 = (QFPS_OFFSET *)((char *)&stru_7FAF40[1][2] - (char *)trans);
  v11 = v6;
  a2 = 2;
  while ( 1 )
  {
    qmemcpy((char *)v7 + v4, v3, sizeof(QFPS_OFFSET));
    qmemcpy((char *)v7 + v15, &v7[0xFFFFFFFF], sizeof(QFPS_OFFSET));
    qmemcpy((char *)v7 + v14, (char *)v7 + v5, sizeof(QFPS_OFFSET));
    qmemcpy((char *)v7 + v13, v7, sizeof(QFPS_OFFSET));
    qmemcpy((char *)v7 + v12, &v3[2], sizeof(QFPS_OFFSET));
    v8 = (char *)v7 + v11;
    v9 = v7 + 1;
    v3 += 3;
    v7 += 3;
    v10 = a2-- == 1;
    qmemcpy(v8, v9, 0x2Cu);
    if ( v10 )
      break;
    v4 = (int)a3;
  }
}

//======================================================================
// CameraQuasiFPS::setAreaData
// FO: 0x0019C840 | RVA: 0x0019D440 | VA: 0x0059D440 | address: VERIFIED
// 1.1.0 FO: 0x0019C920 | RVA: 0x0019D520 | VA: 0x0059D520 | code: same
// called by: CameraControl::switchCamera
//======================================================================
void __thiscall CameraQuasiFPS::setAreaData(CameraQuasiFPS *this, CAMERA_DATA *pCdat)
{
  int v3; // edx
  int v4; // ecx
  int v5; // esi
  Vec *v6; // edi
  Vec *v7; // edi
  Vec *pCampos_24; // edi
  Vec *pTarget_28; // edi
  Vec *v10; // edi
  Vec *v11; // edi
  Vec *v12; // edi
  Vec *v13; // edi
  Vec *v14; // edi
  Vec *v15; // edi
  Vec *v16; // edi
  Vec *v17; // edi
  int v18; // edi
  int v19; // edx
  int i; // ecx
  Vec *v21; // esi
  Vec *v22; // esi
  Vec *v23; // esi
  float v24; // ebx
  int v25; // esi
  Vec *v26; // esi
  float x; // ebx
  int v28; // esi
  Vec *v29; // esi
  float v30; // ebx
  int v31; // esi
  Vec *v32; // esi
  float v33; // ebx
  int v34; // esi
  CAMERA_DATA *pCdata; // [esp+Ch] [ebp+8h]

  v3 = 0;
  if ( pCdat )
  {
    qmemcpy(p_array, g_readyOfs, sizeof(p_array));
    qmemcpy(stru_7FB780, g_transOfs, sizeof(stru_7FB780));
    this->m_floor_ratio_20C = *(float *)pCdat->unionData_14;
    v4 = 0;
    if ( pCdat->nPoint_20 )
    {
      pCdata = 0;
      v5 = 0;
      do
      {
        if ( (int)pCdata >= 2 )
        {
          if ( (pCdat->Attr_3 & 0x20) == 0 )
          {
            pCampos_24 = pCdat->pCampos_24;
            stru_7FB678[v4][0].m_campos_0[0].x = pCampos_24[v5].x;
            stru_7FB678[v4][0].m_campos_0[0].y = pCampos_24[v5].y;
            stru_7FB678[v4][0].m_campos_0[0].z = pCampos_24[v5].z;
            pTarget_28 = pCdat->pTarget_28;
            stru_7FB678[v4][0].m_target_18.x = pTarget_28[v5].x;
            stru_7FB678[v4][0].m_target_18.y = pTarget_28[v5].y;
            stru_7FB678[v4][0].m_target_18.z = pTarget_28[v5].z;
            stru_7FB678[v4][0].m_roll_24 = pCdat->pRoll_2C[v3];
            stru_7FB678[v4][0].m_fovy_28 = pCdat->pFovy_30[v3];
          }
        }
        else if ( (pCdat->Attr_3 & 0x30) != 0 )
        {
          v6 = pCdat->pCampos_24;
          p_array[v4][0].m_campos_0[0].x = v6[v5].x;
          p_array[v4][0].m_campos_0[0].y = v6[v5].y;
          p_array[v4][0].m_campos_0[0].z = v6[v5].z;
          v7 = pCdat->pTarget_28;
          p_array[v4][0].m_target_18.x = v7[v5].x;
          p_array[v4][0].m_target_18.y = v7[v5].y;
          p_array[v4][0].m_target_18.z = v7[v5].z;
          p_array[v4][0].m_roll_24 = pCdat->pRoll_2C[v3];
          p_array[v4][0].m_fovy_28 = pCdat->pFovy_30[v3];
        }
        if ( (int)pCdata >= 2 )
        {
          if ( (pCdat->Attr_3 & 0x20) == 0 )
          {
            v12 = pCdat->pCampos_24;
            stru_7FB678[v4][1].m_campos_0[0].x = v12[v5 + 1].x;
            stru_7FB678[v4][1].m_campos_0[0].y = v12[v5 + 1].y;
            stru_7FB678[v4][1].m_campos_0[0].z = v12[v5 + 1].z;
            v13 = pCdat->pTarget_28;
            stru_7FB678[v4][1].m_target_18.x = v13[v5 + 1].x;
            stru_7FB678[v4][1].m_target_18.y = v13[v5 + 1].y;
            stru_7FB678[v4][1].m_target_18.z = v13[v5 + 1].z;
            stru_7FB678[v4][1].m_roll_24 = pCdat->pRoll_2C[v3 + 1];
            stru_7FB678[v4][1].m_fovy_28 = pCdat->pFovy_30[v3 + 1];
          }
        }
        else if ( (pCdat->Attr_3 & 0x30) != 0 )
        {
          v10 = pCdat->pCampos_24;
          p_array[v4][1].m_campos_0[0].x = v10[v5 + 1].x;
          p_array[v4][1].m_campos_0[0].y = v10[v5 + 1].y;
          p_array[v4][1].m_campos_0[0].z = v10[v5 + 1].z;
          v11 = pCdat->pTarget_28;
          p_array[v4][1].m_target_18.x = v11[v5 + 1].x;
          p_array[v4][1].m_target_18.y = v11[v5 + 1].y;
          p_array[v4][1].m_target_18.z = v11[v5 + 1].z;
          p_array[v4][1].m_roll_24 = pCdat->pRoll_2C[v3 + 1];
          p_array[v4][1].m_fovy_28 = pCdat->pFovy_30[v3 + 1];
        }
        if ( (int)pCdata >= 2 )
        {
          if ( (pCdat->Attr_3 & 0x20) == 0 )
          {
            v16 = &pCdat->pCampos_24[v5 + 2];
            stru_7FB678[v4][2].m_campos_0[0].x = v16->x;
            stru_7FB678[v4][2].m_campos_0[0].y = v16->y;
            stru_7FB678[v4][2].m_campos_0[0].z = v16->z;
            v17 = &pCdat->pTarget_28[v5 + 2];
            stru_7FB678[v4][2].m_target_18.x = v17->x;
            stru_7FB678[v4][2].m_target_18.y = v17->y;
            stru_7FB678[v4][2].m_target_18.z = v17->z;
            stru_7FB678[v4][2].m_roll_24 = pCdat->pRoll_2C[v3 + 2];
            stru_7FB678[v4][2].m_fovy_28 = pCdat->pFovy_30[v3 + 2];
          }
        }
        else if ( (pCdat->Attr_3 & 0x30) != 0 )
        {
          v14 = &pCdat->pCampos_24[v5 + 2];
          p_array[v4][2].m_campos_0[0].x = v14->x;
          p_array[v4][2].m_campos_0[0].y = v14->y;
          p_array[v4][2].m_campos_0[0].z = v14->z;
          v15 = &pCdat->pTarget_28[v5 + 2];
          p_array[v4][2].m_target_18.x = v15->x;
          p_array[v4][2].m_target_18.y = v15->y;
          p_array[v4][2].m_target_18.z = v15->z;
          p_array[v4][2].m_roll_24 = pCdat->pRoll_2C[v3 + 2];
          p_array[v4][2].m_fovy_28 = pCdat->pFovy_30[v3 + 2];
        }
        pCdata = (CAMERA_DATA *)((char *)pCdata + 1);
        ++v4;
        v3 += 3;
        v5 += 3;
      }
      while ( v4 < 4 );
      v18 = 0;
      v19 = v3;
      for ( i = 0; i < 4; ++i )
      {
        if ( v18 >= 2 )
        {
          if ( (pCdat->Attr_3 & 0x20) == 0 )
          {
            v22 = pCdat->pCampos_24;
            stru_7FB678[i][0].m_campos_0[1].x = v22[v19].x;
            stru_7FB678[i][0].m_campos_0[1].y = v22[v19].y;
            stru_7FB678[i][0].m_campos_0[1].z = v22[v19].z;
          }
        }
        else if ( (pCdat->Attr_3 & 0x30) != 0 )
        {
          v21 = pCdat->pCampos_24;
          p_array[i][0].m_campos_0[1].x = v21[v19].x;
          p_array[i][0].m_campos_0[1].y = v21[v19].y;
          p_array[i][0].m_campos_0[1].z = v21[v19].z;
        }
        if ( v18 >= 2 )
        {
          if ( (pCdat->Attr_3 & 0x20) == 0 )
          {
            v26 = pCdat->pCampos_24;
            x = v26[v19 + 1].x;
            v28 = (int)&v26[v19 + 1];
            stru_7FB678[i][1].m_campos_0[1].x = x;
            stru_7FB678[i][1].m_campos_0[1].y = *(float *)(v28 + 4);
            stru_7FB678[i][1].m_campos_0[1].z = *(float *)(v28 + 8);
          }
        }
        else if ( (pCdat->Attr_3 & 0x30) != 0 )
        {
          v23 = pCdat->pCampos_24;
          v24 = v23[v19 + 1].x;
          v25 = (int)&v23[v19 + 1];
          p_array[i][1].m_campos_0[1].x = v24;
          p_array[i][1].m_campos_0[1].y = *(float *)(v25 + 4);
          p_array[i][1].m_campos_0[1].z = *(float *)(v25 + 8);
        }
        if ( v18 >= 2 )
        {
          if ( (pCdat->Attr_3 & 0x20) == 0 )
          {
            v32 = pCdat->pCampos_24;
            v33 = v32[v19 + 2].x;
            v34 = (int)&v32[v19 + 2];
            stru_7FB678[i][2].m_campos_0[1].x = v33;
            stru_7FB678[i][2].m_campos_0[1].y = *(float *)(v34 + 4);
            stru_7FB678[i][2].m_campos_0[1].z = *(float *)(v34 + 8);
          }
        }
        else if ( (pCdat->Attr_3 & 0x30) != 0 )
        {
          v29 = pCdat->pCampos_24;
          v30 = v29[v19 + 2].x;
          v31 = (int)&v29[v19 + 2];
          p_array[i][2].m_campos_0[1].x = v30;
          p_array[i][2].m_campos_0[1].y = *(float *)(v31 + 4);
          p_array[i][2].m_campos_0[1].z = *(float *)(v31 + 8);
        }
        v19 += 3;
        ++v18;
      }
    }
  }
}

//======================================================================
// offsetCorrection
// FO: 0x0019CD60 | RVA: 0x0019D960 | VA: 0x0059D960 | address: VERIFIED
// 1.1.0 FO: 0x0019CE40 | RVA: 0x0019DA40 | VA: 0x0059DA40 | code: same
// called by: CameraQuasiFPS::offsetCorrection
//======================================================================
void __usercall offsetCorrection(QFPS_OFFSET *p_offset@<esi>)
{
  float scale; // [esp+8h] [ebp-18h]
  float v2; // [esp+Ch] [ebp-14h]
  Vec b; // [esp+10h] [ebp-10h] BYREF

  PSVECSubtract(&p_offset->m_campos_0[1], p_offset->m_campos_0, &b);
  v2 = PSVECMag(&b);
  if ( 0.0 == b.x && 0.0 == b.y && 0.0 == b.z )
  {
    b.z = 0.0;
    b.y = 0.0;
    b.x = 0.0;
  }
  else
  {
    PSVECNormalize(&b, &b);
  }
  scale = (GAIN_1150 * -1.0 * 400.0 - p_offset->m_campos_0[0].z) / b.z;
  if ( v2 < (double)scale )
  {
    PSVECScale(&b, &b, scale);
    PSVECAdd(p_offset->m_campos_0, &b, &p_offset->m_campos_0[1]);
  }
}
// 7FBEC8: using guessed type float GAIN_1150;

//======================================================================
// offsetArrayCorrection
// FO: 0x0019CE80 | RVA: 0x0019DA80 | VA: 0x0059DA80 | address: VERIFIED
// 1.1.0 FO: 0x0019CF60 | RVA: 0x0019DB60 | VA: 0x0059DB60 | code: same
// called by: CameraQuasiFPS::bindAreaCamera
//======================================================================
void __cdecl offsetArrayCorrection(QFPS_OFS_ARRAY *p_array)
{
  Vec *v1; // esi
  int v2; // ebx
  float scale; // [esp+10h] [ebp-18h]
  float v4; // [esp+14h] [ebp-14h]
  Vec b; // [esp+18h] [ebp-10h] BYREF

  v1 = &(*p_array)[0][0].m_campos_0[1];
  v2 = 3;
  do
  {
    PSVECSubtract(v1, v1 + 0xFFFFFFFF, &b);
    v4 = PSVECMag(&b);
    if ( 0.0 == b.x && 0.0 == b.y && 0.0 == b.z )
    {
      b.z = 0.0;
      b.y = 0.0;
      b.x = 0.0;
    }
    else
    {
      PSVECNormalize(&b, &b);
    }
    scale = (GAIN_1150 * -1.0 * 400.0 - v1[0xFFFFFFFF].z) / b.z;
    if ( v4 < (double)scale )
    {
      PSVECScale(&b, &b, scale);
      PSVECAdd(v1 + 0xFFFFFFFF, &b, v1);
    }
    v1 = (Vec *)((char *)v1 + 0x2C);
    --v2;
  }
  while ( v2 );
}
// 7FBEC8: using guessed type float GAIN_1150;

//======================================================================
// CameraQuasiFPS::offsetCorrection
// FO: 0x0019CFB0 | RVA: 0x0019DBB0 | VA: 0x0059DBB0 | address: VERIFIED
// 1.1.0 FO: 0x0019D090 | RVA: 0x0019DC90 | VA: 0x0059DC90 | code: same
// called by: CameraControl::roomInit
//======================================================================
void __thiscall CameraQuasiFPS::offsetCorrection(CameraQuasiFPS *this)
{
  QFPS_OFFSET *v1; // ebx
  QFPS_OFFSET *v2; // esi
  int v3; // edi
  QFPS_OFFSET *v4; // ebx
  QFPS_OFFSET *v5; // esi
  int v6; // edi

  v1 = g_readyOfs[0];
  do
  {
    v2 = v1;
    v3 = 3;
    do
    {
      offsetCorrection(v2++);
      --v3;
    }
    while ( v3 );
    v1 += 6;
  }
  while ( (int)v1 < (int)p_array[0] );
  v4 = g_transOfs[0];
  do
  {
    v5 = v4;
    v6 = 3;
    do
    {
      offsetCorrection(v5++);
      --v6;
    }
    while ( v6 );
    v4 += 6;
  }
  while ( (int)v4 < (int)stru_7FB780[0] );
}

//======================================================================
// CameraQuasiFPS::bindDefaultCamera
// FO: 0x0019D030 | RVA: 0x0019DC30 | VA: 0x0059DC30 | address: VERIFIED
// 1.1.0 FO: 0x0019D110 | RVA: 0x0019DD10 | VA: 0x0059DD10 | code: same
// called by: CameraControl::areaHitCheck, CameraControl::roomInit
//======================================================================
void __thiscall CameraQuasiFPS::bindDefaultCamera(CameraQuasiFPS *this)
{
  this->m_p_ready_tbl_F8[0] = (QFPS_OFS_ARRAY *)g_readyOfs;
  this->m_p_ready_tbl_F8[1] = (QFPS_OFS_ARRAY *)stru_7FA1D8;
  this->m_p_ready_tbl_F8[2] = (QFPS_OFS_ARRAY *)stru_7FA2E0;
  this->m_p_ready_tbl_F8[3] = (QFPS_OFS_ARRAY *)stru_7FA3E8;
  this->m_p_ready_tbl_F8[4] = (QFPS_OFS_ARRAY *)stru_7FA4F0;
  this->m_p_ready_tbl_F8[5] = (QFPS_OFS_ARRAY *)stru_7FA5F8;
  this->m_p_ready_tbl_F8[6] = (QFPS_OFS_ARRAY *)stru_7FA700;
  this->m_p_ready_tbl_F8[7] = (QFPS_OFS_ARRAY *)stru_7FA808;
  this->m_p_ready_tbl_F8[8] = (QFPS_OFS_ARRAY *)stru_7FA910;
  this->m_p_ready_tbl_F8[9] = (QFPS_OFS_ARRAY *)stru_7FAA18;
  this->m_p_ready_tbl_F8[0xA] = (QFPS_OFS_ARRAY *)stru_7FAB20;
  this->m_p_ready_tbl_F8[0xB] = (QFPS_OFS_ARRAY *)stru_7FAC28;
  this->m_p_ready_tbl_F8[0xC] = (QFPS_OFS_ARRAY *)stru_7FAD30;
  this->m_p_ready_tbl_F8[0xD] = (QFPS_OFS_ARRAY *)stru_7FAE38;
  this->m_p_ready_tbl_F8[0xE] = (QFPS_OFS_ARRAY *)stru_7FAF40;
  this->m_p_trans_134[0] = (QFPS_OFS_ARRAY *)g_transOfs;
  this->m_p_trans_134[2] = (QFPS_OFS_ARRAY *)g_transOfs;
  this->m_p_trans_134[1] = (QFPS_OFS_ARRAY *)stru_7FB360;
  this->m_p_trans_134[3] = (QFPS_OFS_ARRAY *)stru_7FB468;
  this->m_p_trans_134[4] = (QFPS_OFS_ARRAY *)stru_7FB570;
  this->m_p_trans_134[5] = (QFPS_OFS_ARRAY *)stru_7FB678;
}

//======================================================================
// CameraQuasiFPS::bindAreaCamera
// FO: 0x0019D140 | RVA: 0x0019DD40 | VA: 0x0059DD40 | address: VERIFIED
// 1.1.0 FO: 0x0019D220 | RVA: 0x0019DE20 | VA: 0x0059DE20 | code: same
// called by: CameraControl::switchCamera
//======================================================================
void __thiscall CameraQuasiFPS::bindAreaCamera(CameraQuasiFPS *this, CUT_INFO *pCut)
{
  CAMERA_DATA *pCdat_C; // ecx
  AREA_DATA *pAdat_8; // ebx
  CAMERA_DATA *pCuta; // [esp+Ch] [ebp+8h]

  if ( pCut )
  {
    pCdat_C = pCut->pCdat_C;
    pCuta = pCdat_C;
    if ( !pCdat_C || pCdat_C->nPoint_20 )
    {
      pAdat_8 = pCut->pAdat_8;
      if ( (pCdat_C->Attr_3 & 0x30) != 0 )
      {
        offsetArrayCorrection((QFPS_OFS_ARRAY *)p_array);
        if ( (pAdat_8->Type_char_8 & 0x5D) != 0 )
        {
          this->m_p_ready_tbl_F8[0] = (QFPS_OFS_ARRAY *)p_array;
          this->m_p_ready_tbl_F8[1] = (QFPS_OFS_ARRAY *)p_array;
          this->m_p_ready_tbl_F8[2] = (QFPS_OFS_ARRAY *)p_array;
          this->m_p_ready_tbl_F8[3] = (QFPS_OFS_ARRAY *)p_array;
          this->m_p_ready_tbl_F8[5] = (QFPS_OFS_ARRAY *)p_array;
          this->m_p_ready_tbl_F8[6] = (QFPS_OFS_ARRAY *)p_array;
          this->m_p_ready_tbl_F8[7] = (QFPS_OFS_ARRAY *)p_array;
          this->m_p_ready_tbl_F8[8] = (QFPS_OFS_ARRAY *)p_array;
          this->m_p_ready_tbl_F8[9] = (QFPS_OFS_ARRAY *)p_array;
          this->m_p_ready_tbl_F8[0xA] = (QFPS_OFS_ARRAY *)p_array;
          this->m_p_ready_tbl_F8[0xB] = (QFPS_OFS_ARRAY *)p_array;
          this->m_p_ready_tbl_F8[0xC] = (QFPS_OFS_ARRAY *)p_array;
          this->m_p_ready_tbl_F8[0xD] = (QFPS_OFS_ARRAY *)p_array;
          this->m_p_ready_tbl_F8[0xE] = (QFPS_OFS_ARRAY *)p_array;
        }
        else
        {
          this->m_p_ready_tbl_F8[0] = (QFPS_OFS_ARRAY *)g_readyOfs;
          this->m_p_ready_tbl_F8[1] = (QFPS_OFS_ARRAY *)stru_7FA1D8;
          this->m_p_ready_tbl_F8[2] = (QFPS_OFS_ARRAY *)stru_7FA2E0;
          this->m_p_ready_tbl_F8[3] = (QFPS_OFS_ARRAY *)stru_7FA3E8;
          this->m_p_ready_tbl_F8[5] = (QFPS_OFS_ARRAY *)stru_7FA5F8;
          this->m_p_ready_tbl_F8[6] = (QFPS_OFS_ARRAY *)stru_7FA700;
          this->m_p_ready_tbl_F8[7] = (QFPS_OFS_ARRAY *)stru_7FA808;
          this->m_p_ready_tbl_F8[8] = (QFPS_OFS_ARRAY *)stru_7FA910;
          this->m_p_ready_tbl_F8[9] = (QFPS_OFS_ARRAY *)stru_7FAA18;
          this->m_p_ready_tbl_F8[0xA] = (QFPS_OFS_ARRAY *)stru_7FAB20;
          this->m_p_ready_tbl_F8[0xB] = (QFPS_OFS_ARRAY *)stru_7FAC28;
          this->m_p_ready_tbl_F8[0xC] = (QFPS_OFS_ARRAY *)stru_7FAD30;
          this->m_p_ready_tbl_F8[0xD] = (QFPS_OFS_ARRAY *)stru_7FAE38;
          this->m_p_ready_tbl_F8[0xE] = (QFPS_OFS_ARRAY *)stru_7FAF40;
        }
        pCdat_C = pCuta;
        if ( (pAdat_8->Type_char_8 & 2) != 0 )
          this->m_p_ready_tbl_F8[4] = (QFPS_OFS_ARRAY *)p_array;
        else
          this->m_p_ready_tbl_F8[4] = (QFPS_OFS_ARRAY *)stru_7FA4F0;
      }
      if ( (pCdat_C->Attr_3 & 0x20) == 0 )
      {
        offsetArrayCorrection((QFPS_OFS_ARRAY *)stru_7FB780);
        if ( (pAdat_8->Type_char_8 & 0x5D) != 0 )
        {
          this->m_p_trans_134[0] = (QFPS_OFS_ARRAY *)stru_7FB780;
          this->m_p_trans_134[2] = (QFPS_OFS_ARRAY *)stru_7FB780;
          this->m_p_trans_134[3] = (QFPS_OFS_ARRAY *)stru_7FB780;
          this->m_p_trans_134[4] = (QFPS_OFS_ARRAY *)stru_7FB780;
          this->m_p_trans_134[5] = (QFPS_OFS_ARRAY *)stru_7FB780;
        }
        else
        {
          this->m_p_trans_134[0] = (QFPS_OFS_ARRAY *)g_transOfs;
          this->m_p_trans_134[2] = (QFPS_OFS_ARRAY *)g_transOfs;
          this->m_p_trans_134[3] = (QFPS_OFS_ARRAY *)stru_7FB468;
          this->m_p_trans_134[4] = (QFPS_OFS_ARRAY *)stru_7FB570;
          this->m_p_trans_134[5] = (QFPS_OFS_ARRAY *)stru_7FB678;
        }
        if ( (pAdat_8->Type_char_8 & 2) != 0 )
          this->m_p_trans_134[1] = (QFPS_OFS_ARRAY *)stru_7FB780;
        else
          this->m_p_trans_134[1] = (QFPS_OFS_ARRAY *)stru_7FB360;
      }
    }
  }
}

//======================================================================
// CameraQuasiFPS::init
// FO: 0x0019D390 | RVA: 0x0019DF90 | VA: 0x0059DF90 | address: VERIFIED
// 1.1.0 FO: 0x0019D470 | RVA: 0x0019E070 | VA: 0x0059E070 | code: same
// called by: CameraControl::areaHitCheck, CameraControl::roomInit, CameraControl::switchCamera
//======================================================================
void __thiscall CameraQuasiFPS::init(CameraQuasiFPS *this)
{
  Vec *pFloor_norm_128; // edi

  this->m_walk_ratio_1B0 = 0.80000001;
  CamSmth.m_ratio_FC = 0.80000001;
  this->m_state_214 &= 0xFFFFFFF8;
  this->m_init_flag_1B6 = 1;
  this->m_depression_ratio_204 = 0.0;
  *(_DWORD *)&this->m_search_frame_210 = 0;
  this->m_direction_ratio_208 = 0.0;
  this->m_site_200 = 2;
  this->m_zoom_ratio_1AC = 0.0;
  if ( pPL )
  {
    pFloor_norm_128 = pPL->pFloor_norm_128;
    PSMTXCopy(pPL->mat_C, this->m_pl_mat_178);
    this->m_p_floor_norm_1A8 = pFloor_norm_128;
  }
  CameraQuasiFPS::checkCameraType(this);
  this->m_state_214 |= 4u;
  this->m_blend_count_1F0 = 0;
  this->m_blend_frame_1EC = 0;
}

//======================================================================
// CameraQuasiFPS::move
// FO: 0x0019D450 | RVA: 0x0019E050 | VA: 0x0059E050 | address: VERIFIED
// 1.1.0 FO: 0x0019D530 | RVA: 0x0019E130 | VA: 0x0059E130 | code: same
// called by: CameraControl::Move
//======================================================================
void __thiscall CameraQuasiFPS::move(CameraQuasiFPS *this)
{
  uint8_t v2; // al
  QFPS_OFFSET *v3; // eax
  bool v4; // zf
  double v5; // st6
  uint32_t v6; // eax
  uint32_t v7; // eax
  float x; // eax
  float y; // ecx
  float z; // edx
  double v11; // st7
  float v12; // eax
  float v13; // ecx
  float v14[8]; // [esp+4h] [ebp-19Ch] BYREF
  float v15; // [esp+24h] [ebp-17Ch]
  QFPS_OFFSET a2[4]; // [esp+28h] [ebp-178h] BYREF
  Vec dst; // [esp+F8h] [ebp-A8h] BYREF
  Vec v18; // [esp+104h] [ebp-9Ch] BYREF
  float v19; // [esp+110h] [ebp-90h]
  float v20; // [esp+114h] [ebp-8Ch]
  CAMERA_POINT a3; // [esp+14Ch] [ebp-54h] BYREF
  Mtx m; // [esp+16Ch] [ebp-34h] BYREF

  CameraQuasiFPS::checkCameraType(this);
  CameraQuasiFPS::calcBaseMatrix(this, m);
  if ( (pG->Flags_STATUS_3_5028[0] & STA_KLAUSER_TRANSFORM) != 0 )
    v2 = 0;
  else
    v2 = cPlayer::isKamae(pPL) ? 0 : 2;
  this->m_site_200 = v2;
  switch ( v2 )
  {
    case 0u:
      v3 = (*this->m_p_ready_array_14C)[0];
      this->m_p_blend_158 = &stru_7FB150;
      this->m_p_offset_154 = v3;
      break;
    case 2u:
      this->m_p_offset_154 = (*this->m_p_trans_array_150)[0];
      this->m_p_blend_158 = &stru_7FB888;
      break;
  }
  CameraQuasiFPS::calcDepressionRatio(this);
  CameraQuasiFPS::calcOffset(this, a2);
  CameraQuasiFPS::hitCheck(this, m, a2, &a3);
  v4 = this->m_init_flag_1B6 == 0;
  qmemcpy(v14, &a3, sizeof(v14));
  if ( v4 )
  {
    v5 = 1.0 - lr_rate_1171;
    v14[0] = a3.Campos_0.x * v5;
    v15 = campos_aim_eff_1169.x * lr_rate_1171;
    campos_aim_eff_1169.x = v15 + v14[0];
    campos_aim_eff_1169.y = v14[1];
    campos_aim_eff_1169.z = v14[2];
    v14[3] = v5 * v14[3];
    v15 = lr_rate_1171 * target_aim_eff_1170.x;
    target_aim_eff_1170.x = v15 + v14[3];
    target_aim_eff_1170.y = v14[4];
    target_aim_eff_1170.z = v14[5];
  }
  else
  {
    campos_aim_eff_1169 = a3.Campos_0;
    target_aim_eff_1170 = a3.Target_C;
  }
  PSMTXMultVec(m, &campos_aim_eff_1169, &dst);
  PSMTXMultVec(m, &target_aim_eff_1170, &v18);
  v19 = 0.0;
  v20 = v14[7];
  v6 = PlGetStatus() - 2;
  if ( !v6 || (v7 = v6 - 2) == 0 || v7 == 4 )
    CamSmth.m_ratio_FC = this->m_walk_ratio_1B0;
  if ( this->m_init_flag_1B6 )
    CamSmth.m_flag_F8 |= 1u;
  x = dst.x;
  y = dst.y;
  this->CamPoint_A4.Roll_18 = v19;
  z = dst.z;
  v11 = v20;
  this->CamPoint_A4.Campos_0.x = x;
  this->CamPoint_A4.Fovy_1C = v11;
  v12 = v18.x;
  this->CamPoint_A4.Campos_0.y = y;
  v13 = v18.y;
  this->CamPoint_A4.Target_C.x = v12;
  this->CamPoint_A4.Target_C.y = v13;
  this->CamPoint_A4.Campos_0.z = z;
  this->CamPoint_A4.Target_C.z = v18.z;
  this->m_init_flag_1B6 = 0;
}
// 7FBECC: using guessed type float lr_rate_1171;

