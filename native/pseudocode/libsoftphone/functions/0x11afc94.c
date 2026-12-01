// rea decompile_all
// name: FUN_011afc94
// address: 0x11afc94
// body: available
// range: 0x11afc94-0x11b005f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011afc94(undefined2 *param_1,long param_2,uint param_3,long *param_4,undefined8 *param_5)

{
  long lVar1;
  undefined4 uVar2;
  short sVar3;
  short sVar4;
  undefined4 uVar5;
  ushort uVar6;
  short *psVar7;
  ushort uVar8;
  uint uVar9;
  undefined8 uVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  short sVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  undefined4 uStack_4d4;
  undefined1 auStack_4d0 [16];
  undefined8 local_4c0;
  undefined8 uStack_4b8;
  long *local_288;
  undefined1 auStack_280 [568];
  long *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  uVar10 = *param_5;
  uVar12 = param_3 & 0xff;
  uVar2 = *(undefined4 *)(param_5 + 1);
  *param_1 = (short)param_3;
  lVar11 = *param_4;
  param_1[1] = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  uVar9 = *(uint *)(param_4 + 1);
  if (uVar12 == 3) {
    uVar12 = param_3 >> 8 & 0xff;
  }
  if (uVar12 < 3) {
    if (*(char *)(param_2 + 0x3a9) == '\0') {
      if (*(char *)(param_2 + 0x3aa) == '\0') {
        return;
      }
      param_1[1] = 0x302;
      FUN_01083c88(auStack_280,4);
      uStack_4b8 = CONCAT44(uStack_4d4,uVar2);
      local_4c0 = uVar10;
      FUN_01083ec8(auStack_280,&local_4c0);
      (**(code **)(*local_48 + 0x20))(&local_4c0);
                    /* try { // try from 011afe40 to 011afe4f has its CatchHandler @ 011b0060 */
      FUN_011b04f4(param_2,param_1,&local_4c0);
    }
    else {
      FUN_01083c88(auStack_280,2);
      FUN_01083c88(&local_4c0,4);
      uStack_38 = CONCAT44(uStack_4d4,uVar2);
      local_40 = uVar10;
      FUN_01083ec8(auStack_280,&local_40);
      uStack_38 = CONCAT44(uStack_4d4,uVar2);
      local_40 = uVar10;
      FUN_01083ec8(&local_4c0,&local_40);
      (**(code **)(*local_48 + 0x20))(&local_40);
      (**(code **)(*local_288 + 0x20))(auStack_4d0);
                    /* try { // try from 011afd90 to 011afda3 has its CatchHandler @ 011b0064 */
      FUN_011b094c(param_2,param_1,&local_40,auStack_4d0);
      (**(code **)*local_288)();
    }
    goto LAB_011b003c;
  }
  if (*(char *)(param_2 + 0x3a9) != '\0') {
    psVar7 = &DAT_0031ce26;
joined_r0x011afd1c:
    if (uVar9 != 0) {
      lVar13 = (long)(int)uVar9;
      sVar3 = *psVar7;
      lVar16 = lVar11 + -2;
      lVar15 = lVar13;
      do {
        if (lVar15 == 0) {
          sVar14 = psVar7[1];
          lVar15 = lVar13;
          goto LAB_011afe5c;
        }
        lVar1 = lVar15 * 2;
        lVar15 = lVar15 + -1;
      } while (*(short *)(lVar16 + lVar1) != sVar3);
      uVar12 = 0;
      sVar14 = sVar3;
      goto LAB_011afee4;
    }
    goto LAB_011affd0;
  }
  if (*(char *)(param_2 + 0x3aa) != '\0') {
    psVar7 = &DAT_0031ce1c;
    goto joined_r0x011afd1c;
  }
  uVar8 = 0;
  uVar6 = 0;
  goto LAB_011affe4;
  while (lVar1 = lVar15 * 2, lVar15 = lVar15 + -1, *(short *)(lVar16 + lVar1) != sVar14) {
LAB_011afe5c:
    if (lVar15 == 0) {
      sVar14 = psVar7[2];
      lVar15 = lVar13;
      goto LAB_011afe88;
    }
  }
  uVar12 = 1;
  goto LAB_011afee4;
  while (lVar1 = lVar15 * 2, lVar15 = lVar15 + -1, *(short *)(lVar16 + lVar1) != sVar14) {
LAB_011afe88:
    if (lVar15 == 0) {
      sVar14 = psVar7[3];
      lVar15 = lVar13;
      goto LAB_011afeac;
    }
  }
  uVar12 = 2;
  goto LAB_011afee4;
  while (lVar1 = lVar15 * 2, lVar15 = lVar15 + -1, *(short *)(lVar16 + lVar1) != sVar14) {
LAB_011afeac:
    if (lVar15 == 0) {
      sVar14 = psVar7[4];
      goto LAB_011afecc;
    }
  }
  uVar12 = 3;
  goto LAB_011afee4;
  while (lVar15 = lVar13 * 2, lVar13 = lVar13 + -1, *(short *)(lVar16 + lVar15) != sVar14) {
LAB_011afecc:
    if (lVar13 == 0) goto LAB_011affd0;
  }
  uVar12 = 4;
LAB_011afee4:
  uVar17 = 0;
  do {
    sVar4 = *(short *)(lVar11 + uVar17 * 2);
    if ((((psVar7[4] == sVar4) || (psVar7[3] == sVar4)) || (psVar7[2] == sVar4)) ||
       ((psVar7[1] == sVar4 || (sVar3 == sVar4)))) goto LAB_011aff34;
    uVar17 = uVar17 + 1;
  } while (uVar9 != uVar17);
  uVar17 = (ulong)uVar9;
LAB_011aff34:
  uVar18 = 0;
  do {
    if (sVar14 == *(short *)(lVar11 + uVar18 * 2)) goto LAB_011aff54;
    uVar18 = uVar18 + 1;
  } while (uVar9 != uVar18);
  uVar18 = (ulong)uVar9;
LAB_011aff54:
  sVar14 = *(short *)(lVar11 + (long)(int)uVar17 * 2);
  if (sVar14 == sVar3) {
    uVar9 = 0;
  }
  else if (sVar14 == psVar7[1]) {
    uVar9 = 1;
  }
  else if (sVar14 == psVar7[2]) {
    uVar9 = 2;
  }
  else if (sVar14 == psVar7[3]) {
    uVar9 = 3;
  }
  else if (sVar14 == psVar7[4]) {
    uVar9 = 4;
  }
  else {
    uVar9 = 5;
  }
  if ((int)((int)uVar18 + uVar12) <= (int)(uVar9 + (int)uVar17)) {
    uVar9 = uVar12;
  }
  if (uVar9 == 5) {
LAB_011affd0:
    uVar6 = 0;
    uVar8 = 0;
  }
  else {
    uVar6 = psVar7[uVar9];
    uVar8 = uVar6 >> 8;
  }
LAB_011affe4:
  param_1[1] = uVar6 & 0xff | uVar8 << 8;
                    /* try { // try from 011afff4 to 011afff7 has its CatchHandler @ 011b0094 */
  uVar5 = FUN_0119c318();
  FUN_01083c88(auStack_280,uVar5);
  uStack_4b8 = CONCAT44(uStack_4d4,uVar2);
  local_4c0 = uVar10;
  FUN_01083ec8(auStack_280,&local_4c0);
  (**(code **)(*local_48 + 0x20))(&local_4c0);
                    /* try { // try from 011b002c to 011b003b has its CatchHandler @ 011b007c */
  FUN_011b04f4(param_2,param_1,&local_4c0);
LAB_011b003c:
  (**(code **)*local_48)();
  return;
}

