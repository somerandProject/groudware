// rea decompile_all
// name: FUN_009fe0c0
// address: 0x9fe0c0
// body: available
// range: 0x9fe0c0-0x9fea2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009fe0c0(undefined8 *param_1,long param_2,undefined8 param_3)

{
  char *pcVar1;
  long *plVar2;
  char *pcVar3;
  byte bVar4;
  bool bVar5;
  byte bVar6;
  undefined4 uVar7;
  uint uVar8;
  ulong uVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  long *local_c0;
  int local_b8;
  char *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined8 uStack_88;
  byte *local_80;
  uint uStack_78;
  undefined4 uStack_74;
  byte *local_70;
  uint uStack_68;
  undefined4 uStack_64;
  
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
                    /* try { // try from 009fe10c to 009fe13b has its CatchHandler @ 009feaf8 */
  (**(code **)(*(long *)(param_2 + 0x4888) + 0x18))(&local_80,param_2 + 0x4888);
  local_70 = local_80;
  local_80 = (byte *)0x0;
  uStack_78 = 0;
  FUN_0121c414(param_1 + 2,&local_70);
                    /* try { // try from 009fe14c to 009fe17f has its CatchHandler @ 009feaf0 */
  (**(code **)(*(long *)(param_2 + 0x48d8) + 0x18))(&local_80,param_2 + 0x48d8);
  uStack_68 = uStack_78;
  local_70 = local_80;
  local_80 = (byte *)0x0;
  uStack_78 = 0;
  FUN_0121c414(param_1 + 4,&local_70);
                    /* try { // try from 009fe194 to 009fe1c3 has its CatchHandler @ 009feae8 */
  (**(code **)(*(long *)(param_2 + 0x2f60) + 0x18))(&local_80,param_2 + 0x2f60);
  uStack_68 = uStack_78;
  local_70 = local_80;
  local_80 = (byte *)0x0;
  uStack_78 = 0;
  FUN_0121c414(param_1 + 6,&local_70);
  uStack_88 = 10;
  local_90 = "addon.zrtp";
                    /* try { // try from 009fe1d4 to 009fe24b has its CatchHandler @ 009feb18 */
  bVar6 = FUN_009cf360(param_3,&local_90);
  *(byte *)(param_1 + 8) = bVar6 & 1;
  uStack_98 = 0xb;
  local_a0 = "addon.amrwb";
  bVar6 = FUN_009cf360(param_3,&local_a0);
  *(byte *)((long)param_1 + 0x41) = bVar6 & 1;
  uStack_a8 = 0xc;
  local_b0 = "addon.bridge";
  bVar6 = FUN_009cf360(param_3,&local_b0);
  *(byte *)((long)param_1 + 0x42) = bVar6 & 1;
  (**(code **)(*(long *)(param_2 + 0x1260) + 0x18))(&local_70,param_2 + 0x1260);
  uVar8 = uStack_68;
  if (1 < (int)uStack_68) {
    uVar8 = 2;
  }
  uVar9 = (ulong)uVar8;
  if (uVar8 == 0) {
LAB_009fe2d8:
    pcVar1 = &DAT_002cdcd4;
    if (1 < (int)uStack_68) {
      pcVar1 = "\x01";
    }
    pcVar3 = "";
    if (uStack_68 != 2) {
      pcVar3 = pcVar1;
    }
    if (*pcVar3 != '\0') goto LAB_009fe2ec;
    bVar5 = true;
  }
  else {
    pbVar10 = local_70;
    pbVar11 = &DAT_00278081;
    do {
      uVar9 = uVar9 - 1;
      bVar6 = *pbVar10;
      bVar4 = *pbVar11;
      uVar8 = bVar6 | 0x20;
      if (0x19 < bVar6 - 0x41) {
        uVar8 = (uint)bVar6;
      }
      uVar12 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar12 = (uint)bVar4;
      }
      pcVar1 = &DAT_002cdcd4;
      if (uVar12 <= uVar8) {
        pcVar1 = "\x01";
      }
      pcVar3 = "";
      if (uVar8 != uVar12) {
        pcVar3 = pcVar1;
      }
      if (*pcVar3 != '\0') break;
      pbVar10 = pbVar10 + 1;
      pbVar11 = pbVar11 + 1;
    } while (uVar9 != 0);
    if (*pcVar3 == '\0') goto LAB_009fe2d8;
LAB_009fe2ec:
    if (uStack_68 == 1) {
      bVar5 = *local_70 == 0x31;
    }
    else {
      bVar5 = false;
    }
  }
  *(bool *)((long)param_1 + 0x43) = bVar5;
                    /* try { // try from 009fe324 to 009fe34f has its CatchHandler @ 009feae4 */
  (**(code **)(*(long *)(param_2 + 0x12b0) + 0x18))(&local_80,param_2 + 0x12b0);
  uVar8 = uStack_78;
  local_70 = local_80;
  local_80 = (byte *)0x0;
  uStack_78 = 0;
  _uStack_68 = CONCAT44(uStack_64,uVar8);
  FUN_0121c414(&local_c0,&local_70);
  plVar2 = (long *)&DAT_002bc31a;
  if (local_c0 != (long *)0x0) {
    plVar2 = local_c0;
  }
  if (local_b8 == 9) {
    uVar7 = 2;
    if (*plVar2 != 0x6769686172746c75 || (char)plVar2[1] != 'h') {
      uVar7 = 3;
    }
  }
  else if (local_b8 == 4) {
    uVar7 = 3;
    if ((int)*plVar2 == 0x68676968) {
      uVar7 = 1;
    }
  }
  else if (local_b8 == 3) {
    uVar7 = 0;
    if ((short)*plVar2 != 0x6f6c || *(char *)((long)plVar2 + 2) != 'w') {
      uVar7 = 3;
    }
  }
  else {
    uVar7 = 3;
  }
  FUN_0121c4d4(&local_c0);
  *(undefined4 *)((long)param_1 + 0x44) = uVar7;
                    /* try { // try from 009fe420 to 009fe653 has its CatchHandler @ 009feb18 */
  (**(code **)(*(long *)(param_2 + 0x1300) + 0x18))(&local_70,param_2 + 0x1300);
  uVar8 = uStack_68;
  if (1 < (int)uStack_68) {
    uVar8 = 2;
  }
  uVar9 = (ulong)uVar8;
  if (uVar8 == 0) {
LAB_009fe49c:
    pcVar1 = &DAT_002cdcd4;
    if (1 < (int)uStack_68) {
      pcVar1 = "\x01";
    }
    pcVar3 = "";
    if (uStack_68 != 2) {
      pcVar3 = pcVar1;
    }
    if (*pcVar3 != '\0') goto LAB_009fe4b0;
    bVar5 = true;
  }
  else {
    pbVar10 = local_70;
    pbVar11 = &DAT_00278081;
    do {
      uVar9 = uVar9 - 1;
      bVar6 = *pbVar10;
      bVar4 = *pbVar11;
      uVar8 = bVar6 | 0x20;
      if (0x19 < bVar6 - 0x41) {
        uVar8 = (uint)bVar6;
      }
      uVar12 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar12 = (uint)bVar4;
      }
      pcVar1 = &DAT_002cdcd4;
      if (uVar12 <= uVar8) {
        pcVar1 = "\x01";
      }
      pcVar3 = "";
      if (uVar8 != uVar12) {
        pcVar3 = pcVar1;
      }
      if (*pcVar3 != '\0') break;
      pbVar10 = pbVar10 + 1;
      pbVar11 = pbVar11 + 1;
    } while (uVar9 != 0);
    if (*pcVar3 == '\0') goto LAB_009fe49c;
