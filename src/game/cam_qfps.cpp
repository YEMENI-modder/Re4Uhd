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
// call: __thiscall
//======================================================================
void CameraQuasiFPS::LRinfo(CameraQuasiFPS *this, void *pInfo)
{
  this->m_LR_info_15C = pInfo;
}

//======================================================================
// CameraQuasiFPS::LRcheck
// FO: 0x0019AAA0 | RVA: 0x0019B6A0 | VA: 0x0059B6A0 | address: VERIFIED
// 1.1.0 FO: 0x0019AB80 | RVA: 0x0019B780 | VA: 0x0059B780 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
bool CameraQuasiFPS::LRcheck(CameraQuasiFPS *this)
{
  return 0;
}

//======================================================================
// CameraQuasiFPS::calcDepressionRatio
// FO: 0x0019AAB0 | RVA: 0x0019B6B0 | VA: 0x0059B6B0 | address: VERIFIED
// 1.1.0 FO: 0x0019AB90 | RVA: 0x0019B790 | VA: 0x0059B790 | code: same
// called by: CameraQuasiFPS::move
// call: __thiscall
//======================================================================
void CameraQuasiFPS::calcDepressionRatio(CameraQuasiFPS *this)
{
  int v1;
  cPlayer *player;
  double v4;
  double v5;
  double depression_ratio;
  double v7;
  double v8;
  int wpad_rightStick_X;
  float wpad_rightStick_X2;
  float v11;
  int wpad_rightStick_Y;
  float depression_ratio2;

  v1 = dword_850AE4;
  player = pPL;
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
    this->m_depression_ratio_204 = cPlWep::getPitch(player->Wep_7D8);
    this->m_direction_ratio_208 = 0.0;
  }
  else
  {
    if ( WPadMode == 1 )
    {
      wpad_rightStick_X = Key.wpad_rightStick_X_C0;
      wpad_rightStick_Y = Key.wpad_rightStick_Y_C4;
    }
    else
    {
      wpad_rightStick_X = Key.AnalogRX_8;
      wpad_rightStick_Y = Key.AnalogRY_9;
    }
    wpad_rightStick_X2 = (float)wpad_rightStick_X;
    if ( 0.0 == wpad_rightStick_X2 && (double)wpad_rightStick_Y == 0.0 )
    {
      this->m_depression_ratio_204 = this->m_depression_ratio_204 * 0.8999999761581421;
      this->m_direction_ratio_208 = 0.8999999761581421 * this->m_direction_ratio_208;
    }
    else
    {
      v4 = (double)wpad_rightStick_Y / C_RANGE_1097;
      v5 = C_RANGE_1097;
      if ( (pSys->flags_CONFIG_0[0] & CFG_AIM_REVERSE) != 0 )
        v4 = v4 * -1.0;
      this->m_depression_ratio_204 = v4;
      depression_ratio = -1.0;
      if ( this->m_depression_ratio_204 >= -1.0 )
      {
        depression_ratio = 1.0;
        if ( this->m_depression_ratio_204 <= 1.0 )
          depression_ratio = this->m_depression_ratio_204;
      }
      depression_ratio2 = depression_ratio;
      this->m_depression_ratio_204 = depression_ratio2;
      v11 = -1.0 * wpad_rightStick_X2 / v5;
      v7 = v11;
      if ( v11 >= 0.0 )
        v8 = v7 * ANGLE_RIGHT_LIMIT_1096;
      else
        v8 = v7 * ANGLE_LEFT_LIMIT_1095;
      this->m_direction_ratio_208 = v8;
    }
  }
}

//======================================================================
// CameraQuasiFPS::setBaseMatrixOffset
// FO: 0x0019ACB0 | RVA: 0x0019B8B0 | VA: 0x0059B8B0 | address: VERIFIED
// 1.1.0 FO: 0x0019AD90 | RVA: 0x0019B990 | VA: 0x0059B990 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void CameraQuasiFPS::setBaseMatrixOffset(CameraQuasiFPS *this, Vec *ofs, Vec *dir)
{
  this->m_pl_ofs_160 = *ofs;
  this->m_pl_dir_16C = *dir;
}

//======================================================================
// CameraQuasiFPS::setPlayerLocation
// FO: 0x0019AD10 | RVA: 0x0019B910 | VA: 0x0059B910 | address: VERIFIED
// 1.1.0 FO: 0x0019ADF0 | RVA: 0x0019B9F0 | VA: 0x0059B9F0 | code: same
// called by: R500_InitializeCutsceneSequence, cObjGon::SatMove, cPlayer::move, r101_Event00, r101_Event20, r10c_TestPosMove, r126_Event00_mb, r127_Event00_mb (+3 more)
// call: __thiscall
//======================================================================
void CameraQuasiFPS::setPlayerLocation(CameraQuasiFPS *this, Mtx mat, Vec *p_norm)
{
  PSMTXCopy(mat, this->m_pl_mat_178);
  this->m_p_floor_norm_1A8 = p_norm;
}

