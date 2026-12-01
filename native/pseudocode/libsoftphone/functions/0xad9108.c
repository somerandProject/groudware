// rea decompile_all
// name: FUN_00ad9108
// address: 0xad9108
// body: available
// range: 0xad9108-0xadabb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ad9108(undefined8 *param_1,undefined4 *param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 *puVar2;
  long *plVar3;
  undefined4 **ppuVar4;
  long lVar5;
  undefined ***pppuVar6;
  ulong uVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined **local_1978;
  undefined4 *puStack_1970;
  undefined1 *local_1968;
  undefined8 uStack_1960;
  undefined4 uStack_1958;
  undefined3 uStack_1954;
  undefined ***local_1950;
  char *local_1948;
  undefined4 local_1940;
  undefined4 *local_1938;
  undefined4 *apuStack_1930 [2];
  undefined **local_1920;
  undefined4 *puStack_1918;
  undefined1 *local_1910;
  undefined4 local_1908;
  undefined1 local_1904;
  undefined2 uStack_1903;
  undefined1 local_1901;
  undefined7 uStack_1900;
  undefined ***local_18f8;
  undefined4 *local_18e8;
  undefined1 auStack_18e0 [16];
  undefined **local_18d0;
  undefined4 *puStack_18c8;
  undefined1 *local_18c0;
  undefined4 local_18b8;
  undefined1 local_18b4;
  undefined2 uStack_18b3;
  undefined1 local_18b1;
  undefined7 uStack_18b0;
  undefined ***local_18a8;
  undefined **local_18a0;
  undefined4 *puStack_1898;
  undefined1 *local_1890;
  undefined8 uStack_1888;
  undefined4 uStack_1880;
  undefined3 uStack_187c;
  undefined ***local_1878;
  undefined **local_1870;
  undefined4 *puStack_1868;
  undefined1 *local_1860;
  undefined8 uStack_1858;
  undefined4 uStack_1850;
  undefined3 uStack_184c;
  undefined ***local_1848;
  undefined **local_1840;
  undefined4 *puStack_1838;
  undefined1 *local_1830;
  undefined8 uStack_1828;
  undefined4 uStack_1820;
  undefined3 uStack_181c;
  undefined ***local_1818;
  undefined **local_1810;
  undefined4 *puStack_1808;
  undefined1 *local_1800;
  undefined8 uStack_17f8;
  undefined4 uStack_17f0;
  undefined3 uStack_17ec;
  undefined ***local_17e8;
  undefined **local_17e0;
  undefined4 *puStack_17d8;
  undefined1 *local_17d0;
  undefined8 uStack_17c8;
  undefined4 uStack_17c0;
  undefined3 uStack_17bc;
  undefined ***local_17b8;
  undefined **local_17b0;
  undefined4 *puStack_17a8;
  undefined1 *local_17a0;
  undefined8 uStack_1798;
  undefined4 uStack_1790;
  undefined3 uStack_178c;
  undefined ***local_1788;
  undefined **local_1780;
  undefined4 *local_1778;
  undefined1 *local_1770;
  undefined8 local_1768;
  undefined4 uStack_1760;
  undefined3 uStack_175c;
  undefined ***local_1758;
  undefined **local_1750;
  undefined4 *local_1748;
  undefined1 *local_1740;
  undefined8 local_1738;
  undefined4 uStack_1730;
  undefined3 uStack_172c;
  undefined ***local_1728;
  undefined **local_1720;
  undefined4 *local_1718;
  undefined1 *local_1710;
  undefined8 local_1708;
  undefined4 uStack_1700;
  undefined3 uStack_16fc;
  undefined ***local_16f8;
  undefined **local_16f0;
  undefined4 *local_16e8;
  undefined1 *local_16e0;
  undefined8 local_16d8;
  undefined4 uStack_16d0;
  undefined3 uStack_16cc;
  undefined ***local_16c8;
  undefined **local_16c0;
  undefined4 *local_16b8;
  undefined1 *local_16b0;
  undefined8 local_16a8;
  undefined4 uStack_16a0;
  undefined3 uStack_169c;
  undefined ***local_1698;
  undefined **local_1690;
  undefined4 *local_1688;
  undefined1 *local_1680;
  undefined8 local_1678;
  undefined4 uStack_1670;
  undefined3 uStack_166c;
  undefined ***local_1668;
  undefined **local_1660;
  undefined4 *local_1658;
  undefined1 *local_1650;
  undefined8 local_1648;
  undefined4 uStack_1640;
  undefined3 uStack_163c;
  undefined ***local_1638;
  undefined **local_1630;
  undefined4 *local_1628;
  undefined1 *local_1620;
  undefined8 local_1618;
  undefined4 uStack_1610;
  undefined3 uStack_160c;
  undefined ***local_1608;
  undefined **local_1600;
  undefined4 *local_15f8;
  undefined1 *local_15f0;
  undefined8 local_15e8;
  undefined4 uStack_15e0;
  undefined3 uStack_15dc;
  undefined ***local_15d8;
  undefined **local_15d0;
  undefined4 *local_15c8;
  undefined1 *local_15c0;
  undefined8 local_15b8;
  undefined4 uStack_15b0;
  undefined3 uStack_15ac;
  undefined ***local_15a8;
  undefined **local_15a0;
  undefined4 *local_1598;
  undefined1 *local_1590;
  undefined8 local_1588;
  undefined4 local_1580;
  undefined3 uStack_157c;
  undefined ***local_1578;
  undefined **local_1570;
  undefined4 *local_1568;
  undefined1 *local_1560;
  undefined8 local_1558;
  undefined4 uStack_1550;
  undefined3 uStack_154c;
  undefined ***local_1548;
  undefined **local_1540;
  undefined4 *local_1538;
  undefined1 *local_1530;
  undefined8 local_1528;
  undefined4 uStack_1520;
  undefined3 uStack_151c;
  undefined ***local_1518;
  undefined **local_1510;
  undefined4 *local_1508;
  undefined1 *local_1500;
  undefined8 local_14f8;
  undefined4 uStack_14f0;
  undefined3 uStack_14ec;
  undefined ***local_14e8;
  undefined **local_14e0;
  undefined4 *local_14d8;
  undefined1 *local_14d0;
  undefined8 local_14c8;
  undefined4 uStack_14c0;
  undefined3 uStack_14bc;
  undefined ***local_14b8;
  undefined **local_14b0;
  undefined4 *local_14a8;
  undefined1 *local_14a0;
  undefined8 local_1498;
  undefined4 uStack_1490;
  undefined3 uStack_148c;
  undefined ***local_1488;
  undefined **local_1480;
  undefined4 *local_1478;
  undefined1 *local_1470;
  undefined8 local_1468;
  undefined4 uStack_1460;
  undefined3 uStack_145c;
  undefined ***local_1458;
  undefined **local_1450;
  undefined4 *local_1448;
  undefined1 *local_1440;
  undefined8 local_1438;
  undefined4 uStack_1430;
  undefined3 uStack_142c;
  undefined ***local_1428;
  undefined **local_1420;
  undefined4 *local_1418;
  undefined1 *local_1410;
  undefined8 local_1408;
  undefined4 uStack_1400;
  undefined3 uStack_13fc;
  undefined ***local_13f8;
  undefined **local_13f0;
  undefined4 *local_13e8;
  undefined1 *local_13e0;
  undefined8 local_13d8;
  undefined4 uStack_13d0;
  undefined3 uStack_13cc;
  undefined ***local_13c8;
  undefined **local_13c0;
  undefined4 *local_13b8;
  undefined1 *local_13b0;
  undefined8 local_13a8;
  undefined4 uStack_13a0;
  undefined3 uStack_139c;
  undefined ***local_1398;
  undefined **local_1390;
  undefined4 *local_1388;
  undefined1 *local_1380;
  undefined8 local_1378;
  undefined4 uStack_1370;
  undefined3 uStack_136c;
  undefined ***local_1368;
  undefined **local_1360;
  undefined4 *local_1358;
  undefined1 *local_1350;
  undefined8 local_1348;
  undefined4 uStack_1340;
  undefined3 uStack_133c;
  undefined ***local_1338;
  undefined **local_1330;
  undefined4 *local_1328;
  undefined1 *local_1320;
  undefined8 local_1318;
  undefined4 uStack_1310;
  undefined3 uStack_130c;
  undefined ***local_1308;
  undefined **local_1300;
  undefined4 *local_12f8;
  undefined1 *local_12f0;
  undefined8 local_12e8;
  undefined4 uStack_12e0;
  undefined3 uStack_12dc;
  undefined ***local_12d8;
  undefined **local_12d0;
  undefined4 *local_12c8;
  undefined1 *local_12c0;
  undefined8 local_12b8;
  undefined4 uStack_12b0;
  undefined3 uStack_12ac;
  undefined ***local_12a8;
  undefined **local_12a0;
  undefined4 *local_1298;
  undefined1 *local_1290;
  undefined8 local_1288;
  undefined4 uStack_1280;
  undefined3 uStack_127c;
  undefined ***local_1278;
  undefined **local_1270;
  undefined4 *local_1268;
  undefined1 *local_1260;
  undefined8 local_1258;
  undefined4 local_1250;
  undefined3 uStack_124c;
  undefined ***local_1248;
  undefined1 auStack_1240 [4432];
  undefined4 *local_f0;
  long lStack_e8;
  undefined8 local_e0;
  undefined7 uStack_d8;
  undefined1 local_d1;
  undefined7 uStack_d0;
  long *local_c8;
  undefined4 *local_b8;
  undefined1 *puStack_b0;
  undefined4 local_a8;
  undefined1 local_a4 [4];
  undefined4 *local_a0;
  undefined1 *puStack_98;
  undefined4 local_90;
  undefined1 local_8c [4];
  undefined4 *local_88;
  undefined1 *puStack_80;
  undefined4 local_78;
  undefined1 local_74 [20];
  
  FUN_009e9ac0(auStack_1240,param_3,*(undefined8 *)(*(long *)(param_2 + 0x102) + 0x130),
               *(undefined8 *)(*(long *)(param_2 + 0x102) + 0x128));
                    /* try { // try from 00ad9148 to 00ad914f has its CatchHandler @ 00adaf70 */
  iVar1 = FUN_008f9d90(param_3);
  if (iVar1 == 3) {
    uVar9 = *(undefined8 *)(param_2 + 0x102);
                    /* try { // try from 00ad915c to 00ad918f has its CatchHandler @ 00adaf6c */
    puVar2 = (undefined8 *)FUN_00999db8(param_3);
    puVar8 = (undefined4 *)*puVar2;
    local_f0 = &DAT_002bc31a;
    if (puVar8 != (undefined4 *)0x0) {
      local_f0 = puVar8;
    }
    lStack_e8 = CONCAT44(lStack_e8._4_4_,puVar8[-1]);
    FUN_0121c414(&local_88,&local_f0);
                    /* try { // try from 00ad9190 to 00ad9197 has its CatchHandler @ 00adaf2c */
    plVar3 = operator_new(0x3f0);
                    /* try { // try from 00ad919c to 00ad91af has its CatchHandler @ 00adaf1c */
    FUN_00aeda58(plVar3,uVar9,&local_88,param_2,auStack_1240);
    ppuVar4 = &local_88;
LAB_00ad91b4:
    FUN_0121c4d4(ppuVar4);
  }
  else {
                    /* try { // try from 00ad922c to 00ad9247 has its CatchHandler @ 00adaf68 */
    iVar1 = FUN_008f9d90(param_3);
    if ((iVar1 != 2) || (uVar7 = FUN_00aee7ec(auStack_1240), (uVar7 & 1) == 0)) {
                    /* try { // try from 00ad9318 to 00ad932f has its CatchHandler @ 00adaf3c */
      iVar1 = FUN_008f9d90(param_3);
      if ((iVar1 != 1) || (uVar7 = FUN_00a0d45c(auStack_1240), (uVar7 & 1) == 0)) {
        local_1940 = 0x41;
        local_1948 = "the following account is not valid and agent has not been created";
                    /* try { // try from 00ad9410 to 00ad9417 has its CatchHandler @ 00adaef0 */
        FUN_00c30fe4(&local_1948);
                    /* try { // try from 00ad9418 to 00ad941f has its CatchHandler @ 00adaeec */
        FUN_009f56dc(auStack_1240);
        plVar3 = (long *)0x0;
        goto LAB_00ad9470;
      }
      uVar9 = *(undefined8 *)(param_2 + 0x102);
                    /* try { // try from 00ad9338 to 00ad936b has its CatchHandler @ 00adaee0 */
      puVar2 = (undefined8 *)FUN_00999db8(param_3);
      puVar8 = (undefined4 *)*puVar2;
      local_f0 = &DAT_002bc31a;
      if (puVar8 != (undefined4 *)0x0) {
        local_f0 = puVar8;
      }
      lStack_e8 = CONCAT44(lStack_e8._4_4_,puVar8[-1]);
      FUN_0121c414(&local_88,&local_f0);
                    /* try { // try from 00ad936c to 00ad9373 has its CatchHandler @ 00adadc0 */
      plVar3 = operator_new(0xc10);
                    /* try { // try from 00ad937c to 00ad938f has its CatchHandler @ 00adadbc */
      FUN_00a09204(plVar3,uVar9,&local_88,param_2,auStack_1240,param_2 + 2);
      FUN_0121c4d4(&local_88);
      pppuVar6 = (undefined ***)plVar3[0x12];
      local_1580 = 0;
      uStack_157c = 0;
      local_15a0 = &PTR_LAB_013d3058;
      local_1598 = param_2;
      local_1590 = &LAB_00adaf84;
      local_1588 = 0;
      local_1578 = &local_15a0;
      if (pppuVar6 == &local_15a0) {
LAB_00ad9e84:
        if (pppuVar6 != (undefined ***)0x0) {
                    /* try { // try from 00ad9e90 to 00ad9e97 has its CatchHandler @ 00adabf8 */
          (*(code *)(*pppuVar6)[3])(pppuVar6,&local_15a0);
          local_1578 = (undefined ***)0x0;
        }
      }
      else {
        if (pppuVar6 == (undefined ***)0x0) {
LAB_00ad9e68:
                    /* try { // try from 00ad9e70 to 00ad9e77 has its CatchHandler @ 00adad8c */
          lVar5 = (*(code *)(*local_1578)[1])(local_1578,plVar3 + 0xd);
          plVar3[0x12] = lVar5;
          pppuVar6 = local_1578;
          goto LAB_00ad9e84;
        }
                    /* try { // try from 00ad93e4 to 00ad93eb has its CatchHandler @ 00adad8c */
        (*(code *)(*pppuVar6)[3])(pppuVar6,plVar3 + 0xd);
        plVar3[0x12] = 0;
        if (local_1578 != (undefined ***)0x0) goto LAB_00ad9e68;
      }
      pppuVar6 = (undefined ***)plVar3[0x18];
      uStack_15ac = 0;
      uStack_15b0 = 0;
      local_15d0 = &PTR_LAB_013d3058;
      local_15c8 = param_2;
      local_15c0 = &LAB_00ad8100;
      local_15b8 = 0;
      local_15a8 = &local_15d0;
      if (pppuVar6 == &local_15d0) {
LAB_00ad9f18:
        if (pppuVar6 != (undefined ***)0x0) {
                    /* try { // try from 00ad9f24 to 00ad9f2b has its CatchHandler @ 00adabf4 */
          (*(code *)(*pppuVar6)[3])(pppuVar6,&local_15d0);
          local_15a8 = (undefined ***)0x0;
        }
      }
      else {
        if (pppuVar6 == (undefined ***)0x0) {
LAB_00ad9efc:
          lVar5 = (*(code *)(*local_15a8)[1])(local_15a8,plVar3 + 0x13);
          plVar3[0x18] = lVar5;
          pppuVar6 = local_15a8;
          goto LAB_00ad9f18;
        }
                    /* try { // try from 00ad9ee0 to 00ad9f0b has its CatchHandler @ 00adad7c */
        (*(code *)(*pppuVar6)[3])(pppuVar6,plVar3 + 0x13);
        plVar3[0x18] = 0;
        if (local_15a8 != (undefined ***)0x0) goto LAB_00ad9efc;
      }
      pppuVar6 = (undefined ***)plVar3[0x24];
      uStack_15dc = 0;
      uStack_15e0 = 0;
      local_1600 = &PTR_LAB_013d3058;
      local_15f8 = param_2;
      local_15f0 = &LAB_00adb70c;
      local_15e8 = 0;
      local_15d8 = &local_1600;
      if (pppuVar6 == &local_1600) {
LAB_00ad9fac:
        if (pppuVar6 != (undefined ***)0x0) {
                    /* try { // try from 00ad9fb8 to 00ad9fbf has its CatchHandler @ 00adabf0 */
          (*(code *)(*pppuVar6)[3])(pppuVar6,&local_1600);
          local_15d8 = (undefined ***)0x0;
        }
      }
      else {
        if (pppuVar6 == (undefined ***)0x0) {
LAB_00ad9f90:
          lVar5 = (*(code *)(*local_15d8)[1])(local_15d8,plVar3 + 0x1f);
          plVar3[0x24] = lVar5;
          pppuVar6 = local_15d8;
          goto LAB_00ad9fac;
        }
                    /* try { // try from 00ad9f74 to 00ad9f9f has its CatchHandler @ 00adad6c */
        (*(code *)(*pppuVar6)[3])(pppuVar6,plVar3 + 0x1f);
        plVar3[0x24] = 0;
        if (local_15d8 != (undefined ***)0x0) goto LAB_00ad9f90;
      }
      pppuVar6 = (undefined ***)plVar3[0x1e];
      local_1628 = param_2;
      local_1630 = &PTR_FUN_013d7788;
      uStack_160c = 0;
      uStack_1610 = 0;
      local_1620 = &LAB_00ad7c58;
      local_1618 = 0;
      local_1608 = &local_1630;
      if (pppuVar6 == &local_1630) {
LAB_00ada04c:
        if (pppuVar6 != (undefined ***)0x0) {
                    /* try { // try from 00ada058 to 00ada05f has its CatchHandler @ 00adabec */
          (*(code *)(*pppuVar6)[3])(pppuVar6,&local_1630);
          local_1608 = (undefined ***)0x0;
        }
      }
      else {
        if (pppuVar6 == (undefined ***)0x0) {
LAB_00ada030:
          lVar5 = (*(code *)(*local_1608)[1])(local_1608,plVar3 + 0x19);
          plVar3[0x1e] = lVar5;
          pppuVar6 = local_1608;
          goto LAB_00ada04c;
        }
                    /* try { // try from 00ada014 to 00ada03f has its CatchHandler @ 00adad5c */
        (*(code *)(*pppuVar6)[3])(pppuVar6,plVar3 + 0x19);
        plVar3[0x1e] = 0;
        if (local_1608 != (undefined ***)0x0) goto LAB_00ada030;
      }
      pppuVar6 = (undefined ***)plVar3[0x80];
      uStack_163c = 0;
      uStack_1640 = 0;
      local_1660 = &PTR_LAB_013d77c8;
      local_1658 = param_2;
      local_1650 = &LAB_00adb7e0;
      local_1648 = 0;
      local_1638 = &local_1660;
      if (pppuVar6 == &local_1660) {
LAB_00ada0e8:
        if (pppuVar6 != (undefined ***)0x0) {
                    /* try { // try from 00ada0f4 to 00ada0fb has its CatchHandler @ 00adabe8 */
          (*(code *)(*pppuVar6)[3])(pppuVar6,&local_1660);
          local_1638 = (undefined ***)0x0;
        }
      }
      else {
        if (pppuVar6 == (undefined ***)0x0) {
LAB_00ada0cc:
          lVar5 = (*(code *)(*local_1638)[1])(local_1638,plVar3 + 0x7b);
          plVar3[0x80] = lVar5;
          pppuVar6 = local_1638;
          goto LAB_00ada0e8;
        }
                    /* try { // try from 00ada0b0 to 00ada0db has its CatchHandler @ 00adad4c */
        (*(code *)(*pppuVar6)[3])(pppuVar6,plVar3 + 0x7b);
        plVar3[0x80] = 0;
        if (local_1638 != (undefined ***)0x0) goto LAB_00ada0cc;
      }
      pppuVar6 = (undefined ***)plVar3[0x86];
      uStack_166c = 0;
      uStack_1670 = 0;
      local_1690 = &PTR_LAB_013d77c8;
      local_1688 = param_2;
      local_1680 = &LAB_00adb7f8;
      local_1678 = 0;
      local_1668 = &local_1690;
      if (pppuVar6 == &local_1690) {
LAB_00ada17c:
        if (pppuVar6 != (undefined ***)0x0) {
                    /* try { // try from 00ada188 to 00ada18f has its CatchHandler @ 00adabe4 */
          (*(code *)(*pppuVar6)[3])(pppuVar6,&local_1690);
          local_1668 = (undefined ***)0x0;
        }
      }
      else {
        if (pppuVar6 == (undefined ***)0x0) {
LAB_00ada160:
          lVar5 = (*(code *)(*local_1668)[1])(local_1668,plVar3 + 0x81);
          plVar3[0x86] = lVar5;
          pppuVar6 = local_1668;
          goto LAB_00ada17c;
        }
                    /* try { // try from 00ada144 to 00ada16f has its CatchHandler @ 00adad3c */
        (*(code *)(*pppuVar6)[3])(pppuVar6,plVar3 + 0x81);
        plVar3[0x86] = 0;
        if (local_1668 != (undefined ***)0x0) goto LAB_00ada160;
      }
      pppuVar6 = (undefined ***)plVar3[0x92];
      uStack_169c = 0;
      uStack_16a0 = 0;
      local_16c0 = &PTR_LAB_013d77c8;
      local_16b8 = param_2;
      local_16b0 = &LAB_00adb970;
      local_16a8 = 0;
      local_1698 = &local_16c0;
      if (pppuVar6 == &local_16c0) {
LAB_00ada210:
        if (pppuVar6 != (undefined ***)0x0) {
                    /* try { // try from 00ada21c to 00ada223 has its CatchHandler @ 00adabe0 */
          (*(code *)(*pppuVar6)[3])(pppuVar6,&local_16c0);
          local_1698 = (undefined ***)0x0;
        }
      }
      else {
        if (pppuVar6 == (undefined ***)0x0) {
LAB_00ada1f4:
          lVar5 = (*(code *)(*local_1698)[1])(local_1698,plVar3 + 0x8d);
          plVar3[0x92] = lVar5;
          pppuVar6 = local_1698;
          goto LAB_00ada210;
        }
                    /* try { // try from 00ada1d8 to 00ada203 has its CatchHandler @ 00adad2c */
        (*(code *)(*pppuVar6)[3])(pppuVar6,plVar3 + 0x8d);
        plVar3[0x92] = 0;
        if (local_1698 != (undefined ***)0x0) goto LAB_00ada1f4;
      }
      pppuVar6 = (undefined ***)plVar3[0x8c];
      uStack_16cc = 0;
      uStack_16d0 = 0;
      local_16f0 = &PTR_LAB_013d77c8;
      local_16e8 = param_2;
      local_16e0 = &LAB_00adb988;
      local_16d8 = 0;
      local_16c8 = &local_16f0;
      if (pppuVar6 == &local_16f0) {
LAB_00ada2a4:
        if (pppuVar6 != (undefined ***)0x0) {
                    /* try { // try from 00ada2b0 to 00ada2b7 has its CatchHandler @ 00adabdc */
          (*(code *)(*pppuVar6)[3])(pppuVar6,&local_16f0);
          local_16c8 = (undefined ***)0x0;
        }
      }
      else {
        if (pppuVar6 == (undefined ***)0x0) {
LAB_00ada288:
          lVar5 = (*(code *)(*local_16c8)[1])(local_16c8,plVar3 + 0x87);
          plVar3[0x8c] = lVar5;
          pppuVar6 = local_16c8;
          goto LAB_00ada2a4;
        }
                    /* try { // try from 00ada26c to 00ada297 has its CatchHandler @ 00adad1c */
        (*(code *)(*pppuVar6)[3])(pppuVar6,plVar3 + 0x87);
        plVar3[0x8c] = 0;
        if (local_16c8 != (undefined ***)0x0) goto LAB_00ada288;
      }
      pppuVar6 = (undefined ***)plVar3[0x48];
      local_1718 = param_2;
      local_1720 = &PTR_LAB_013d7808;
      uStack_16fc = 0;
      uStack_1700 = 0;
      local_1710 = &LAB_00adb9a0;
      local_1708 = 0;
      local_16f8 = &local_1720;
      if (pppuVar6 == &local_1720) {
LAB_00ada344:
        if (pppuVar6 != (undefined ***)0x0) {
                    /* try { // try from 00ada350 to 00ada357 has its CatchHandler @ 00adabd8 */
          (*(code *)(*pppuVar6)[3])(pppuVar6,&local_1720);
          local_16f8 = (undefined ***)0x0;
        }
      }
      else {
        if (pppuVar6 == (undefined ***)0x0) {
LAB_00ada328:
          lVar5 = (*(code *)(*local_16f8)[1])(local_16f8,plVar3 + 0x43);
          plVar3[0x48] = lVar5;
          pppuVar6 = local_16f8;
          goto LAB_00ada344;
        }
                    /* try { // try from 00ada30c to 00ada337 has its CatchHandler @ 00adad0c */
        (*(code *)(*pppuVar6)[3])(pppuVar6,plVar3 + 0x43);
        plVar3[0x48] = 0;
        if (local_16f8 != (undefined ***)0x0) goto LAB_00ada328;
      }
      pppuVar6 = (undefined ***)plVar3[0xaa];
      uStack_172c = 0;
      uStack_1730 = 0;
      local_1750 = &PTR_LAB_013d77c8;
      local_1748 = param_2;
      local_1740 = &LAB_00adba5c;
      local_1738 = 0;
      local_1728 = &local_1750;
      if (pppuVar6 == &local_1750) {
LAB_00ada3d8:
        if (pppuVar6 != (undefined ***)0x0) {
                    /* try { // try from 00ada3e4 to 00ada3eb has its CatchHandler @ 00adabd4 */
          (*(code *)(*pppuVar6)[3])(pppuVar6,&local_1750);
          local_1728 = (undefined ***)0x0;
        }
      }
      else {
        if (pppuVar6 == (undefined ***)0x0) {
LAB_00ada3bc:
          lVar5 = (*(code *)(*local_1728)[1])(local_1728,plVar3 + 0xa5);
          plVar3[0xaa] = lVar5;
          pppuVar6 = local_1728;
          goto LAB_00ada3d8;
        }
                    /* try { // try from 00ada3a0 to 00ada3cb has its CatchHandler @ 00adacfc */
        (*(code *)(*pppuVar6)[3])(pppuVar6,plVar3 + 0xa5);
        plVar3[0xaa] = 0;
        if (local_1728 != (undefined ***)0x0) goto LAB_00ada3bc;
      }
      pppuVar6 = (undefined ***)plVar3[0x2a];
      uStack_175c = 0;
      uStack_1760 = 0;
      local_1780 = &PTR_LAB_013d3058;
      local_1778 = param_2;
      local_1770 = &LAB_00adba74;
      local_1768 = 0;
      local_1758 = &local_1780;
      if (pppuVar6 == &local_1780) {
LAB_00ada46c:
        if (pppuVar6 != (undefined ***)0x0) {
                    /* try { // try from 00ada478 to 00ada47f has its CatchHandler @ 00adabd0 */
          (*(code *)(*pppuVar6)[3])(pppuVar6,&local_1780);
          local_1758 = (undefined ***)0x0;
        }
      }
      else {
        if (pppuVar6 == (undefined ***)0x0) {
LAB_00ada450:
          lVar5 = (*(code *)(*local_1758)[1])(local_1758,plVar3 + 0x25);
          plVar3[0x2a] = lVar5;
          pppuVar6 = local_1758;
          goto LAB_00ada46c;
        }
                    /* try { // try from 00ada434 to 00ada45f has its CatchHandler @ 00adacec */
        (*(code *)(*pppuVar6)[3])(pppuVar6,plVar3 + 0x25);
        plVar3[0x2a] = 0;
        if (local_1758 != (undefined ***)0x0) goto LAB_00ada450;
      }
      pppuVar6 = (undefined ***)plVar3[0x30];
      uStack_178c = 0;
      uStack_1790 = 0;
      local_17b0 = &PTR_LAB_013d7848;
      puStack_17a8 = param_2;
      local_17a0 = &LAB_00adbae0;
      uStack_1798 = 0;
      local_1788 = &local_17b0;
      if (pppuVar6 == &local_17b0) {
LAB_00ada500:
        if (pppuVar6 != (undefined ***)0x0) {
                    /* try { // try from 00ada50c to 00ada513 has its CatchHandler @ 00adabcc */
          (*(code *)(*pppuVar6)[3])(pppuVar6,&local_17b0);
          local_1788 = (undefined ***)0x0;
        }
      }
      else {
        if (pppuVar6 == (undefined ***)0x0) {
LAB_00ada4e4:
          lVar5 = (*(code *)(*local_1788)[1])(local_1788,plVar3 + 0x2b);
          plVar3[0x30] = lVar5;
          pppuVar6 = local_1788;
          goto LAB_00ada500;
        }
                    /* try { // try from 00ada4c8 to 00ada4f3 has its CatchHandler @ 00adacdc */
        (*(code *)(*pppuVar6)[3])(pppuVar6,plVar3 + 0x2b);
        plVar3[0x30] = 0;
        if (local_1788 != (undefined ***)0x0) goto LAB_00ada4e4;
      }
      pppuVar6 = (undefined ***)plVar3[0x36];
      uStack_17bc = 0;
      uStack_17c0 = 0;
      local_17e0 = &PTR_LAB_013d3058;
      puStack_17d8 = param_2;
      local_17d0 = &LAB_00adbb9c;
      uStack_17c8 = 0;
      local_17b8 = &local_17e0;
      if (pppuVar6 == &local_17e0) {
LAB_00ada58c:
        if (pppuVar6 != (undefined ***)0x0) {
                    /* try { // try from 00ada598 to 00ada59f has its CatchHandler @ 00adabc8 */
          (*(code *)(*pppuVar6)[3])(pppuVar6,&local_17e0);
          local_17b8 = (undefined ***)0x0;
        }
      }
      else {
        if (pppuVar6 == (undefined ***)0x0) {
LAB_00ada570:
          lVar5 = (*(code *)(*local_17b8)[1])(local_17b8,plVar3 + 0x31);
          plVar3[0x36] = lVar5;
          pppuVar6 = local_17b8;
          goto LAB_00ada58c;
        }
                    /* try { // try from 00ada554 to 00ada57f has its CatchHandler @ 00adaccc */
        (*(code *)(*pppuVar6)[3])(pppuVar6,plVar3 + 0x31);
        plVar3[0x36] = 0;
        if (local_17b8 != (undefined ***)0x0) goto LAB_00ada570;
      }
      pppuVar6 = (undefined ***)plVar3[0x3c];
      uStack_17ec = 0;
      uStack_17f0 = 0;
      local_1810 = &PTR_LAB_013d7888;
      puStack_1808 = param_2;
      local_1800 = &LAB_00adbc08;
      uStack_17f8 = 0;
      local_17e8 = &local_1810;
      if (pppuVar6 == &local_1810) {
LAB_00ada624:
        if (pppuVar6 != (undefined ***)0x0) {
                    /* try { // try from 00ada630 to 00ada637 has its CatchHandler @ 00adabc4 */
          (*(code *)(*pppuVar6)[3])(pppuVar6,&local_1810);
          local_17e8 = (undefined ***)0x0;
        }
      }
      else {
        if (pppuVar6 == (undefined ***)0x0) {
LAB_00ada608:
          lVar5 = (*(code *)(*local_17e8)[1])(local_17e8,plVar3 + 0x37);
          plVar3[0x3c] = lVar5;
          pppuVar6 = local_17e8;
          goto LAB_00ada624;
        }
                    /* try { // try from 00ada5ec to 00ada617 has its CatchHandler @ 00adacbc */
        (*(code *)(*pppuVar6)[3])(pppuVar6,plVar3 + 0x37);
        plVar3[0x3c] = 0;
        if (local_17e8 != (undefined ***)0x0) goto LAB_00ada608;
      }
      pppuVar6 = (undefined ***)plVar3[0x42];
      uStack_181c = 0;
      uStack_1820 = 0;
      local_1840 = &PTR_LAB_013d7888;
      puStack_1838 = param_2;
      local_1830 = &LAB_00adbcd4;
      uStack_1828 = 0;
      local_1818 = &local_1840;
      if (pppuVar6 == &local_1840) {
LAB_00ada6b0:
        if (pppuVar6 != (undefined ***)0x0) {
                    /* try { // try from 00ada6bc to 00ada6c3 has its CatchHandler @ 00adabc0 */
          (*(code *)(*pppuVar6)[3])(pppuVar6,&local_1840);
          local_1818 = (undefined ***)0x0;
        }
      }
      else {
        if (pppuVar6 == (undefined ***)0x0) {
LAB_00ada694:
          lVar5 = (*(code *)(*local_1818)[1])(local_1818,plVar3 + 0x3d);
          plVar3[0x42] = lVar5;
          pppuVar6 = local_1818;
          goto LAB_00ada6b0;
        }
                    /* try { // try from 00ada678 to 00ada6a3 has its CatchHandler @ 00adacac */
        (*(code *)(*pppuVar6)[3])(pppuVar6,plVar3 + 0x3d);
        plVar3[0x42] = 0;
        if (local_1818 != (undefined ***)0x0) goto LAB_00ada694;
      }
      pppuVar6 = (undefined ***)plVar3[0x4e];
      uStack_184c = 0;
      uStack_1850 = 0;
      local_1870 = &PTR_LAB_013d78c8;
      puStack_1868 = param_2;
      local_1860 = &LAB_00adbda0;
      uStack_1858 = 0;
      local_1848 = &local_1870;
      if (pppuVar6 == &local_1870) {
LAB_00ada744:
        if (pppuVar6 != (undefined ***)0x0) {
                    /* try { // try from 00ada750 to 00ada757 has its CatchHandler @ 00adabbc */
          (*(code *)(*pppuVar6)[3])(pppuVar6,&local_1870);
          local_1848 = (undefined ***)0x0;
        }
      }
      else {
        if (pppuVar6 == (undefined ***)0x0) {
LAB_00ada728:
          lVar5 = (*(code *)(*local_1848)[1])(local_1848,plVar3 + 0x49);
          plVar3[0x4e] = lVar5;
          pppuVar6 = local_1848;
          goto LAB_00ada744;
        }
                    /* try { // try from 00ada70c to 00ada737 has its CatchHandler @ 00adac9c */
        (*(code *)(*pppuVar6)[3])(pppuVar6,plVar3 + 0x49);
        plVar3[0x4e] = 0;
        if (local_1848 != (undefined ***)0x0) goto LAB_00ada728;
      }
      pppuVar6 = (undefined ***)plVar3[0x54];
      uStack_187c = 0;
      uStack_1880 = 0;
      local_18a0 = &PTR_LAB_013d7908;
      puStack_1898 = param_2;
      local_1890 = &LAB_00adbdb8;
      uStack_1888 = 0;
      local_1878 = &local_18a0;
      if (pppuVar6 == &local_18a0) {
LAB_00ada7d8:
        if (pppuVar6 != (undefined ***)0x0) {
                    /* try { // try from 00ada7e4 to 00ada7eb has its CatchHandler @ 00adabb8 */
          (*(code *)(*pppuVar6)[3])(pppuVar6,&local_18a0);
          local_1878 = (undefined ***)0x0;
        }
      }
      else {
        if (pppuVar6 == (undefined ***)0x0) {
LAB_00ada7bc:
          lVar5 = (*(code *)(*local_1878)[1])(local_1878,plVar3 + 0x4f);
          plVar3[0x54] = lVar5;
          pppuVar6 = local_1878;
          goto LAB_00ada7d8;
        }
                    /* try { // try from 00ada7a0 to 00ada7cb has its CatchHandler @ 00adac90 */
        (*(code *)(*pppuVar6)[3])(pppuVar6,plVar3 + 0x4f);
        plVar3[0x54] = 0;
        if (local_1878 != (undefined ***)0x0) goto LAB_00ada7bc;
      }
                    /* try { // try from 00ada7f0 to 00ada833 has its CatchHandler @ 00adaf04 */
      FUN_00a2f8d4(plVar3);
      local_18e8 = param_2;
      puVar2 = (undefined8 *)FUN_00999db8(param_3);
      puVar8 = (undefined4 *)*puVar2;
      local_f0 = &DAT_002bc31a;
      if (puVar8 != (undefined4 *)0x0) {
        local_f0 = puVar8;
      }
      lStack_e8 = CONCAT44(lStack_e8._4_4_,puVar8[-1]);
      FUN_0121c414(auStack_18e0,&local_f0);
      puStack_b0 = local_a4;
      local_18a8 = (undefined ***)0x0;
      puStack_18c8 = (undefined4 *)0x0;
      local_18d0 = (undefined **)0x0;
      local_18b8 = 0;
      local_18b4 = 0;
      uStack_18b3 = 0;
      local_18c0 = (undefined1 *)0x0;
      local_18b1 = 0;
      uStack_18b0 = 0;
      local_b8 = local_18e8;
      local_a8 = 0;
      local_a4[0] = 0;
      FUN_0121c688(&puStack_b0,auStack_18e0);
      if (local_18a8 != (undefined ***)0x0) {
                    /* try { // try from 00ada880 to 00ada887 has its CatchHandler @ 00adac20 */
        (**(code **)((long)*local_18a8 + 0x18))(local_18a8,&local_18d0);
        local_18a8 = (undefined ***)0x0;
      }
      puStack_98 = local_8c;
      local_90 = 0;
      local_a0 = local_b8;
      local_8c[0] = 0;
      FUN_0121c688(&puStack_98,&puStack_b0);
      puStack_80 = local_74;
      local_78 = 0;
      local_88 = local_a0;
      local_74[0] = 0;
      FUN_0121c688(&puStack_80,&puStack_98);
      lStack_e8 = (long)&local_e0 + 4;
      local_f0 = local_88;
      local_e0 = (ulong)local_e0._5_3_ << 0x28;
      FUN_0121c688(&lStack_e8,&puStack_80);
      local_18c0 = &local_18b4;
      local_18b8 = 0;
      local_18d0 = &PTR_LAB_013d7948;
      puStack_18c8 = local_f0;
      local_18b4 = 0;
      FUN_0121c688(&local_18c0,&lStack_e8);
      FUN_0121c4d4(&lStack_e8);
      FUN_0121c4d4(&puStack_80);
      local_18a8 = &local_18d0;
      FUN_0121c4d4(&puStack_98);
      FUN_0121c4d4(&puStack_b0);
      uStack_d0 = 0;
      local_c8 = (long *)0x0;
      lStack_e8 = 0;
      local_f0 = (undefined4 *)0x0;
      uStack_d8 = 0;
      local_d1 = 0;
      local_e0 = 0;
      if (local_18a8 != (undefined ***)0x0) {
                    /* try { // try from 00ada978 to 00ada97f has its CatchHandler @ 00adac18 */
        local_c8 = (long *)(*(code *)(*local_18a8)[2])(local_18a8,&local_f0);
        local_18a8 = (undefined ***)0x0;
      }
                    /* try { // try from 00ada98c to 00ada993 has its CatchHandler @ 00adad9c */
      FUN_00aa4eac(plVar3 + 0x135,&local_f0);
      if (local_c8 != (long *)0x0) {
                    /* try { // try from 00ada9ac to 00ada9b3 has its CatchHandler @ 00adac14 */
        (**(code **)(*local_c8 + 0x18))(local_c8,&local_f0);
      }
      if (local_18a8 != (undefined ***)0x0) {
                    /* try { // try from 00ada9c4 to 00ada9cb has its CatchHandler @ 00adac10 */
        (*(code *)(*local_18a8)[3])(local_18a8,&local_18d0);
        local_18a8 = (undefined ***)0x0;
      }
      FUN_0121c4d4(auStack_18e0);
      local_1938 = param_2;
                    /* try { // try from 00ada9dc to 00adaa0f has its CatchHandler @ 00adaf04 */
      puVar2 = (undefined8 *)FUN_00999db8(param_3);
      puVar8 = (undefined4 *)*puVar2;
      ppuVar4 = apuStack_1930;
      local_f0 = &DAT_002bc31a;
      if (puVar8 != (undefined4 *)0x0) {
        local_f0 = puVar8;
      }
      lStack_e8 = CONCAT44(lStack_e8._4_4_,puVar8[-1]);
      FUN_0121c414(ppuVar4,&local_f0);
      puStack_b0 = local_a4;
      local_18f8 = (undefined ***)0x0;
      local_a8 = 0;
      puStack_1918 = (undefined4 *)0x0;
      local_1920 = (undefined **)0x0;
      local_1908 = 0;
      local_1904 = 0;
      uStack_1903 = 0;
      local_1910 = (undefined1 *)0x0;
      local_1901 = 0;
      uStack_1900 = 0;
      local_b8 = local_1938;
      local_a4[0] = 0;
      FUN_0121c688(&puStack_b0,ppuVar4);
      if (local_18f8 != (undefined ***)0x0) {
                    /* try { // try from 00adaa58 to 00adaa5f has its CatchHandler @ 00adabfc */
        (**(code **)((long)*local_18f8 + 0x18))(local_18f8,&local_1920);
        local_18f8 = (undefined ***)0x0;
      }
      puStack_98 = local_8c;
      local_90 = 0;
      local_a0 = local_b8;
      local_8c[0] = 0;
      FUN_0121c688(&puStack_98,&puStack_b0);
      puStack_80 = local_74;
      local_78 = 0;
      local_88 = local_a0;
      local_74[0] = 0;
      FUN_0121c688(&puStack_80,&puStack_98);
      lStack_e8 = (long)&local_e0 + 4;
      local_f0 = local_88;
      local_e0 = local_e0 & 0xffffff0000000000;
      FUN_0121c688(&lStack_e8,&puStack_80);
      local_1910 = &local_1904;
      local_1908 = 0;
      local_1920 = &PTR_LAB_013d7988;
      puStack_1918 = local_f0;
      local_1904 = 0;
      FUN_0121c688(&local_1910,&lStack_e8);
      FUN_0121c4d4(&lStack_e8);
      FUN_0121c4d4(&puStack_80);
      local_18f8 = &local_1920;
      FUN_0121c4d4(&puStack_98);
      FUN_0121c4d4(&puStack_b0);
      pppuVar6 = (undefined ***)plVar3[0x5a];
      if (pppuVar6 != local_18f8) {
        if (pppuVar6 != (undefined ***)0x0) {
                    /* try { // try from 00adab54 to 00adab7b has its CatchHandler @ 00adac78 */
          (*(code *)(*pppuVar6)[3])(pppuVar6,plVar3 + 0x55);
          plVar3[0x5a] = 0;
        }
        if (local_18f8 == (undefined ***)0x0) goto LAB_00ad91b4;
        lVar5 = (*(code *)(*local_18f8)[1])(local_18f8,plVar3 + 0x55);
        plVar3[0x5a] = lVar5;
        pppuVar6 = local_18f8;
      }
      if (pppuVar6 != (undefined ***)0x0) {
                    /* try { // try from 00adaba0 to 00adaba7 has its CatchHandler @ 00adabb4 */
        (*(code *)(*pppuVar6)[3])(pppuVar6,&local_1920);
        local_18f8 = (undefined ***)0x0;
      }
      goto LAB_00ad91b4;
    }
    uVar9 = *(undefined8 *)(param_2 + 0x102);
                    /* try { // try from 00ad9250 to 00ad9283 has its CatchHandler @ 00adaee8 */
    puVar2 = (undefined8 *)FUN_00999db8(param_3);
    puVar8 = (undefined4 *)*puVar2;
    local_f0 = &DAT_002bc31a;
    if (puVar8 != (undefined4 *)0x0) {
      local_f0 = puVar8;
    }
    lStack_e8 = CONCAT44(lStack_e8._4_4_,puVar8[-1]);
    FUN_0121c414(&local_88,&local_f0);
                    /* try { // try from 00ad9284 to 00ad928b has its CatchHandler @ 00adaedc */
    plVar3 = operator_new(0x670);
                    /* try { // try from 00ad9294 to 00ad92a7 has its CatchHandler @ 00adaed8 */
    FUN_00aee038(plVar3,uVar9,&local_88,param_2,auStack_1240,param_2 + 2);
    FUN_0121c4d4(&local_88);
    pppuVar6 = (undefined ***)plVar3[0x12];
    local_1250 = 0;
    uStack_124c = 0;
    local_1270 = &PTR_LAB_013d3058;
    local_1268 = param_2;
    local_1260 = &LAB_00adaf84;
    local_1258 = 0;
    local_1248 = &local_1270;
    if (pppuVar6 == &local_1270) {
LAB_00ad94c0:
      if (pppuVar6 != (undefined ***)0x0) {
                    /* try { // try from 00ad94cc to 00ad94d3 has its CatchHandler @ 00adac74 */
        (*(code *)(*pppuVar6)[3])(pppuVar6,&local_1270);
        local_1248 = (undefined ***)0x0;
      }
    }
    else {
      if (pppuVar6 == (undefined ***)0x0) {
LAB_00ad94a4:
                    /* try { // try from 00ad94ac to 00ad94b3 has its CatchHandler @ 00adaec4 */
        lVar5 = (*(code *)(*local_1248)[1])(local_1248,plVar3 + 0xd);
        plVar3[0x12] = lVar5;
        pppuVar6 = local_1248;
        goto LAB_00ad94c0;
      }
                    /* try { // try from 00ad9300 to 00ad9307 has its CatchHandler @ 00adaec4 */
      (*(code *)(*pppuVar6)[3])(pppuVar6,plVar3 + 0xd);
      plVar3[0x12] = 0;
      if (local_1248 != (undefined ***)0x0) goto LAB_00ad94a4;
    }
    pppuVar6 = (undefined ***)plVar3[0x18];
    uStack_127c = 0;
    uStack_1280 = 0;
    local_12a0 = &PTR_LAB_013d3058;
    local_1298 = param_2;
    local_1290 = &LAB_00ad8100;
    local_1288 = 0;
    local_1278 = &local_12a0;
    if (pppuVar6 == &local_12a0) {
LAB_00ad9554:
      if (pppuVar6 != (undefined ***)0x0) {
                    /* try { // try from 00ad9560 to 00ad9567 has its CatchHandler @ 00adac70 */
        (*(code *)(*pppuVar6)[3])(pppuVar6,&local_12a0);
        local_1278 = (undefined ***)0x0;
      }
    }
    else {
      if (pppuVar6 == (undefined ***)0x0) {
LAB_00ad9538:
        lVar5 = (*(code *)(*local_1278)[1])(local_1278,plVar3 + 0x13);
        plVar3[0x18] = lVar5;
        pppuVar6 = local_1278;
        goto LAB_00ad9554;
      }
                    /* try { // try from 00ad951c to 00ad9547 has its CatchHandler @ 00adaeb4 */
      (*(code *)(*pppuVar6)[3])(pppuVar6,plVar3 + 0x13);
      plVar3[0x18] = 0;
      if (local_1278 != (undefined ***)0x0) goto LAB_00ad9538;
    }
    pppuVar6 = (undefined ***)plVar3[0x24];
    uStack_12ac = 0;
    uStack_12b0 = 0;
    local_12d0 = &PTR_LAB_013d3058;
    local_12c8 = param_2;
    local_12c0 = &LAB_00adb70c;
    local_12b8 = 0;
    local_12a8 = &local_12d0;
    if (pppuVar6 == &local_12d0) {
LAB_00ad95e8:
      if (pppuVar6 != (undefined ***)0x0) {
                    /* try { // try from 00ad95f4 to 00ad95fb has its CatchHandler @ 00adac6c */
        (*(code *)(*pppuVar6)[3])(pppuVar6,&local_12d0);
        local_12a8 = (undefined ***)0x0;
      }
    }
    else {
      if (pppuVar6 == (undefined ***)0x0) {
LAB_00ad95cc:
        lVar5 = (*(code *)(*local_12a8)[1])(local_12a8,plVar3 + 0x1f);
        plVar3[0x24] = lVar5;
        pppuVar6 = local_12a8;
        goto LAB_00ad95e8;
      }
                    /* try { // try from 00ad95b0 to 00ad95db has its CatchHandler @ 00adaea4 */
      (*(code *)(*pppuVar6)[3])(pppuVar6,plVar3 + 0x1f);
      plVar3[0x24] = 0;
      if (local_12a8 != (undefined ***)0x0) goto LAB_00ad95cc;
    }
    pppuVar6 = (undefined ***)plVar3[0x1e];
    uStack_12dc = 0;
    uStack_12e0 = 0;
    local_1300 = &PTR_FUN_013d7788;
    local_12f8 = param_2;
    local_12f0 = &LAB_00ad7c58;
    local_12e8 = 0;
    local_12d8 = &local_1300;
    if (pppuVar6 == &local_1300) {
LAB_00ad9684:
      if (pppuVar6 != (undefined ***)0x0) {
                    /* try { // try from 00ad9690 to 00ad9697 has its CatchHandler @ 00adac68 */
        (*(code *)(*pppuVar6)[3])(pppuVar6,&local_1300);
        local_12d8 = (undefined ***)0x0;
      }
    }
    else {
      if (pppuVar6 == (undefined ***)0x0) {
LAB_00ad9668:
        lVar5 = (*(code *)(*local_12d8)[1])(local_12d8,plVar3 + 0x19);
        plVar3[0x1e] = lVar5;
        pppuVar6 = local_12d8;
        goto LAB_00ad9684;
      }
                    /* try { // try from 00ad964c to 00ad9677 has its CatchHandler @ 00adae94 */
      (*(code *)(*pppuVar6)[3])(pppuVar6,plVar3 + 0x19);
      plVar3[0x1e] = 0;
      if (local_12d8 != (undefined ***)0x0) goto LAB_00ad9668;
    }
    uStack_130c = 0;
    pppuVar6 = (undefined ***)plVar3[0x80];
    uStack_1310 = 0;
    local_1328 = param_2;
    local_1330 = &PTR_LAB_013d77c8;
    local_1320 = &LAB_00adb7e0;
    local_1318 = 0;
    local_1308 = &local_1330;
    if (pppuVar6 == &local_1330) {
LAB_00ad9720:
      if (pppuVar6 != (undefined ***)0x0) {
                    /* try { // try from 00ad972c to 00ad9733 has its CatchHandler @ 00adac64 */
        (*(code *)(*pppuVar6)[3])(pppuVar6,&local_1330);
        local_1308 = (undefined ***)0x0;
      }
    }
    else {
      if (pppuVar6 == (undefined ***)0x0) {
LAB_00ad9704:
        lVar5 = (*(code *)(*local_1308)[1])(local_1308,plVar3 + 0x7b);
        plVar3[0x80] = lVar5;
        pppuVar6 = local_1308;
        goto LAB_00ad9720;
      }
                    /* try { // try from 00ad96e8 to 00ad9713 has its CatchHandler @ 00adae84 */
      (*(code *)(*pppuVar6)[3])(pppuVar6,plVar3 + 0x7b);
      plVar3[0x80] = 0;
      if (local_1308 != (undefined ***)0x0) goto LAB_00ad9704;
    }
    pppuVar6 = (undefined ***)plVar3[0x86];
    local_1360 = &PTR_LAB_013d77c8;
    local_1358 = param_2;
    uStack_133c = 0;
    uStack_1340 = 0;
    local_1350 = &LAB_00adb7f8;
    local_1348 = 0;
    local_1338 = &local_1360;
    if (pppuVar6 == &local_1360) {
LAB_00ad97b8:
      if (pppuVar6 != (undefined ***)0x0) {
                    /* try { // try from 00ad97c4 to 00ad97cb has its CatchHandler @ 00adac60 */
        (*(code *)(*pppuVar6)[3])(pppuVar6,&local_1360);
        local_1338 = (undefined ***)0x0;
      }
    }
    else {
      if (pppuVar6 == (undefined ***)0x0) {
LAB_00ad979c:
        lVar5 = (*(code *)(*local_1338)[1])(local_1338,plVar3 + 0x81);
        plVar3[0x86] = lVar5;
        pppuVar6 = local_1338;
        goto LAB_00ad97b8;
      }
                    /* try { // try from 00ad9780 to 00ad97ab has its CatchHandler @ 00adae74 */
      (*(code *)(*pppuVar6)[3])(pppuVar6,plVar3 + 0x81);
      plVar3[0x86] = 0;
      if (local_1338 != (undefined ***)0x0) goto LAB_00ad979c;
    }
    pppuVar6 = (undefined ***)plVar3[0x92];
    uStack_136c = 0;
    uStack_1370 = 0;
    local_1390 = &PTR_LAB_013d77c8;
    local_1388 = param_2;
    local_1380 = &LAB_00adb970;
    local_1378 = 0;
    local_1368 = &local_1390;
    if (pppuVar6 == &local_1390) {
LAB_00ad984c:
      if (pppuVar6 != (undefined ***)0x0) {
                    /* try { // try from 00ad9858 to 00ad985f has its CatchHandler @ 00adac5c */
        (*(code *)(*pppuVar6)[3])(pppuVar6,&local_1390);
        local_1368 = (undefined ***)0x0;
      }
    }
    else {
      if (pppuVar6 == (undefined ***)0x0) {
LAB_00ad9830:
        lVar5 = (*(code *)(*local_1368)[1])(local_1368,plVar3 + 0x8d);
        plVar3[0x92] = lVar5;
        pppuVar6 = local_1368;
        goto LAB_00ad984c;
      }
                    /* try { // try from 00ad9814 to 00ad983f has its CatchHandler @ 00adae64 */
      (*(code *)(*pppuVar6)[3])(pppuVar6,plVar3 + 0x8d);
      plVar3[0x92] = 0;
      if (local_1368 != (undefined ***)0x0) goto LAB_00ad9830;
    }
    pppuVar6 = (undefined ***)plVar3[0x8c];
    uStack_139c = 0;
    uStack_13a0 = 0;
    local_13c0 = &PTR_LAB_013d77c8;
    local_13b8 = param_2;
    local_13b0 = &LAB_00adb988;
    local_13a8 = 0;
    local_1398 = &local_13c0;
    if (pppuVar6 == &local_13c0) {
LAB_00ad98e0:
      if (pppuVar6 != (undefined ***)0x0) {
                    /* try { // try from 00ad98ec to 00ad98f3 has its CatchHandler @ 00adac58 */
        (*(code *)(*pppuVar6)[3])(pppuVar6,&local_13c0);
        local_1398 = (undefined ***)0x0;
      }
    }
    else {
      if (pppuVar6 == (undefined ***)0x0) {
LAB_00ad98c4:
        lVar5 = (*(code *)(*local_1398)[1])(local_1398,plVar3 + 0x87);
        plVar3[0x8c] = lVar5;
        pppuVar6 = local_1398;
        goto LAB_00ad98e0;
      }
                    /* try { // try from 00ad98a8 to 00ad98d3 has its CatchHandler @ 00adae54 */
      (*(code *)(*pppuVar6)[3])(pppuVar6,plVar3 + 0x87);
      plVar3[0x8c] = 0;
      if (local_1398 != (undefined ***)0x0) goto LAB_00ad98c4;
    }
    pppuVar6 = (undefined ***)plVar3[0x48];
    uStack_13cc = 0;
    uStack_13d0 = 0;
    local_13f0 = &PTR_LAB_013d7808;
    local_13e8 = param_2;
    local_13e0 = &LAB_00adb9a0;
    local_13d8 = 0;
    local_13c8 = &local_13f0;
    if (pppuVar6 == &local_13f0) {
LAB_00ad997c:
      if (pppuVar6 != (undefined ***)0x0) {
                    /* try { // try from 00ad9988 to 00ad998f has its CatchHandler @ 00adac54 */
        (*(code *)(*pppuVar6)[3])(pppuVar6,&local_13f0);
        local_13c8 = (undefined ***)0x0;
      }
    }
    else {
      if (pppuVar6 == (undefined ***)0x0) {
LAB_00ad9960:
        lVar5 = (*(code *)(*local_13c8)[1])(local_13c8,plVar3 + 0x43);
        plVar3[0x48] = lVar5;
        pppuVar6 = local_13c8;
        goto LAB_00ad997c;
      }
                    /* try { // try from 00ad9944 to 00ad996f has its CatchHandler @ 00adae44 */
      (*(code *)(*pppuVar6)[3])(pppuVar6,plVar3 + 0x43);
      plVar3[0x48] = 0;
      if (local_13c8 != (undefined ***)0x0) goto LAB_00ad9960;
    }
    pppuVar6 = (undefined ***)plVar3[0xaa];
    uStack_13fc = 0;
    uStack_1400 = 0;
    local_1420 = &PTR_LAB_013d77c8;
    local_1418 = param_2;
    local_1410 = &LAB_00adba5c;
    local_1408 = 0;
    local_13f8 = &local_1420;
    if (pppuVar6 == &local_1420) {
LAB_00ad9a10:
      if (pppuVar6 != (undefined ***)0x0) {
                    /* try { // try from 00ad9a1c to 00ad9a23 has its CatchHandler @ 00adac50 */
        (*(code *)(*pppuVar6)[3])(pppuVar6,&local_1420);
        local_13f8 = (undefined ***)0x0;
      }
    }
    else {
      if (pppuVar6 == (undefined ***)0x0) {
LAB_00ad99f4:
        lVar5 = (*(code *)(*local_13f8)[1])(local_13f8,plVar3 + 0xa5);
        plVar3[0xaa] = lVar5;
        pppuVar6 = local_13f8;
        goto LAB_00ad9a10;
      }
                    /* try { // try from 00ad99d8 to 00ad9a03 has its CatchHandler @ 00adae34 */
      (*(code *)(*pppuVar6)[3])(pppuVar6,plVar3 + 0xa5);
      plVar3[0xaa] = 0;
      if (local_13f8 != (undefined ***)0x0) goto LAB_00ad99f4;
    }
    pppuVar6 = (undefined ***)plVar3[0x2a];
    local_1450 = &PTR_LAB_013d3058;
    local_1448 = param_2;
    uStack_142c = 0;
    uStack_1430 = 0;
    local_1440 = &LAB_00adba74;
    local_1438 = 0;
    local_1428 = &local_1450;
    if (pppuVar6 == &local_1450) {
LAB_00ad9aa8:
      if (pppuVar6 != (undefined ***)0x0) {
                    /* try { // try from 00ad9ab4 to 00ad9abb has its CatchHandler @ 00adac4c */
        (*(code *)(*pppuVar6)[3])(pppuVar6,&local_1450);
        local_1428 = (undefined ***)0x0;
      }
    }
    else {
      if (pppuVar6 == (undefined ***)0x0) {
LAB_00ad9a8c:
        lVar5 = (*(code *)(*local_1428)[1])(local_1428,plVar3 + 0x25);
        plVar3[0x2a] = lVar5;
        pppuVar6 = local_1428;
        goto LAB_00ad9aa8;
      }
                    /* try { // try from 00ad9a70 to 00ad9a9b has its CatchHandler @ 00adae24 */
      (*(code *)(*pppuVar6)[3])(pppuVar6,plVar3 + 0x25);
      plVar3[0x2a] = 0;
      if (local_1428 != (undefined ***)0x0) goto LAB_00ad9a8c;
    }
    pppuVar6 = (undefined ***)plVar3[0x30];
    uStack_145c = 0;
    uStack_1460 = 0;
    local_1480 = &PTR_LAB_013d7848;
    local_1478 = param_2;
    local_1470 = &LAB_00adbae0;
    local_1468 = 0;
    local_1458 = &local_1480;
    if (pppuVar6 == &local_1480) {
LAB_00ad9b44:
      if (pppuVar6 != (undefined ***)0x0) {
                    /* try { // try from 00ad9b50 to 00ad9b57 has its CatchHandler @ 00adac48 */
        (*(code *)(*pppuVar6)[3])(pppuVar6,&local_1480);
        local_1458 = (undefined ***)0x0;
      }
    }
    else {
      if (pppuVar6 == (undefined ***)0x0) {
LAB_00ad9b28:
        lVar5 = (*(code *)(*local_1458)[1])(local_1458,plVar3 + 0x2b);
        plVar3[0x30] = lVar5;
        pppuVar6 = local_1458;
        goto LAB_00ad9b44;
      }
                    /* try { // try from 00ad9b0c to 00ad9b37 has its CatchHandler @ 00adae14 */
      (*(code *)(*pppuVar6)[3])(pppuVar6,plVar3 + 0x2b);
      plVar3[0x30] = 0;
      if (local_1458 != (undefined ***)0x0) goto LAB_00ad9b28;
    }
    pppuVar6 = (undefined ***)plVar3[0x36];
    uStack_148c = 0;
    uStack_1490 = 0;
    local_14b0 = &PTR_LAB_013d3058;
    local_14a8 = param_2;
    local_14a0 = &LAB_00adbb9c;
    local_1498 = 0;
    local_1488 = &local_14b0;
    if (pppuVar6 == &local_14b0) {
LAB_00ad9bd8:
      if (pppuVar6 != (undefined ***)0x0) {
                    /* try { // try from 00ad9be4 to 00ad9beb has its CatchHandler @ 00adac44 */
        (*(code *)(*pppuVar6)[3])(pppuVar6,&local_14b0);
        local_1488 = (undefined ***)0x0;
      }
    }
    else {
      if (pppuVar6 == (undefined ***)0x0) {
LAB_00ad9bbc:
        lVar5 = (*(code *)(*local_1488)[1])(local_1488,plVar3 + 0x31);
        plVar3[0x36] = lVar5;
        pppuVar6 = local_1488;
        goto LAB_00ad9bd8;
      }
                    /* try { // try from 00ad9ba0 to 00ad9bcb has its CatchHandler @ 00adae04 */
      (*(code *)(*pppuVar6)[3])(pppuVar6,plVar3 + 0x31);
      plVar3[0x36] = 0;
      if (local_1488 != (undefined ***)0x0) goto LAB_00ad9bbc;
    }
    pppuVar6 = (undefined ***)plVar3[0x3c];
    uStack_14bc = 0;
    uStack_14c0 = 0;
    local_14e0 = &PTR_LAB_013d7888;
    local_14d8 = param_2;
    local_14d0 = &LAB_00adbc08;
    local_14c8 = 0;
    local_14b8 = &local_14e0;
    if (pppuVar6 == &local_14e0) {
LAB_00ad9c74:
      if (pppuVar6 != (undefined ***)0x0) {
                    /* try { // try from 00ad9c80 to 00ad9c87 has its CatchHandler @ 00adac40 */
        (*(code *)(*pppuVar6)[3])(pppuVar6,&local_14e0);
        local_14b8 = (undefined ***)0x0;
      }
    }
    else {
      if (pppuVar6 == (undefined ***)0x0) {
LAB_00ad9c58:
        lVar5 = (*(code *)(*local_14b8)[1])(local_14b8,plVar3 + 0x37);
        plVar3[0x3c] = lVar5;
        pppuVar6 = local_14b8;
        goto LAB_00ad9c74;
      }
                    /* try { // try from 00ad9c3c to 00ad9c67 has its CatchHandler @ 00adadf4 */
      (*(code *)(*pppuVar6)[3])(pppuVar6,plVar3 + 0x37);
      plVar3[0x3c] = 0;
      if (local_14b8 != (undefined ***)0x0) goto LAB_00ad9c58;
    }
    pppuVar6 = (undefined ***)plVar3[0x42];
    uStack_14ec = 0;
    uStack_14f0 = 0;
    local_1510 = &PTR_LAB_013d7888;
    local_1508 = param_2;
    local_1500 = &LAB_00adbcd4;
    local_14f8 = 0;
    local_14e8 = &local_1510;
    if (pppuVar6 == &local_1510) {
LAB_00ad9d08:
      if (pppuVar6 != (undefined ***)0x0) {
                    /* try { // try from 00ad9d14 to 00ad9d1b has its CatchHandler @ 00adac3c */
        (*(code *)(*pppuVar6)[3])(pppuVar6,&local_1510);
        local_14e8 = (undefined ***)0x0;
      }
    }
    else {
      if (pppuVar6 == (undefined ***)0x0) {
LAB_00ad9cec:
        lVar5 = (*(code *)(*local_14e8)[1])(local_14e8,plVar3 + 0x3d);
        plVar3[0x42] = lVar5;
        pppuVar6 = local_14e8;
        goto LAB_00ad9d08;
      }
                    /* try { // try from 00ad9cd0 to 00ad9cfb has its CatchHandler @ 00adade4 */
      (*(code *)(*pppuVar6)[3])(pppuVar6,plVar3 + 0x3d);
      plVar3[0x42] = 0;
      if (local_14e8 != (undefined ***)0x0) goto LAB_00ad9cec;
    }
    pppuVar6 = (undefined ***)plVar3[0x4e];
    uStack_151c = 0;
    uStack_1520 = 0;
    local_1540 = &PTR_LAB_013d78c8;
    local_1538 = param_2;
    local_1530 = &LAB_00adbda0;
    local_1528 = 0;
    local_1518 = &local_1540;
    if (pppuVar6 == &local_1540) {
LAB_00ad9da4:
      if (pppuVar6 != (undefined ***)0x0) {
                    /* try { // try from 00ad9db0 to 00ad9db7 has its CatchHandler @ 00adac38 */
        (*(code *)(*pppuVar6)[3])(pppuVar6,&local_1540);
        local_1518 = (undefined ***)0x0;
      }
    }
    else {
      if (pppuVar6 == (undefined ***)0x0) {
LAB_00ad9d88:
        lVar5 = (*(code *)(*local_1518)[1])(local_1518,plVar3 + 0x49);
        plVar3[0x4e] = lVar5;
        pppuVar6 = local_1518;
        goto LAB_00ad9da4;
      }
                    /* try { // try from 00ad9d6c to 00ad9d97 has its CatchHandler @ 00adadd4 */
      (*(code *)(*pppuVar6)[3])(pppuVar6,plVar3 + 0x49);
      plVar3[0x4e] = 0;
      if (local_1518 != (undefined ***)0x0) goto LAB_00ad9d88;
    }
    pppuVar6 = (undefined ***)plVar3[0x54];
    uStack_154c = 0;
    uStack_1550 = 0;
    local_1570 = &PTR_LAB_013d7908;
    local_1568 = param_2;
    local_1560 = &LAB_00adbdb8;
    local_1558 = 0;
    local_1548 = &local_1570;
    if (pppuVar6 == &local_1570) {
LAB_00ad9e40:
      if (pppuVar6 != (undefined ***)0x0) {
                    /* try { // try from 00ad9e4c to 00ad9e53 has its CatchHandler @ 00adac34 */
        (*(code *)(*pppuVar6)[3])(pppuVar6,&local_1570);
        local_1548 = (undefined ***)0x0;
      }
    }
    else {
      if (pppuVar6 == (undefined ***)0x0) {
LAB_00ad9e24:
        lVar5 = (*(code *)(*local_1548)[1])(local_1548,plVar3 + 0x4f);
        plVar3[0x54] = lVar5;
        pppuVar6 = local_1548;
        goto LAB_00ad9e40;
      }
                    /* try { // try from 00ad9e08 to 00ad9e33 has its CatchHandler @ 00adadc4 */
      (*(code *)(*pppuVar6)[3])(pppuVar6,plVar3 + 0x4f);
      plVar3[0x54] = 0;
      if (local_1548 != (undefined ***)0x0) goto LAB_00ad9e24;
    }
                    /* try { // try from 00ad9e58 to 00ad9e5f has its CatchHandler @ 00adaed4 */
    FUN_00a2f8d4(plVar3);
  }
                    /* try { // try from 00ad91c0 to 00ad91c7 has its CatchHandler @ 00adaf44 */
  lVar5 = (**(code **)(*plVar3 + 0x108))(plVar3);
  if (lVar5 != 0) {
    pppuVar6 = *(undefined ****)(lVar5 + 0x48);
    uStack_1954 = 0;
    uStack_1958 = 0;
    local_1978 = &PTR_LAB_013d79c8;
    puStack_1970 = param_2;
    local_1968 = &LAB_00adbe0c;
    uStack_1960 = 0;
    local_1950 = &local_1978;
    if (pppuVar6 != &local_1978) {
      if (pppuVar6 != (undefined ***)0x0) {
                    /* try { // try from 00ad9214 to 00ad921b has its CatchHandler @ 00adaef4 */
        (*(code *)(*pppuVar6)[3])(pppuVar6,lVar5 + 0x20);
        *(undefined8 *)(lVar5 + 0x48) = 0;
        if (local_1950 == (undefined ***)0x0) goto LAB_00ad9460;
      }
                    /* try { // try from 00ad9434 to 00ad943b has its CatchHandler @ 00adaef4 */
      uVar9 = (*(code *)(*local_1950)[1])(local_1950,lVar5 + 0x20);
      *(undefined8 *)(lVar5 + 0x48) = uVar9;
      pppuVar6 = local_1950;
    }
    if (pppuVar6 != (undefined ***)0x0) {
                    /* try { // try from 00ad9454 to 00ad945b has its CatchHandler @ 00adaee4 */
      (*(code *)(*pppuVar6)[3])(pppuVar6,&local_1978);
      local_1950 = (undefined ***)0x0;
    }
  }
LAB_00ad9460:
                    /* try { // try from 00ad9468 to 00ad946f has its CatchHandler @ 00adaf40 */
  (**(code **)(*plVar3 + 0x10))(plVar3);
LAB_00ad9470:
  *param_1 = plVar3;
  FUN_00a13188(auStack_1240);
  return;
}