LAB_009fe4b0:
    if (uStack_68 == 1) {
      bVar5 = *local_70 == 0x31;
    }
    else {
      bVar5 = false;
    }
  }
  *(bool *)(param_1 + 9) = bVar5;
  (**(code **)(*(long *)(param_2 + 0x1350) + 0x18))(&local_70,param_2 + 0x1350);
  uVar8 = uStack_68;
  if (1 < (int)uStack_68) {
    uVar8 = 2;
  }
  uVar9 = (ulong)uVar8;
  if (uVar8 == 0) {
LAB_009fe564:
    pcVar1 = &DAT_002cdcd4;
    if (1 < (int)uStack_68) {
      pcVar1 = "\x01";
    }
    pcVar3 = "";
    if (uStack_68 != 2) {
      pcVar3 = pcVar1;
    }
    if (*pcVar3 == '\0') {
      bVar5 = true;
      goto LAB_009fe59c;
    }
  }
  else {
    pbVar10 = local_70;
    pbVar11 = &DAT_00278081;
    do {
      uVar9 = uVar9 - 1;
      bVar6 = *pbVar10;
      bVar4 = *pbVar11;
      uVar8 = bVar6 | 0x20;
      if (0x19 < bVar6 - 0x41) {
        uVar8 = (uint)bVar6;
      }
      uVar12 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar12 = (uint)bVar4;
      }
      pcVar1 = &DAT_002cdcd4;
      if (uVar12 <= uVar8) {
        pcVar1 = "\x01";
      }
      pcVar3 = "";
      if (uVar8 != uVar12) {
        pcVar3 = pcVar1;
      }
      if (*pcVar3 != '\0') break;
      pbVar10 = pbVar10 + 1;
      pbVar11 = pbVar11 + 1;
    } while (uVar9 != 0);
    if (*pcVar3 == '\0') goto LAB_009fe564;
  }
  if (uStack_68 == 1) {
    bVar5 = *local_70 == 0x31;
  }
  else {
    bVar5 = false;
  }
