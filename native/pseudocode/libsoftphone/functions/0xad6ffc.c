// rea decompile_all
// name: FUN_00ad6ffc
// address: 0xad6ffc
// body: available
// range: 0xad6ffc-0xad74bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ad6ffc(long param_1,undefined8 *param_2)

{
  long *plVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 *__s1;
  undefined4 *__s2;
  long *__s2_00;
  byte bVar4;
  byte bVar5;
  int iVar6;
  bool bVar7;
  bool bVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  uint uVar13;
  byte *pbVar14;
  byte *pbVar15;
  uint uVar16;
  undefined4 uVar17;
  long *plVar18;
  undefined4 *puVar19;
  byte *local_1210;
  long *local_1208;
  byte *local_1200;
  ulong local_11f8;
  undefined8 uStack_11f0;
  undefined4 *local_11e8;
  byte *local_11e0;
  uint local_11d8;
  long *local_90;
  int local_88;
  undefined4 *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  undefined4 *local_48;
  
  local_68 = *(undefined4 *)(param_2 + 1);
  local_70 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    local_70 = (undefined4 *)*param_2;
  }
                    /* try { // try from 00ad7050 to 00ad7067 has its CatchHandler @ 00ad7608 */
  lVar10 = FUN_009cd33c(*(undefined8 *)(*(long *)(param_1 + 0x408) + 0x128),&local_70);
  if ((lVar10 != 0) && (uVar11 = FUN_008f9c08(lVar10), (uVar11 & 1) != 0)) {
    return;
  }
  plVar1 = (long *)(param_1 + 1000);
                    /* try { // try from 00ad7070 to 00ad707b has its CatchHandler @ 00ad7600 */
  iVar9 = FUN_00805740(plVar1,param_2);
  if (iVar9 == *(int *)(param_1 + 0x3f0)) {
    plVar18 = (long *)0x0;
  }
  else {
    plVar18 = *(long **)(*plVar1 + (long)iVar9 * 0x18 + 0x10);
  }
  local_78 = *(undefined4 *)(param_2 + 1);
  local_80 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    local_80 = (undefined4 *)*param_2;
  }
                    /* try { // try from 00ad70c0 to 00ad70c7 has its CatchHandler @ 00ad7604 */
  uVar11 = FUN_009cd818(*(undefined8 *)(*(long *)(param_1 + 0x408) + 0x128),&local_80);
  if ((uVar11 & 1) == 0) {
    bVar8 = false;
    bVar7 = true;
    goto LAB_00ad7200;
  }
  lVar12 = *(long *)(*(long *)(param_1 + 0x408) + 0x130);
                    /* try { // try from 00ad70e4 to 00ad710f has its CatchHandler @ 00ad75fc */
  (**(code **)(*(long *)(lVar12 + 0x2f18) + 0x18))(&local_1200,lVar12 + 0x2f18);
  local_11e0 = local_1200;
  local_1200 = (byte *)0x0;
  local_11d8 = (uint)local_11f8;
  local_11f8 = local_11f8 & 0xffffffff00000000;
  FUN_0121c414(&local_90,&local_11e0);
  if (local_88 == 0) {
LAB_00ad7270:
    bVar8 = true;
  }
  else {
    lVar12 = *(long *)(*(long *)(param_1 + 0x408) + 0x130);
                    /* try { // try from 00ad7130 to 00ad7137 has its CatchHandler @ 00ad75e8 */
    (**(code **)(*(long *)(lVar12 + 0x2ec8) + 0x18))(&local_11e0,lVar12 + 0x2ec8);
    uVar13 = local_11d8;
    if (1 < (int)local_11d8) {
      uVar13 = 2;
    }
    uVar11 = (ulong)uVar13;
    if (uVar13 == 0) {
LAB_00ad71c4:
      pcVar2 = &DAT_002cdcd4;
      if (1 < (int)local_11d8) {
        pcVar2 = "\x01";
      }
      pcVar3 = "";
      if (local_11d8 != 2) {
        pcVar3 = pcVar2;
      }
      if (*pcVar3 == '\0') goto LAB_00ad7270;
    }
    else {
      pbVar14 = local_11e0;
      pbVar15 = &DAT_00278081;
      do {
        uVar11 = uVar11 - 1;
        bVar4 = *pbVar14;
        bVar5 = *pbVar15;
        uVar13 = bVar4 | 0x20;
        if (0x19 < bVar4 - 0x41) {
          uVar13 = (uint)bVar4;
        }
        uVar16 = bVar5 | 0x20;
        if (0x19 < bVar5 - 0x41) {
          uVar16 = (uint)bVar5;
        }
        pcVar2 = &DAT_002cdcd4;
        if (uVar16 <= uVar13) {
          pcVar2 = "\x01";
        }
        pcVar3 = "";
        if (uVar13 != uVar16) {
          pcVar3 = pcVar2;
        }
      } while ((*pcVar3 == '\0') && (pbVar14 = pbVar14 + 1, pbVar15 = pbVar15 + 1, uVar11 != 0));
      if (*pcVar3 == '\0') goto LAB_00ad71c4;
    }
    if (local_11d8 == 1) {
      bVar8 = *local_11e0 == 0x31;
    }
    else {
      bVar8 = false;
    }
  }
  FUN_0121c4d4(&local_90);
  bVar7 = (bool)(bVar8 ^ 1);
  if ((plVar18 == (long *)0x0) || (bVar7)) {
LAB_00ad7200:
    if ((plVar18 == (long *)0x0) || (bVar8)) {
                    /* try { // try from 00ad7224 to 00ad7233 has its CatchHandler @ 00ad7594 */
      if ((!bVar7 && plVar18 == (long *)0x0) &&
         (FUN_00ad9108(&local_11e0,param_1,lVar10), local_11e0 != (byte *)0x0)) {
        local_1210 = local_11e0;
                    /* try { // try from 00ad7240 to 00ad724f has its CatchHandler @ 00ad7538 */
        FUN_00ad8220(plVar1,param_2,&local_1210);
        if (local_1210 != (byte *)0x0) {
          (**(code **)(*(long *)local_1210 + 8))();
        }
      }
    }
    else {
                    /* try { // try from 00ad7208 to 00ad7213 has its CatchHandler @ 00ad7604 */
      FUN_00ad65e4(param_1,param_2);
    }
    return;
  }
                    /* try { // try from 00ad72a0 to 00ad72ab has its CatchHandler @ 00ad75e4 */
  FUN_009e9ac0(&local_11e0,lVar10,*(undefined8 *)(*(long *)(param_1 + 0x408) + 0x130),
               *(undefined8 *)(*(long *)(param_1 + 0x408) + 0x128));
                    /* try { // try from 00ad72b0 to 00ad72b7 has its CatchHandler @ 00ad75d0 */
  FUN_009f4ea0(&local_48,plVar18[0x61]);
                    /* try { // try from 00ad72b8 to 00ad72c3 has its CatchHandler @ 00ad7598 */
  FUN_009f4ea0(&local_11e8,&local_11e0);
  puVar19 = local_11e8;
  iVar6 = local_48[-1];
  iVar9 = local_11e8[-1];
  __s1 = &DAT_002bc31a;
  if (local_48 != (undefined4 *)0x0) {
    __s1 = local_48;
  }
  __s2 = &DAT_002bc31a;
  if (local_11e8 != (undefined4 *)0x0) {
    __s2 = local_11e8;
  }
  if (iVar6 == iVar9) {
    if ((iVar6 == 0) || (iVar9 = memcmp(__s1,__s2,(long)iVar6), iVar9 == 0)) {
                    /* try { // try from 00ad7310 to 00ad7317 has its CatchHandler @ 00ad74d0 */
      FUN_009f4f1c(&local_1200,plVar18[0x61]);
                    /* try { // try from 00ad7318 to 00ad7323 has its CatchHandler @ 00ad74bc */
      FUN_009f4f1c(&local_90,&local_11e0);
      pbVar14 = (byte *)&DAT_002bc31a;
      if (local_1200 != (byte *)0x0) {
        pbVar14 = local_1200;
      }
      __s2_00 = (long *)&DAT_002bc31a;
      if (local_90 != (long *)0x0) {
        __s2_00 = local_90;
      }
      if ((uint)local_11f8 == local_88) {
        if ((uint)local_11f8 == 0) {
          bVar8 = true;
        }
        else {
          iVar9 = memcmp(pbVar14,__s2_00,(long)(int)(uint)local_11f8);
          bVar8 = iVar9 == 0;
        }
      }
      else {
        bVar8 = false;
      }
      bVar8 = (bool)(bVar8 ^ 1);
      FUN_0121c4d4(&local_90);
      FUN_0121c4d4(&local_1200);
      iVar9 = local_11e8[-1];
      puVar19 = local_11e8;
      goto joined_r0x00ad7304;
    }
    bVar8 = true;
  }
  else {
    bVar8 = true;
joined_r0x00ad7304:
    if (iVar9 == 0) goto LAB_00ad73ac;
  }
  iVar9 = FUN_013a0a00(0xffffffff,puVar19 + -2);
  if (iVar9 == 1) {
    operator_delete__(puVar19 + -2);
  }
