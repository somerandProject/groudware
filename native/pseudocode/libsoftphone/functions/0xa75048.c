// rea decompile_all
// name: FUN_00a75048
// address: 0xa75048
// body: available
// range: 0xa75048-0xa7528b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a75048(long param_1,long param_2)

{
  ulong uVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  undefined8 uVar6;
  uint uVar7;
  long lVar8;
  byte *pbVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  undefined1 *puVar13;
  ulong uVar14;
  undefined4 uVar15;
  uint5 uVar16;
  undefined8 in_d3;
  ulong uVar17;
  undefined4 uVar18;
  uint5 uVar19;
  undefined8 in_d4;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  undefined1 auStack_40 [16];
  
  pbVar9 = *(byte **)(param_2 + 0xa8);
  pbVar2 = (byte *)&DAT_002bc31a;
  if (pbVar9 != (byte *)0x0) {
    pbVar2 = pbVar9;
  }
  if (*(int *)(param_2 + 0xb0) < 4) {
LAB_00a750fc:
    uVar6 = 0;
  }
  else {
    bVar3 = pbVar2[3];
    uVar7 = bVar3 | 0x20;
    if (0x19 < bVar3 - 0x41) {
      uVar7 = (uint)bVar3;
    }
    if (uVar7 != 0x2e) goto LAB_00a750fc;
    bVar3 = pbVar2[2];
    uVar7 = bVar3 | 0x20;
    if (0x19 < bVar3 - 0x41) {
      uVar7 = (uint)bVar3;
    }
    if (uVar7 != 0x70) goto LAB_00a750fc;
    bVar3 = pbVar2[1];
    uVar7 = bVar3 | 0x20;
    if (0x19 < bVar3 - 0x41) {
      uVar7 = (uint)bVar3;
    }
    if (uVar7 != 0x69) goto LAB_00a750fc;
    bVar3 = *pbVar2;
    uVar7 = bVar3 | 0x20;
    if (0x19 < bVar3 - 0x41) {
      uVar7 = (uint)bVar3;
    }
    if (uVar7 != 0x73) goto LAB_00a750fc;
    uVar6 = 4;
  }
  FUN_0121c350(auStack_40,(undefined8 *)(param_2 + 0xa8),uVar6,0x7fffffff);
                    /* try { // try from 00a75110 to 00a7511f has its CatchHandler @ 00a7528c */
  FUN_0121cbc8(param_1 + 0x1f8,auStack_40,0,0x7fffffff);
  FUN_0121c4d4(auStack_40);
  iVar5 = *(int *)(param_1 + 0x200);
  lVar12 = (long)iVar5;
  if (iVar5 != 0) {
    lVar10 = *(long *)(param_1 + 0x1f8);
    lVar8 = lVar12;
    if (2 < iVar5 - 1U) {
      uVar1 = (ulong)(iVar5 - 1U) + 1;
      uVar11 = uVar1 & 0x1fffffffc;
      lVar8 = lVar12 - uVar11;
      puVar13 = (undefined1 *)(lVar12 + lVar10 + -2);
      uVar14 = uVar11;
      do {
        uVar14 = uVar14 - 4;
        uVar15 = (undefined4)CONCAT71((int7)((ulong)in_d3 >> 8),puVar13[1]);
        uVar16 = CONCAT14(*puVar13,uVar15);
        uVar17 = CONCAT35((int3)((ulong)in_d3 >> 0x28),uVar16);
        uVar18 = (undefined4)CONCAT71((int7)((ulong)in_d4 >> 8),puVar13[-1]);
        uVar19 = CONCAT14(puVar13[-2],uVar18);
        uVar20 = CONCAT35((int3)((ulong)in_d4 >> 0x28),uVar19);
        uVar21 = (ulong)uVar16 & 0xff000000ff;
        uVar22 = (ulong)uVar19 & 0xff000000ff;
        in_d3 = NEON_rev64(uVar17 ^ (uVar17 ^ (CONCAT44((int)(uVar17 >> 0x20),uVar15) | 0x2000000020
                                              )) &
                                    CONCAT44(-(uint)((int)(uVar21 >> 0x20) - 0x41U < 0x1a),
                                             -(uint)((int)uVar21 - 0x41U < 0x1a)),4);
        in_d4 = NEON_rev64(uVar20 ^ (uVar20 ^ (CONCAT44((int)(uVar20 >> 0x20),uVar18) | 0x2000000020
                                              )) &
                                    CONCAT44(-(uint)((int)(uVar22 >> 0x20) - 0x41U < 0x1a),
                                             -(uint)((int)uVar22 - 0x41U < 0x1a)),4);
        *puVar13 = (char)in_d3;
        puVar13[-2] = (char)in_d4;
        puVar13[1] = (char)((ulong)in_d3 >> 0x20);
        puVar13[-1] = (char)((ulong)in_d4 >> 0x20);
        puVar13 = puVar13 + -4;
      } while (uVar14 != 0);
      if (uVar1 == uVar11) goto LAB_00a75218;
    }
    lVar10 = lVar10 + -1;
    do {
      bVar4 = *(byte *)(lVar10 + lVar8);
      lVar12 = lVar8 + -1;
      bVar3 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        bVar3 = bVar4;
      }
      *(byte *)(lVar10 + lVar8) = bVar3;
      lVar8 = lVar12;
    } while ((int)lVar12 != 0);
  }
LAB_00a75218:
  FUN_0121cbc8(param_1 + 0x1e8,param_2 + 0x58,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x208,param_2 + 0x88,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x218,param_2 + 0x98,0,0x7fffffff);
  lVar12 = param_2 + 0x88;
  if (*(int *)(param_2 + 0x228) != 0) {
    lVar12 = param_2 + 0x220;
  }
  FUN_0121cbc8(param_1 + 0x228,lVar12,0,0x7fffffff);
  return;
}

