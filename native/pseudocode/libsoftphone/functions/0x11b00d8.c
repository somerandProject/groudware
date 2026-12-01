// rea decompile_all
// name: FUN_011b00d8
// address: 0x11b00d8
// body: available
// range: 0x11b00d8-0x11b047b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011b00d8(ushort *param_1,long param_2,ushort *param_3,undefined8 param_4)

{
  long lVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  ushort uVar5;
  short *psVar6;
  ushort uVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  short sVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  undefined1 auStack_4d0 [16];
  undefined1 auStack_4c0 [16];
  undefined1 auStack_4b0 [568];
  long *local_278;
  undefined1 auStack_270 [568];
  long *local_38;
  
  param_1[1] = 0;
  uVar5 = *param_3;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *param_1 = uVar5;
  lVar9 = *(long *)(param_3 + 0xc);
  uVar8 = *(uint *)(param_3 + 0x10);
  uVar7 = uVar5 & 0xff;
  if ((uVar5 & 0xff) == 3) {
    uVar7 = uVar5 >> 8;
  }
  if (uVar7 < 3) {
    if (*(char *)(param_2 + 0x3a9) == '\0') {
      if (*(char *)(param_2 + 0x3aa) == '\0') {
        return;
      }
      param_1[1] = 0x302;
      FUN_01083c88(auStack_270,4);
                    /* try { // try from 011b0244 to 011b024f has its CatchHandler @ 011b047c */
      FUN_011ac254(param_4,auStack_270);
      (**(code **)(*local_38 + 0x20))(auStack_4b0);
                    /* try { // try from 011b0264 to 011b0273 has its CatchHandler @ 011b047c */
      FUN_011b04f4(param_2,param_1,auStack_4b0);
    }
    else {
      FUN_01083c88(auStack_270,2);
      FUN_01083c88(auStack_4b0,4);
                    /* try { // try from 011b017c to 011b0193 has its CatchHandler @ 011b0488 */
      FUN_011ac254(param_4,auStack_270);
      FUN_011ac254(param_4,auStack_4b0);
      (**(code **)(*local_38 + 0x20))(auStack_4c0);
      (**(code **)(*local_278 + 0x20))(auStack_4d0);
                    /* try { // try from 011b01bc to 011b01cf has its CatchHandler @ 011b0488 */
      FUN_011b094c(param_2,param_1,auStack_4c0,auStack_4d0);
      (**(code **)*local_278)();
    }
    goto LAB_011b0458;
  }
  if (*(char *)(param_2 + 0x3a9) != '\0') {
    psVar6 = &DAT_0031ce26;
joined_r0x011b0158:
    if (uVar8 != 0) {
      lVar11 = (long)(int)uVar8;
      sVar2 = *psVar6;
      lVar14 = lVar9 + -2;
      lVar13 = lVar11;
      do {
        if (lVar13 == 0) {
          sVar12 = psVar6[1];
          lVar13 = lVar11;
          goto LAB_011b0280;
        }
        lVar1 = lVar13 * 2;
        lVar13 = lVar13 + -1;
      } while (*(short *)(lVar14 + lVar1) != sVar2);
      uVar10 = 0;
      sVar12 = sVar2;
      goto LAB_011b0308;
    }
    goto LAB_011b03f4;
  }
  if (*(char *)(param_2 + 0x3aa) != '\0') {
    psVar6 = &DAT_0031ce1c;
    goto joined_r0x011b0158;
  }
  uVar7 = 0;
  uVar5 = 0;
  goto LAB_011b0408;
  while (lVar1 = lVar13 * 2, lVar13 = lVar13 + -1, *(short *)(lVar14 + lVar1) != sVar12) {
LAB_011b0280:
    if (lVar13 == 0) {
      sVar12 = psVar6[2];
      lVar13 = lVar11;
      goto LAB_011b02ac;
    }
  }
  uVar10 = 1;
  goto LAB_011b0308;
  while (lVar1 = lVar13 * 2, lVar13 = lVar13 + -1, *(short *)(lVar14 + lVar1) != sVar12) {
LAB_011b02ac:
    if (lVar13 == 0) {
      sVar12 = psVar6[3];
      lVar13 = lVar11;
      goto LAB_011b02d0;
    }
  }
  uVar10 = 2;
  goto LAB_011b0308;
  while (lVar1 = lVar13 * 2, lVar13 = lVar13 + -1, *(short *)(lVar14 + lVar1) != sVar12) {
LAB_011b02d0:
    if (lVar13 == 0) {
      sVar12 = psVar6[4];
      goto LAB_011b02f0;
    }
  }
  uVar10 = 3;
  goto LAB_011b0308;
  while (lVar13 = lVar11 * 2, lVar11 = lVar11 + -1, *(short *)(lVar14 + lVar13) != sVar12) {
LAB_011b02f0:
    if (lVar11 == 0) goto LAB_011b03f4;
  }
  uVar10 = 4;
LAB_011b0308:
  uVar15 = 0;
  do {
    sVar3 = *(short *)(lVar9 + uVar15 * 2);
    if ((((psVar6[4] == sVar3) || (psVar6[3] == sVar3)) || (psVar6[2] == sVar3)) ||
       ((psVar6[1] == sVar3 || (sVar2 == sVar3)))) goto LAB_011b0358;
    uVar15 = uVar15 + 1;
  } while (uVar8 != uVar15);
  uVar15 = (ulong)uVar8;
LAB_011b0358:
  uVar16 = 0;
  do {
    if (sVar12 == *(short *)(lVar9 + uVar16 * 2)) goto LAB_011b0378;
    uVar16 = uVar16 + 1;
  } while (uVar8 != uVar16);
  uVar16 = (ulong)uVar8;
LAB_011b0378:
  sVar12 = *(short *)(lVar9 + (long)(int)uVar15 * 2);
  if (sVar12 == sVar2) {
    uVar8 = 0;
  }
  else if (sVar12 == psVar6[1]) {
    uVar8 = 1;
  }
  else if (sVar12 == psVar6[2]) {
    uVar8 = 2;
  }
  else if (sVar12 == psVar6[3]) {
    uVar8 = 3;
  }
  else if (sVar12 == psVar6[4]) {
    uVar8 = 4;
  }
  else {
    uVar8 = 5;
  }
  if ((int)((int)uVar16 + uVar10) <= (int)(uVar8 + (int)uVar15)) {
    uVar8 = uVar10;
  }
  if (uVar8 == 5) {
LAB_011b03f4:
    uVar5 = 0;
    uVar7 = 0;
  }
  else {
    uVar5 = psVar6[uVar8];
    uVar7 = uVar5 >> 8;
  }
LAB_011b0408:
  param_1[1] = uVar5 & 0xff | uVar7 << 8;
                    /* try { // try from 011b0418 to 011b041b has its CatchHandler @ 011b0480 */
  uVar4 = FUN_0119c318();
  FUN_01083c88(auStack_270,uVar4);
                    /* try { // try from 011b0428 to 011b0433 has its CatchHandler @ 011b04a0 */
  FUN_011ac254(param_4,auStack_270);
  (**(code **)(*local_38 + 0x20))(auStack_4b0);
                    /* try { // try from 011b0448 to 011b0457 has its CatchHandler @ 011b04a0 */
  FUN_011b04f4(param_2,param_1,auStack_4b0);
LAB_011b0458:
  (**(code **)*local_38)();
  return;
}