LAB_009fe59c:
  *(bool *)((long)param_1 + 0x49) = bVar5;
  (**(code **)(*(long *)(param_2 + 0x13a0) + 0x18))(&local_70,param_2 + 0x13a0);
  uVar7 = FUN_009cbc30(&local_70);
  *(undefined4 *)((long)param_1 + 0x4c) = uVar7;
  (**(code **)(*(long *)(param_2 + 0x13f0) + 0x18))(&local_70,param_2 + 0x13f0);
  uVar7 = FUN_009cbc30(&local_70);
  *(undefined4 *)(param_1 + 10) = uVar7;
  (**(code **)(*(long *)(param_2 + 0x1620) + 0x18))(&local_80,param_2 + 0x1620);
  uStack_68 = uStack_78;
  uStack_64 = uStack_74;
  local_70 = local_80;
  uVar7 = FUN_009931ac(&local_70);
  *(undefined4 *)((long)param_1 + 0x54) = uVar7;
  (**(code **)(*(long *)(param_2 + 0x2428) + 0x18))(&local_80,param_2 + 0x2428);
  uStack_68 = uStack_78;
  local_70 = local_80;
  local_80 = (byte *)0x0;
  uStack_78 = 0;
  FUN_0121c414(param_1 + 0xb,&local_70);
                    /* try { // try from 009fe664 to 009fe697 has its CatchHandler @ 009feadc */
  (**(code **)(*(long *)(param_2 + 0x2478) + 0x18))(&local_80,param_2 + 0x2478);
  uStack_68 = uStack_78;
  local_70 = local_80;
  local_80 = (byte *)0x0;
  uStack_78 = 0;
  FUN_0121c414(param_1 + 0xd,&local_70);
                    /* try { // try from 009fe6a8 to 009fe723 has its CatchHandler @ 009feb00 */
  (**(code **)(*(long *)(param_2 + 0x2080) + 0x18))(&local_70,param_2 + 0x2080);
  uVar7 = FUN_009cbc30(&local_70);
  *(undefined4 *)(param_1 + 0xf) = uVar7;
  (**(code **)(*(long *)(param_2 + 0x20d0) + 0x18))(&local_70,param_2 + 0x20d0);
  uVar7 = FUN_009cbc30(&local_70);
  *(undefined4 *)((long)param_1 + 0x7c) = uVar7;
  (**(code **)(*(long *)(param_2 + 0x24c8) + 0x18))(&local_80,param_2 + 0x24c8);
  uStack_68 = uStack_78;
  local_70 = local_80;
  local_80 = (byte *)0x0;
  uStack_78 = 0;
  FUN_0121c414(param_1 + 0x10,&local_70);
                    /* try { // try from 009fe734 to 009fe767 has its CatchHandler @ 009fead4 */
  (**(code **)(*(long *)(param_2 + 0x2518) + 0x18))(&local_80,param_2 + 0x2518);
  uStack_68 = uStack_78;
  local_70 = local_80;
  local_80 = (byte *)0x0;
  uStack_78 = 0;
  FUN_0121c414(param_1 + 0x12,&local_70);
                    /* try { // try from 009fe778 to 009fe7ab has its CatchHandler @ 009feacc */
  (**(code **)(*(long *)(param_2 + 0x2568) + 0x18))(&local_80,param_2 + 0x2568);
  uStack_68 = uStack_78;
  local_70 = local_80;
  local_80 = (byte *)0x0;
  uStack_78 = 0;
  FUN_0121c414(param_1 + 0x14,&local_70);
                    /* try { // try from 009fe7bc to 009fe7ef has its CatchHandler @ 009feac4 */
  (**(code **)(*(long *)(param_2 + 0x25b8) + 0x18))(&local_80,param_2 + 0x25b8);
  uStack_68 = uStack_78;
  local_70 = local_80;
  local_80 = (byte *)0x0;
  uStack_78 = 0;
  FUN_0121c414(param_1 + 0x16,&local_70);
                    /* try { // try from 009fe800 to 009fe82f has its CatchHandler @ 009feabc */
  (**(code **)(*(long *)(param_2 + 0x2658) + 0x18))(&local_80,param_2 + 0x2658);
  uStack_68 = uStack_78;
  local_70 = local_80;
  local_80 = (byte *)0x0;
  uStack_78 = 0;
  FUN_0121c414(param_1 + 0x18,&local_70);
                    /* try { // try from 009fe840 to 009fe86f has its CatchHandler @ 009feab4 */
  (**(code **)(*(long *)(param_2 + 0x2608) + 0x18))(&local_80,param_2 + 0x2608);
  uStack_68 = uStack_78;
  local_70 = local_80;
  local_80 = (byte *)0x0;
  uStack_78 = 0;
  FUN_0121c414(param_1 + 0x1a,&local_70);
                    /* try { // try from 009fe880 to 009fe8af has its CatchHandler @ 009feaac */
  (**(code **)(*(long *)(param_2 + 0x26a8) + 0x18))(&local_80,param_2 + 0x26a8);
  uStack_68 = uStack_78;
  local_70 = local_80;
  local_80 = (byte *)0x0;
  uStack_78 = 0;
  FUN_0121c414(param_1 + 0x1c,&local_70);
                    /* try { // try from 009fe8c0 to 009fe8ef has its CatchHandler @ 009fea6c */
  (**(code **)(*(long *)(param_2 + 0x26f8) + 0x18))(&local_80,param_2 + 0x26f8);
  uStack_68 = uStack_78;
  local_70 = local_80;
  local_80 = (byte *)0x0;
  uStack_78 = 0;
  FUN_0121c414(param_1 + 0x1e,&local_70);
                    /* try { // try from 009fe900 to 009fe92f has its CatchHandler @ 009fea5c */
  (**(code **)(*(long *)(param_2 + 0x2748) + 0x18))(&local_80,param_2 + 0x2748);
  uStack_68 = uStack_78;
  local_70 = local_80;
  local_80 = (byte *)0x0;
  uStack_78 = 0;
  FUN_0121c414(param_1 + 0x20,&local_70);
                    /* try { // try from 009fe940 to 009fe96f has its CatchHandler @ 009fea4c */
  (**(code **)(*(long *)(param_2 + 0x2798) + 0x18))(&local_80,param_2 + 0x2798);
  uStack_68 = uStack_78;
  local_70 = local_80;
  local_80 = (byte *)0x0;
  uStack_78 = 0;
  FUN_0121c414(param_1 + 0x22,&local_70);
                    /* try { // try from 009fe980 to 009fe9af has its CatchHandler @ 009fea3c */
  (**(code **)(*(long *)(param_2 + 0x27e8) + 0x18))(&local_80,param_2 + 0x27e8);
  uStack_68 = uStack_78;
  local_70 = local_80;
  local_80 = (byte *)0x0;
  uStack_78 = 0;
  FUN_0121c414(param_1 + 0x24,&local_70);
                    /* try { // try from 009fe9c0 to 009fe9eb has its CatchHandler @ 009fea2c */
  (**(code **)(*(long *)(param_2 + 0x2838) + 0x18))(&local_80,param_2 + 0x2838);
  uVar8 = uStack_78;
  local_70 = local_80;
  local_80 = (byte *)0x0;
  uStack_78 = 0;
  _uStack_68 = CONCAT44(uStack_64,uVar8);
  FUN_0121c414(param_1 + 0x26,&local_70);
  *(undefined4 *)(param_1 + 0x29) = 0;
  *(undefined4 *)(param_1 + 0x2b) = 0;
  *(undefined1 *)((long)param_1 + 0x14c) = 0;
  param_1[0x28] = (undefined1 *)((long)param_1 + 0x14c);
  *(undefined1 *)((long)param_1 + 0x15c) = 0;
  param_1[0x2a] = (undefined1 *)((long)param_1 + 0x15c);
  return;
}