//======================================================================
// CameraQuasiFPS::calcBaseMatrix
// FO: 0x0019AD40 | RVA: 0x0019B940 | VA: 0x0059B940 | address: VERIFIED
// 1.1.0 FO: 0x0019AE20 | RVA: 0x0019BA20 | VA: 0x0059BA20 | code: same
// called by: CameraQuasiFPS::move
// call: __thiscall
//======================================================================
void CameraQuasiFPS::calcBaseMatrix(CameraQuasiFPS *this, Mtx mat)
{
  double v2;
  int16_t search_frame;
  Vec *p_floor_norm;
  double floor_ratio;
  uint32_t Status;
  double v8;
  float atan2fRet;
  cPlayer *player;
  float n;
  float v12;
  Vec dst;
  Vec src;
  Vec vec2;
  Vec b;
  Vec a;
  Vec vec;
  Vec axb;

  v2 = 0.0;
  player = pPL;
  search_frame = this->m_search_frame_210;
  if ( ++this->m_search_cnt_212 <= search_frame )
  {
    vec.x = this->m_pl_mat_178[0][3];
    vec.y = this->m_pl_mat_178[1][3];
    vec.z = this->m_pl_mat_178[2][3];
    PSVECSubtract(&this->m_Aim_1F4, &vec, &b);
    a.x = 0.0;
    atan2fRet = atan2f(b.z, b.x);
    a.y = atan2fRet;
    a.z = 0.0;
    PSMTXIdentity(mat);
    RotMatrix(mat, &a);
    TransMatrix(mat, &vec);
    v2 = 0.0;
  }
  else
  {
    this->m_state_214 |= 1u;
    this->m_search_cnt_212 = search_frame;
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
    PSVECCrossProduct(&axb, &a, &vec2);
    (*mat)[0] = axb.x;
    (*mat)[4] = axb.y;
    (*mat)[8] = axb.z;
    (*mat)[1] = a.x;
    (*mat)[5] = a.y;
    (*mat)[9] = a.z;
    (*mat)[2] = vec2.x;
    (*mat)[6] = vec2.y;
    (*mat)[0xA] = vec2.z;
    (*mat)[3] = vec.x;
    (*mat)[7] = vec.y;
    (*mat)[0xB] = vec.z;
    bzero(&this->m_pl_dir_16C, 0xCu);
  }
  if ( !cPlayer::isKamae(player) )
  {
    p_floor_norm = this->m_p_floor_norm_1A8;
    if ( p_floor_norm )
    {
      if ( (pG->Flags_STATUS_0_501C[0] & STA_SUB_SCRN) == 0 )
      {
        a.x = 0.0;
        a.y = 1.0;
        a.z = 0.0;
        vec2.x = p_floor_norm->x;
        vec2.y = p_floor_norm->y;
        floor_ratio = (1.0 - f_1108) * this->m_floor_ratio_20C;
        vec2.z = p_floor_norm->z;
        s_ratio_1107 = f_1108 * s_ratio_1107 + floor_ratio;
        n = 1.0 - s_ratio_1107;
        VecInternalDivisionAngle(&a, s_ratio_1107, &vec2, n, &b);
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

//======================================================================
// CameraQuasiFPS::checkFBLR
// FO: 0x0019B200 | RVA: 0x0019BE00 | VA: 0x0059BE00 | address: VERIFIED
// 1.1.0 FO: 0x0019B2E0 | RVA: 0x0019BEE0 | VA: 0x0059BEE0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int CameraQuasiFPS::checkFBLR(CameraQuasiFPS *this)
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
// call: __thiscall
//======================================================================
void CameraQuasiFPS::setBlendRatio(CameraQuasiFPS *this, float ratio)
{
  this->m_blend_ratio_1E8 = ratio;
}

//======================================================================
// CameraQuasiFPS::setBlendCount
// FO: 0x0019B260 | RVA: 0x0019BE60 | VA: 0x0059BE60 | address: VERIFIED
// 1.1.0 FO: 0x0019B340 | RVA: 0x0019BF40 | VA: 0x0059BF40 | code: same
// called by: CameraControl::areaHitCheck, CameraControl::switchCamera
// call: __thiscall
//======================================================================
void CameraQuasiFPS::setBlendCount(CameraQuasiFPS *this, int counter)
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
// call: __thiscall
//======================================================================
float CameraQuasiFPS::getFloorRatio(CameraQuasiFPS *this)
{
  return this->m_floor_ratio_20C;
}

//======================================================================
// CameraQuasiFPS::setFloorRatio
// FO: 0x0019B2A0 | RVA: 0x0019BEA0 | VA: 0x0059BEA0 | address: VERIFIED
// 1.1.0 FO: 0x0019B380 | RVA: 0x0019BF80 | VA: 0x0059BF80 | code: same
// called by: CameraControl::roomInit
// call: __thiscall
//======================================================================
void CameraQuasiFPS::setFloorRatio(CameraQuasiFPS *this, float ratio)
{
  this->m_floor_ratio_20C = ratio;
}

//======================================================================
// CameraQuasiFPS::checkCameraType
// FO: 0x0019B2C0 | RVA: 0x0019BEC0 | VA: 0x0059BEC0 | address: VERIFIED
// 1.1.0 FO: 0x0019B3A0 | RVA: 0x0019BFA0 | VA: 0x0059BFA0 | code: same
// called by: CameraQuasiFPS::init, CameraQuasiFPS::move
// call: __thiscall
//======================================================================
void CameraQuasiFPS::checkCameraType(CameraQuasiFPS *this)
{
  int trans_type;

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
  trans_type = this->m_trans_type_1B4;
  this->m_p_trans_array_150 = this->m_p_trans_134[trans_type];
  switch ( trans_type )
  {
    case 0:
    case 2:
      switch ( PlGetWeaponNo() )
      {
        case 8:
        case 0xB:
          this->m_ready_type_1B5 = pG->weapon_type_4FC1 <= 1u;
          break;
        case 0xD:
        case 0x10:
          this->m_ready_type_1B5 = 1;
          break;
        case 0xE:
        case 0xF:
        case 0x2E:
          this->m_ready_type_1B5 = 3;
          break;
        case 0x13:
        case 0x16:
        case 0x17:
        case 0x19:
        case 0x1F:
        case 0x20:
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
        case 0xB:
          this->m_ready_type_1B5 = 6 - (pG->weapon_type_4FC1 > 1u);
          break;
        case 0x13:
        case 0x16:
        case 0x17:
          this->m_ready_type_1B5 = 7;
          break;
        case 0x30:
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
// call: __thiscall
//======================================================================
void CameraQuasiFPS::calcOffset(CameraQuasiFPS *this, QFPS_OFFSET *p_offset)
{
  uint32_t state;
  double v4;
  QFPS_OFFSET *p_offset2;
  QFPS_OFFSET *p_blend;
  uint32_t v7;
  double blend_ratio;
  double v9;
  float *v10;
  double roll;
  double v12;
  double v13;
  float x;
  float y;
  float z;
  double v17;
  float v18;
  double v19;
  float v20;
  float v21;
  float v22;
  float v23;
  float c0;
  float c1;
  float blend_ratio2;
  float depression_ratio;
  float c02;
  int blend_count;
  float c12;
  float c13;
  float c14;
  Vec vec2;
  Vec vec3;
  Vec vec4;
  float m[3][4];
  uint8_t v0[44];
  uint8_t v1[44];
  uint8_t v39[44];

  state = this->m_state_214;
  if ( (state & 8) == 0 )
  {
    blend_count = --this->m_blend_count_1F0;
    if ( blend_count <= 0 )
    {
      v4 = 0.0;
      this->m_state_214 = state & 0xFFFFFFFB;
    }
    else
    {
      v4 = (double)blend_count / (double)this->m_blend_frame_1EC;
    }
    this->m_blend_ratio_1E8 = v4;
  }
  p_offset2 = this->m_p_offset_154;
  if ( (this->m_state_214 & 4) != 0 )
  {
    p_blend = this->m_p_blend_158;
    blend_ratio2 = this->m_blend_ratio_1E8;
    v7 = 0;
    blend_ratio = blend_ratio2;
    c12 = 1.0 - blend_ratio2;
    v9 = c12;
    while ( 1 )
    {
      v10 = (float *)&v0[v7 * 0x2C + 0x18];
      c1 = v9;
      c0 = blend_ratio;
      VecLinearCombination(p_blend[v7].m_campos_0, c0, p_offset2[v7].m_campos_0, c1, (Vec *)&v0[v7 * 0x2C]);
      VecLinearCombination(
        &this->m_p_blend_158[v7].m_target_18,
        blend_ratio2,
        &this->m_p_offset_154[v7].m_target_18,
        c12,
        (Vec *)&v0[v7 * 0x2C + 0x18]);
      VecLinearCombination(
        &this->m_p_blend_158[v7].m_campos_0[1],
        blend_ratio2,
        &this->m_p_offset_154[v7].m_campos_0[1],
        c12,
        (Vec *)&v0[v7 * 0x2C + 0xC]);
      p_blend = this->m_p_blend_158;
      roll = p_blend[v7].m_roll_24;
      p_offset2 = this->m_p_offset_154;
      v10[3] = p_offset2[v7++].m_roll_24 * c12 + roll * blend_ratio2;
      v10[4] = p_blend[v7 - 1].m_fovy_28 * blend_ratio2 + p_offset2[v7 - 1].m_fovy_28 * c12;
      if ( (int)v7 >= 3 )
        break;
      v9 = c12;
      blend_ratio = blend_ratio2;
    }
  }
  else
  {
    qmemcpy(v0, p_offset2, sizeof(v0));
    qmemcpy(v1, &p_offset2[1], sizeof(v1));
    qmemcpy(v39, &p_offset2[2], sizeof(v39));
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
    vec2 = *(Vec *)&v1[0xC];
    vec3 = *(Vec *)&v1[0x18];
    vec4 = *(Vec *)v1;
  }
  else if ( this->m_depression_ratio_204 <= 0.0 )
  {
    if ( this->m_depression_ratio_204 >= 0.0 )
    {
      z = vec3.z;
      y = vec3.y;
      x = vec3.x;
    }
    else
    {
      c02 = this->m_depression_ratio_204 * -1.0;
      c14 = 1.0 - c02;
      VecLinearCombination((Vec *)v39, c02, (Vec *)v1, c14, &vec4);
      VecLinearCombination((Vec *)&v39[0x18], c02, (Vec *)&v1[0x18], c14, &vec3);
      VecLinearCombination((Vec *)&v39[0xC], c02, (Vec *)&v1[0xC], c14, &vec2);
      v13 = 0.0;
      x = vec4.x;
      y = vec4.y;
      z = vec4.z;
    }
  }
  else
  {
    depression_ratio = this->m_depression_ratio_204;
    c13 = 1.0 - depression_ratio;
    VecLinearCombination((Vec *)v0, depression_ratio, (Vec *)v1, c13, &vec4);
    VecLinearCombination((Vec *)&v0[0x18], depression_ratio, (Vec *)&v1[0x18], c13, &vec3);
    VecLinearCombination((Vec *)&v0[0xC], depression_ratio, (Vec *)&v1[0xC], c13, &vec2);
    v13 = 0.0;
    x = vec4.x;
    y = vec4.y;
    z = vec4.z;
  }
  v17 = *(float *)&v1[0x24];
  p_offset->m_campos_0[0].x = x;
  p_offset->m_roll_24 = v17;
  v18 = vec2.x;
  v19 = *(float *)&v1[0x28];
  p_offset->m_campos_0[0].y = y;
  p_offset->m_fovy_28 = v19;
  v20 = vec2.z;
  p_offset->m_campos_0[0].z = z;
  v21 = vec2.y;
  p_offset->m_campos_0[1].x = v18;
  v22 = vec3.x;
  p_offset->m_campos_0[1].y = v21;
  p_offset->m_target_18.x = v22;
  v23 = vec3.z;
  p_offset->m_campos_0[1].z = v20;
  p_offset->m_target_18.y = vec3.y;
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
// call: __thiscall
//======================================================================
void CameraQuasiFPS::hitCheck(CameraQuasiFPS *this, Mtx pl_mat, QFPS_OFFSET *p_offset, CAMERA_POINT *p_aim)
{
  double pSVECDistanceRet;
  double pSVECDistanceRet2;
  float v6;
  float v7;
  const Vec *p_campos;
  float y;
  float z;
  float v11;
  float v12;
  float v13;
  float v14;
  int v15;
  float sinRet;
  float cosRet;
  int v18;
  int v19;
  Vec p1;
  Vec dst;
  Vec a_b;
  Vec pNorm;
  Vec pCross;
  Vec a;
  Vec src;
  Vec ab;
  Vec vec2;
  Vec vec3;
  Vec vec4;
  Vec vec5;
  float inv[3][4];
  Vec b;
  Vec axb;

  v15 = 0;
  v18 = 0;
  v19 = 0;
  LODWORD(p1.x) = &p_offset->m_campos_0[1];
  PSMTXMultVec(pl_mat, &p_offset->m_campos_0[1], &vec4);
  PSMTXMultVec(pl_mat, p_offset->m_campos_0, &vec5);
  p1.y = p_offset->m_fovy_28 * 3.141592741012573 / 360.0;
  sinRet = sin(p1.y);
  vec2.z = sinRet;
  cosRet = cos(p1.y);
  vec2.z = vec2.z / cosRet;
  p1.y = vec2.z * ZNEAR * 1.333333373069763 * OFFSET_GAIN_1134;
  vec2.x = 0.0;
  vec2.y = 1.0;
  vec2.z = 0.0;
  PSVECSubtract(&p_offset->m_campos_0[1], &p_offset->m_target_18, &a_b);
  PSVECCrossProduct(&a_b, &vec2, &axb);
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
  PSVECCrossProduct(&a_b, &vec2, &b);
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
  if ( cameraHitCheck(&pCross, &pNorm, vec4, vec5) )
  {
    PSMTXInverse(pl_mat, inv);
    PSMTXMultVec(inv, &pCross, &pCross);
    v15 = 1;
  }
  PSVECSubtract((const Vec *)LODWORD(p1.x), &axb, &vec4);
  PSVECSubtract(p_offset->m_campos_0, &b, &vec5);
  PSMTXMultVec(pl_mat, &vec4, &vec4);
  PSMTXMultVec(pl_mat, &vec5, &vec5);
  if ( cameraHitCheck(&ab, &pNorm, vec4, vec5) )
  {
    *(double *)&vec2.y = PSVECDistance(&ab, &vec5);
    pSVECDistanceRet = PSVECDistance(&vec4, &vec5);
    p1.y = *(double *)&vec2.y / pSVECDistanceRet;
    PSVECScale((Vec *)&p1.z, &a, p1.y);
    PSVECAdd(&a, &b, &a);
    PSMTXInverse(pl_mat, inv);
    PSMTXMultVec(inv, &ab, &ab);
    PSVECAdd(&ab, &a, &ab);
    PSVECAdd(&ab, &dst, &ab);
    v18 = 1;
  }
  PSVECAdd((const Vec *)LODWORD(p1.x), &axb, &vec4);
  PSVECAdd(p_offset->m_campos_0, &b, &vec5);
  PSMTXMultVec(pl_mat, &vec4, &vec4);
  PSMTXMultVec(pl_mat, &vec5, &vec5);
  if ( cameraHitCheck(&vec3, &pNorm, vec4, vec5) )
  {
    *(double *)&vec2.y = PSVECDistance(&vec3, &vec5);
    pSVECDistanceRet2 = PSVECDistance(&vec4, &vec5);
    p1.y = *(double *)&vec2.y / pSVECDistanceRet2;
    PSVECScale((Vec *)&p1.z, &a, p1.y);
    PSVECAdd(&a, &b, &a);
    PSMTXInverse(pl_mat, inv);
    PSMTXMultVec(inv, &vec3, &vec3);
    PSVECSubtract(&vec3, &a, &vec3);
    PSVECAdd(&vec3, &dst, &vec3);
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
    p_campos = &p_offset->m_campos_0[1];
    p1.x = PSVECDistance(&p_aim->Campos_0, (const Vec *)LODWORD(p1.x));
    if ( v15 )
    {
      p1.y = PSVECDistance(&pCross, p_campos);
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
      p1.y = PSVECDistance(&vec3, p_campos);
      if ( p1.x > (double)p1.y )
      {
        p1.x = p1.y;
        v11 = vec3.y;
        v12 = vec3.z;
        p_aim->Campos_0.x = vec3.x;
        p_aim->Campos_0.y = v11;
        p_aim->Campos_0.z = v12;
      }
    }
    if ( v18 && (double)p1.x > PSVECDistance(&ab, p_campos) )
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
    vec5.x = p_offset->m_campos_0[0].x;
    *(uint64_t *)&vec5.y = __PAIR64__(LODWORD(v7), LODWORD(v6));
    PSVECSubtract(p_offset->m_campos_0, &b, &vec4);
    if ( cameraHitCheck(&vec3, &pNorm, vec5, vec4)
      || (PSVECAdd(p_offset->m_campos_0, &b, &vec4), cameraHitCheck(&ab, &pNorm, vec5, vec4)) )
    {
      PSVECAdd(p_offset->m_campos_0, &dst, &p_aim->Campos_0);
    }
  }
}

//======================================================================
// CameraQuasiFPS::setBlendData
// FO: 0x0019C510 | RVA: 0x0019D110 | VA: 0x0059D110 | address: VERIFIED
// 1.1.0 FO: 0x0019C5F0 | RVA: 0x0019D1F0 | VA: 0x0059D1F0 | code: same
// called by: CameraControl::areaHitCheck, CameraControl::switchCamera
// call: __thiscall
//======================================================================
void CameraQuasiFPS::setBlendData(CameraQuasiFPS *this, QFPS_OFS_ARRAY *ready, QFPS_OFS_ARRAY *trans)
{
  QFPS_OFFSET *qfpsOffset;
  int v4;
  int v5;
  int v6;
  QFPS_OFFSET *qfpsOffset2;
  char *v8;
  QFPS_OFFSET *qfpsOffset3;
  bool flag;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int readya;
  QFPS_OFFSET *transa;

  qfpsOffset = (QFPS_OFFSET *)ready;
  v15 = (char *)&stru_7FB780[1][2] - (char *)trans;
  v14 = (char *)&stru_7FB150 - (char *)trans;
  v13 = (char *)&stru_7FB888 - (char *)trans;
  v12 = (char *)&stru_7FB17C - (char *)trans;
  v4 = (char *)&p_array[1][2] - (char *)trans;
  v5 = (char *)ready - (char *)trans;
  v6 = (char *)&stru_7FB8B4 - (char *)trans;
  qfpsOffset2 = &(*trans)[0][1];
  transa = (QFPS_OFFSET *)((char *)&p_array[1][2] - (char *)trans);
  v11 = v6;
  readya = 2;
  while ( 1 )
  {
    qmemcpy((char *)qfpsOffset2 + v4, qfpsOffset, sizeof(QFPS_OFFSET));
    qmemcpy((char *)qfpsOffset2 + v15, &qfpsOffset2[-1], sizeof(QFPS_OFFSET));
    qmemcpy((char *)qfpsOffset2 + v14, (char *)qfpsOffset2 + v5, sizeof(QFPS_OFFSET));
    qmemcpy((char *)qfpsOffset2 + v13, qfpsOffset2, sizeof(QFPS_OFFSET));
    qmemcpy((char *)qfpsOffset2 + v12, &qfpsOffset[2], sizeof(QFPS_OFFSET));
    v8 = (char *)qfpsOffset2 + v11;
    qfpsOffset3 = qfpsOffset2 + 1;
    qfpsOffset += 3;
    qfpsOffset2 += 3;
    flag = readya-- == 1;
    qmemcpy(v8, qfpsOffset3, 0x2Cu);
    if ( flag )
      break;
    v4 = (int)transa;
  }
}

//======================================================================
// CameraQuasiFPS::getAreaData
// FO: 0x0019C620 | RVA: 0x0019D220 | VA: 0x0059D220 | address: VERIFIED
// 1.1.0 FO: 0x0019C700 | RVA: 0x0019D300 | VA: 0x0059D300 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void CameraQuasiFPS::getAreaData(CameraQuasiFPS *this, QFPS_OFS_ARRAY *ready, QFPS_OFS_ARRAY *trans)
{
  QFPS_OFFSET *qfpsOffset;
  int v4;
  int v5;
  int v6;
  QFPS_OFFSET *qfpsOffset2;
  char *v8;
  QFPS_OFFSET *qfpsOffset3;
  bool flag;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int a2a;
  QFPS_OFFSET *a3a;

  qfpsOffset = (QFPS_OFFSET *)ready;
  v15 = (char *)&stru_7FB678[1][2] - (char *)trans;
  v14 = (char *)p_array - (char *)trans;
  v13 = (char *)stru_7FB780 - (char *)trans;
  v12 = (char *)&p_array[0][1] - (char *)trans;
  v4 = (char *)&stru_7FAF40[1][2] - (char *)trans;
  v5 = (char *)ready - (char *)trans;
  v6 = (char *)&stru_7FB780[0][1] - (char *)trans;
  qfpsOffset2 = &(*trans)[0][1];
  a3a = (QFPS_OFFSET *)((char *)&stru_7FAF40[1][2] - (char *)trans);
  v11 = v6;
  a2a = 2;
  while ( 1 )
  {
    qmemcpy(qfpsOffset, (char *)qfpsOffset2 + v4, sizeof(QFPS_OFFSET));
    qmemcpy(&qfpsOffset2[-1], (char *)qfpsOffset2 + v15, sizeof(QFPS_OFFSET));
    qmemcpy((char *)qfpsOffset2 + v5, (char *)qfpsOffset2 + v14, sizeof(QFPS_OFFSET));
    qmemcpy(qfpsOffset2, (char *)qfpsOffset2 + v13, sizeof(QFPS_OFFSET));
    qmemcpy(&qfpsOffset[2], (char *)qfpsOffset2 + v12, sizeof(QFPS_OFFSET));
    v8 = (char *)qfpsOffset2 + v11;
    qfpsOffset3 = qfpsOffset2 + 1;
    qfpsOffset += 3;
    qfpsOffset2 += 3;
    flag = a2a-- == 1;
    qmemcpy(qfpsOffset3, v8, sizeof(QFPS_OFFSET));
    if ( flag )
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
// call: __thiscall
//======================================================================
void CameraQuasiFPS::setAreaData_0(CameraQuasiFPS *this, QFPS_OFS_ARRAY *ready, QFPS_OFS_ARRAY *trans)
{
  QFPS_OFFSET *qfpsOffset;
  int v4;
  int v5;
  int v6;
  QFPS_OFFSET *qfpsOffset2;
  char *v8;
  QFPS_OFFSET *qfpsOffset3;
  bool flag;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int a2;
  QFPS_OFFSET *qfpsOffset4;

  qfpsOffset = (QFPS_OFFSET *)ready;
  v15 = (char *)&stru_7FB678[1][2] - (char *)trans;
  v14 = (char *)p_array - (char *)trans;
  v13 = (char *)stru_7FB780 - (char *)trans;
  v12 = (char *)&p_array[0][1] - (char *)trans;
  v4 = (char *)&stru_7FAF40[1][2] - (char *)trans;
  v5 = (char *)ready - (char *)trans;
  v6 = (char *)&stru_7FB780[0][1] - (char *)trans;
  qfpsOffset2 = &(*trans)[0][1];
  qfpsOffset4 = (QFPS_OFFSET *)((char *)&stru_7FAF40[1][2] - (char *)trans);
  v11 = v6;
  a2 = 2;
  while ( 1 )
  {
    qmemcpy((char *)qfpsOffset2 + v4, qfpsOffset, sizeof(QFPS_OFFSET));
    qmemcpy((char *)qfpsOffset2 + v15, &qfpsOffset2[-1], sizeof(QFPS_OFFSET));
    qmemcpy((char *)qfpsOffset2 + v14, (char *)qfpsOffset2 + v5, sizeof(QFPS_OFFSET));
    qmemcpy((char *)qfpsOffset2 + v13, qfpsOffset2, sizeof(QFPS_OFFSET));
    qmemcpy((char *)qfpsOffset2 + v12, &qfpsOffset[2], sizeof(QFPS_OFFSET));
    v8 = (char *)qfpsOffset2 + v11;
    qfpsOffset3 = qfpsOffset2 + 1;
    qfpsOffset += 3;
    qfpsOffset2 += 3;
    flag = a2-- == 1;
    qmemcpy(v8, qfpsOffset3, 0x2Cu);
    if ( flag )
      break;
    v4 = (int)qfpsOffset4;
  }
}

//======================================================================
// CameraQuasiFPS::setAreaData
// FO: 0x0019C840 | RVA: 0x0019D440 | VA: 0x0059D440 | address: VERIFIED
// 1.1.0 FO: 0x0019C920 | RVA: 0x0019D520 | VA: 0x0059D520 | code: same
// called by: CameraControl::switchCamera
// call: __thiscall
//======================================================================
void CameraQuasiFPS::setAreaData(CameraQuasiFPS *this, CAMERA_DATA *pCdat)
{
  int v3;
  int v4;
  int v5;
  Vec *pCampos;
  Vec *pTarget;
  Vec *pCampos2;
  Vec *pTarget2;
  Vec *pCampos3;
  Vec *pTarget3;
  Vec *pCampos4;
  Vec *pTarget4;
  Vec *p_pCampos;
  Vec *p_pTarget;
  Vec *p_pCampos2;
  Vec *p_pTarget2;
  int v18;
  int v19;
  int i;
  Vec *pCampos5;
  Vec *pCampos6;
  Vec *pCampos7;
  float v24;
  int v25;
  Vec *pCampos8;
  float x;
  int v28;
  Vec *pCampos9;
  float v30;
  int v31;
  Vec *pCampos10;
  float v33;
  int v34;
  CAMERA_DATA *pCdata;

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
            pCampos2 = pCdat->pCampos_24;
            stru_7FB678[v4][0].m_campos_0[0].x = pCampos2[v5].x;
            stru_7FB678[v4][0].m_campos_0[0].y = pCampos2[v5].y;
            stru_7FB678[v4][0].m_campos_0[0].z = pCampos2[v5].z;
            pTarget2 = pCdat->pTarget_28;
            stru_7FB678[v4][0].m_target_18.x = pTarget2[v5].x;
            stru_7FB678[v4][0].m_target_18.y = pTarget2[v5].y;
            stru_7FB678[v4][0].m_target_18.z = pTarget2[v5].z;
            stru_7FB678[v4][0].m_roll_24 = pCdat->pRoll_2C[v3];
            stru_7FB678[v4][0].m_fovy_28 = pCdat->pFovy_30[v3];
          }
        }
        else if ( (pCdat->Attr_3 & 0x30) != 0 )
        {
          pCampos = pCdat->pCampos_24;
          p_array[v4][0].m_campos_0[0].x = pCampos[v5].x;
          p_array[v4][0].m_campos_0[0].y = pCampos[v5].y;
          p_array[v4][0].m_campos_0[0].z = pCampos[v5].z;
          pTarget = pCdat->pTarget_28;
          p_array[v4][0].m_target_18.x = pTarget[v5].x;
          p_array[v4][0].m_target_18.y = pTarget[v5].y;
          p_array[v4][0].m_target_18.z = pTarget[v5].z;
          p_array[v4][0].m_roll_24 = pCdat->pRoll_2C[v3];
          p_array[v4][0].m_fovy_28 = pCdat->pFovy_30[v3];
        }
        if ( (int)pCdata >= 2 )
        {
          if ( (pCdat->Attr_3 & 0x20) == 0 )
          {
            pCampos4 = pCdat->pCampos_24;
            stru_7FB678[v4][1].m_campos_0[0].x = pCampos4[v5 + 1].x;
            stru_7FB678[v4][1].m_campos_0[0].y = pCampos4[v5 + 1].y;
            stru_7FB678[v4][1].m_campos_0[0].z = pCampos4[v5 + 1].z;
            pTarget4 = pCdat->pTarget_28;
            stru_7FB678[v4][1].m_target_18.x = pTarget4[v5 + 1].x;
            stru_7FB678[v4][1].m_target_18.y = pTarget4[v5 + 1].y;
            stru_7FB678[v4][1].m_target_18.z = pTarget4[v5 + 1].z;
            stru_7FB678[v4][1].m_roll_24 = pCdat->pRoll_2C[v3 + 1];
            stru_7FB678[v4][1].m_fovy_28 = pCdat->pFovy_30[v3 + 1];
          }
        }
        else if ( (pCdat->Attr_3 & 0x30) != 0 )
        {
          pCampos3 = pCdat->pCampos_24;
          p_array[v4][1].m_campos_0[0].x = pCampos3[v5 + 1].x;
          p_array[v4][1].m_campos_0[0].y = pCampos3[v5 + 1].y;
          p_array[v4][1].m_campos_0[0].z = pCampos3[v5 + 1].z;
          pTarget3 = pCdat->pTarget_28;
          p_array[v4][1].m_target_18.x = pTarget3[v5 + 1].x;
          p_array[v4][1].m_target_18.y = pTarget3[v5 + 1].y;
          p_array[v4][1].m_target_18.z = pTarget3[v5 + 1].z;
          p_array[v4][1].m_roll_24 = pCdat->pRoll_2C[v3 + 1];
          p_array[v4][1].m_fovy_28 = pCdat->pFovy_30[v3 + 1];
        }
        if ( (int)pCdata >= 2 )
        {
          if ( (pCdat->Attr_3 & 0x20) == 0 )
          {
            p_pCampos2 = &pCdat->pCampos_24[v5 + 2];
            stru_7FB678[v4][2].m_campos_0[0].x = p_pCampos2->x;
            stru_7FB678[v4][2].m_campos_0[0].y = p_pCampos2->y;
            stru_7FB678[v4][2].m_campos_0[0].z = p_pCampos2->z;
            p_pTarget2 = &pCdat->pTarget_28[v5 + 2];
            stru_7FB678[v4][2].m_target_18.x = p_pTarget2->x;
            stru_7FB678[v4][2].m_target_18.y = p_pTarget2->y;
            stru_7FB678[v4][2].m_target_18.z = p_pTarget2->z;
            stru_7FB678[v4][2].m_roll_24 = pCdat->pRoll_2C[v3 + 2];
            stru_7FB678[v4][2].m_fovy_28 = pCdat->pFovy_30[v3 + 2];
          }
        }
        else if ( (pCdat->Attr_3 & 0x30) != 0 )
        {
          p_pCampos = &pCdat->pCampos_24[v5 + 2];
          p_array[v4][2].m_campos_0[0].x = p_pCampos->x;
          p_array[v4][2].m_campos_0[0].y = p_pCampos->y;
          p_array[v4][2].m_campos_0[0].z = p_pCampos->z;
          p_pTarget = &pCdat->pTarget_28[v5 + 2];
          p_array[v4][2].m_target_18.x = p_pTarget->x;
          p_array[v4][2].m_target_18.y = p_pTarget->y;
          p_array[v4][2].m_target_18.z = p_pTarget->z;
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
            pCampos6 = pCdat->pCampos_24;
            stru_7FB678[i][0].m_campos_0[1].x = pCampos6[v19].x;
            stru_7FB678[i][0].m_campos_0[1].y = pCampos6[v19].y;
            stru_7FB678[i][0].m_campos_0[1].z = pCampos6[v19].z;
          }
        }
        else if ( (pCdat->Attr_3 & 0x30) != 0 )
        {
          pCampos5 = pCdat->pCampos_24;
          p_array[i][0].m_campos_0[1].x = pCampos5[v19].x;
          p_array[i][0].m_campos_0[1].y = pCampos5[v19].y;
          p_array[i][0].m_campos_0[1].z = pCampos5[v19].z;
        }
        if ( v18 >= 2 )
        {
          if ( (pCdat->Attr_3 & 0x20) == 0 )
          {
            pCampos8 = pCdat->pCampos_24;
            x = pCampos8[v19 + 1].x;
            v28 = (int)&pCampos8[v19 + 1];
            stru_7FB678[i][1].m_campos_0[1].x = x;
            stru_7FB678[i][1].m_campos_0[1].y = *(float *)(v28 + 4);
            stru_7FB678[i][1].m_campos_0[1].z = *(float *)(v28 + 8);
          }
        }
        else if ( (pCdat->Attr_3 & 0x30) != 0 )
        {
          pCampos7 = pCdat->pCampos_24;
          v24 = pCampos7[v19 + 1].x;
          v25 = (int)&pCampos7[v19 + 1];
          p_array[i][1].m_campos_0[1].x = v24;
          p_array[i][1].m_campos_0[1].y = *(float *)(v25 + 4);
          p_array[i][1].m_campos_0[1].z = *(float *)(v25 + 8);
        }
        if ( v18 >= 2 )
        {
          if ( (pCdat->Attr_3 & 0x20) == 0 )
          {
            pCampos10 = pCdat->pCampos_24;
            v33 = pCampos10[v19 + 2].x;
            v34 = (int)&pCampos10[v19 + 2];
            stru_7FB678[i][2].m_campos_0[1].x = v33;
            stru_7FB678[i][2].m_campos_0[1].y = *(float *)(v34 + 4);
            stru_7FB678[i][2].m_campos_0[1].z = *(float *)(v34 + 8);
          }
        }
        else if ( (pCdat->Attr_3 & 0x30) != 0 )
        {
          pCampos9 = pCdat->pCampos_24;
          v30 = pCampos9[v19 + 2].x;
          v31 = (int)&pCampos9[v19 + 2];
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
// call: void __usercall offsetCorrection(QFPS_OFFSET *p_offset@<esi>)
//======================================================================
void offsetCorrection(QFPS_OFFSET *p_offset)
{
  float scale;
  float pSVECMagRet;
  Vec b;

  PSVECSubtract(&p_offset->m_campos_0[1], p_offset->m_campos_0, &b);
  pSVECMagRet = PSVECMag(&b);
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
  if ( pSVECMagRet < (double)scale )
  {
    PSVECScale(&b, &b, scale);
    PSVECAdd(p_offset->m_campos_0, &b, &p_offset->m_campos_0[1]);
  }
}

//======================================================================
// offsetArrayCorrection
// FO: 0x0019CE80 | RVA: 0x0019DA80 | VA: 0x0059DA80 | address: VERIFIED
// 1.1.0 FO: 0x0019CF60 | RVA: 0x0019DB60 | VA: 0x0059DB60 | code: same
// called by: CameraQuasiFPS::bindAreaCamera
//======================================================================
void offsetArrayCorrection(QFPS_OFS_ARRAY *p_array)
{
  Vec *ab;
  int v2;
  float scale;
  float pSVECMagRet;
  Vec b;

  ab = &(*p_array)[0][0].m_campos_0[1];
  v2 = 3;
  do
  {
    PSVECSubtract(ab, ab + 0xFFFFFFFF, &b);
    pSVECMagRet = PSVECMag(&b);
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
    scale = (GAIN_1150 * -1.0 * 400.0 - ab[-1].z) / b.z;
    if ( pSVECMagRet < (double)scale )
    {
      PSVECScale(&b, &b, scale);
      PSVECAdd(ab + 0xFFFFFFFF, &b, ab);
    }
    ab = (Vec *)((char *)ab + 0x2C);
    --v2;
  }
  while ( v2 );
}

//======================================================================
// CameraQuasiFPS::offsetCorrection
// FO: 0x0019CFB0 | RVA: 0x0019DBB0 | VA: 0x0059DBB0 | address: VERIFIED
// 1.1.0 FO: 0x0019D090 | RVA: 0x0019DC90 | VA: 0x0059DC90 | code: same
// called by: CameraControl::roomInit
// call: __thiscall
//======================================================================
void CameraQuasiFPS::offsetCorrection(CameraQuasiFPS *this)
{
  QFPS_OFFSET *gReadyOfs;
  QFPS_OFFSET *qfpsOffset;
  int v3;
  QFPS_OFFSET *gTransOfs;
  QFPS_OFFSET *qfpsOffset2;
  int v6;

  gReadyOfs = g_readyOfs[0];
  do
  {
    qfpsOffset = gReadyOfs;
    v3 = 3;
    do
    {
      offsetCorrection(qfpsOffset++);
      --v3;
    }
    while ( v3 );
    gReadyOfs += 6;
  }
  while ( (int)gReadyOfs < (int)p_array[0] );
  gTransOfs = g_transOfs[0];
  do
  {
    qfpsOffset2 = gTransOfs;
    v6 = 3;
    do
    {
      offsetCorrection(qfpsOffset2++);
      --v6;
    }
    while ( v6 );
    gTransOfs += 6;
  }
  while ( (int)gTransOfs < (int)stru_7FB780[0] );
}

//======================================================================
// CameraQuasiFPS::bindDefaultCamera
// FO: 0x0019D030 | RVA: 0x0019DC30 | VA: 0x0059DC30 | address: VERIFIED
// 1.1.0 FO: 0x0019D110 | RVA: 0x0019DD10 | VA: 0x0059DD10 | code: same
// called by: CameraControl::areaHitCheck, CameraControl::roomInit
// call: __thiscall
//======================================================================
void CameraQuasiFPS::bindDefaultCamera(CameraQuasiFPS *this)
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
// call: __thiscall
//======================================================================
void CameraQuasiFPS::bindAreaCamera(CameraQuasiFPS *this, CUT_INFO *pCut)
{
  CAMERA_DATA *pCdat;
  AREA_DATA *pAdat;
  CAMERA_DATA *pCuta;

  if ( pCut )
  {
    pCdat = pCut->pCdat_C;
    pCuta = pCdat;
    if ( !pCdat || pCdat->nPoint_20 )
    {
      pAdat = pCut->pAdat_8;
      if ( (pCdat->Attr_3 & 0x30) != 0 )
      {
        offsetArrayCorrection((QFPS_OFS_ARRAY *)p_array);
        if ( (pAdat->Type_char_8 & 0x5D) != 0 )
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
        pCdat = pCuta;
        if ( (pAdat->Type_char_8 & 2) != 0 )
          this->m_p_ready_tbl_F8[4] = (QFPS_OFS_ARRAY *)p_array;
        else
          this->m_p_ready_tbl_F8[4] = (QFPS_OFS_ARRAY *)stru_7FA4F0;
      }
      if ( (pCdat->Attr_3 & 0x20) == 0 )
      {
        offsetArrayCorrection((QFPS_OFS_ARRAY *)stru_7FB780);
        if ( (pAdat->Type_char_8 & 0x5D) != 0 )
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
        if ( (pAdat->Type_char_8 & 2) != 0 )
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
// call: __thiscall
//======================================================================
void CameraQuasiFPS::init(CameraQuasiFPS *this)
{
  Vec *pFloor_norm;

  this->m_walk_ratio_1B0 = 0.80000001;
  CamSmth.m_ratio_FC = 0.80000001;
  this->m_state_214 &= 0xFFFFFFF8;
  this->m_init_flag_1B6 = 1;
  this->m_depression_ratio_204 = 0.0;
  *(uint32_t *)&this->m_search_frame_210 = 0;
  this->m_direction_ratio_208 = 0.0;
  this->m_site_200 = 2;
  this->m_zoom_ratio_1AC = 0.0;
  if ( pPL )
  {
    pFloor_norm = pPL->pFloor_norm_128;
    PSMTXCopy(pPL->mat_C, this->m_pl_mat_178);
    this->m_p_floor_norm_1A8 = pFloor_norm;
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
// call: __thiscall
//======================================================================
void CameraQuasiFPS::move(CameraQuasiFPS *this)
{
  uint8_t v2;
  QFPS_OFFSET *qfpsOffset;
  bool flag;
  double v5;
  uint32_t v6;
  uint32_t v7;
  float x;
  float y;
  float z;
  double v11;
  float v12;
  float v13;
  float v14[8];
  float v15;
  QFPS_OFFSET p_offset[4];
  Vec dst;
  Vec vec2;
  float v19;
  float v20;
  CAMERA_POINT a3;
  Mtx m;

  CameraQuasiFPS::checkCameraType(this);
  CameraQuasiFPS::calcBaseMatrix(this, m);
  if ( (pG->Flags_STATUS_3_5028[0] & STA_KLAUSER_TRANSFORM) != 0 )
    v2 = 0;
  else
    v2 = cPlayer::isKamae(pPL) ? 0 : 2;
  this->m_site_200 = v2;
  switch ( v2 )
  {
    case 0:
      qfpsOffset = (*this->m_p_ready_array_14C)[0];
      this->m_p_blend_158 = &stru_7FB150;
      this->m_p_offset_154 = qfpsOffset;
      break;
    case 2:
      this->m_p_offset_154 = (*this->m_p_trans_array_150)[0];
      this->m_p_blend_158 = &stru_7FB888;
      break;
  }
  CameraQuasiFPS::calcDepressionRatio(this);
  CameraQuasiFPS::calcOffset(this, p_offset);
  CameraQuasiFPS::hitCheck(this, m, p_offset, &a3);
  flag = this->m_init_flag_1B6 == 0;
  qmemcpy(v14, &a3, sizeof(v14));
  if ( flag )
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
  PSMTXMultVec(m, &target_aim_eff_1170, &vec2);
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
  v12 = vec2.x;
  this->CamPoint_A4.Campos_0.y = y;
  v13 = vec2.y;
  this->CamPoint_A4.Target_C.x = v12;
  this->CamPoint_A4.Target_C.y = v13;
  this->CamPoint_A4.Campos_0.z = z;
  this->CamPoint_A4.Target_C.z = vec2.z;
  this->m_init_flag_1B6 = 0;
}