LAB_00ad73ac:
  if (local_48[-1] != 0) {
    iVar9 = FUN_013a0a00(0xffffffff,local_48 + -2);
    if (iVar9 == 1) {
      operator_delete__(local_48 + -2);
    }
  }
  if (bVar8) {
    local_1200 = (byte *)((ulong)local_1200 & 0xffffffff00000000);
    local_11f8 = 0;
    uStack_11f0 = 0;
                    /* try { // try from 00ad73f4 to 00ad73fb has its CatchHandler @ 00ad7580 */
    lVar12 = (**(code **)(*plVar18 + 0x160))(plVar18);
    if (lVar12 == 0) {
      uVar17 = 0;
    }
    else {
      uVar17 = *(undefined4 *)(lVar12 + 0x20);
      local_1200 = (byte *)CONCAT44(local_1200._4_4_,uVar17);
    }
                    /* try { // try from 00ad7420 to 00ad742b has its CatchHandler @ 00ad7568 */
    FUN_00ad65e4(param_1,param_2);
                    /* try { // try from 00ad742c to 00ad743b has its CatchHandler @ 00ad7564 */
    FUN_00ad9108(&local_90,param_1,lVar10);
    plVar18 = local_90;
    if (local_90 != (long *)0x0) {
      local_90 = (long *)0x0;
      local_1208 = plVar18;
                    /* try { // try from 00ad744c to 00ad745b has its CatchHandler @ 00ad750c */
      FUN_00ad8220(plVar1,param_2,&local_1208);
      if (local_1208 != (long *)0x0) {
        (**(code **)(*local_1208 + 8))();
      }
      local_1208 = (long *)0xffffffffffffffff;
                    /* try { // try from 00ad7480 to 00ad7487 has its CatchHandler @ 00ad7508 */
      lVar10 = (**(code **)(*plVar18 + 0x158))(plVar18);
      if (lVar10 != 0) {
        *(undefined4 *)(lVar10 + 0x20) = uVar17;
      }
    }
  }
  else {
                    /* try { // try from 00ad740c to 00ad7417 has its CatchHandler @ 00ad757c */
    FUN_00a2ef8c(plVar18,&local_11e0);
  }
  FUN_00a13188(&local_11e0);
  return;
}

