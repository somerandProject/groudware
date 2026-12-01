// rea decompile_all
// name: FUN_012093a0
// address: 0x12093a0
// body: available
// range: 0x12093a0-0x120955f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_012093a0(undefined8 *param_1,long *param_2)

{
  ulong uVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  undefined1 *puVar11;
  ulong uVar12;
  int iVar13;
  uint5 uVar14;
  undefined8 in_d4;
  ulong uVar15;
  uint5 uVar16;
  undefined8 in_d5;
  undefined8 uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  undefined4 *local_50;
  undefined4 local_48;
  undefined4 *local_40;
  undefined4 local_38;
  
  local_38 = *(undefined4 *)(param_1 + 1);
  local_40 = &DAT_002bc31a;
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    local_40 = (undefined4 *)*param_1;
  }
  uVar5 = FUN_0121d03c(param_2,&local_40);
  FUN_0121d138(uVar5,0x20,1);
  local_48 = *(undefined4 *)(param_1 + 3);
  uVar4 = *(uint *)(param_2 + 1);
  local_50 = &DAT_002bc31a;
  if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
    local_50 = (undefined4 *)param_1[2];
  }
  FUN_0121d03c(param_2,&local_50);
  iVar8 = (int)param_2[1];
  lVar6 = (long)iVar8 - (long)(int)uVar4;
  if ((int)lVar6 == 0) goto LAB_01209518;
  lVar7 = *param_2;
  if (iVar8 + ~uVar4 < 3) {
LAB_012094e8:
    lVar7 = (int)uVar4 + lVar7 + -1;
    do {
      bVar3 = *(byte *)(lVar7 + lVar6);
      lVar10 = lVar6 + -1;
      bVar2 = bVar3 ^ 0x20;
      if (0x19 < bVar3 - 0x61) {
        bVar2 = bVar3;
      }
      *(byte *)(lVar7 + lVar6) = bVar2;
      lVar6 = lVar10;
    } while ((int)lVar10 != 0);
  }
  else {
    uVar1 = (ulong)(iVar8 + ~uVar4) + 1;
    uVar9 = uVar1 & 0x1fffffffc;
    lVar6 = lVar6 - uVar9;
    puVar11 = (undefined1 *)(iVar8 + lVar7 + -2);
    uVar12 = uVar9;
    do {
      uVar12 = uVar12 - 4;
      uVar5 = CONCAT71((int7)((ulong)in_d4 >> 8),puVar11[1]);
      uVar17 = CONCAT71((int7)((ulong)in_d5 >> 8),puVar11[-1]);
      uVar14 = CONCAT14(*puVar11,(int)uVar5);
      uVar15 = CONCAT35((int3)((ulong)in_d4 >> 0x28),uVar14);
      uVar16 = CONCAT14(puVar11[-2],(int)uVar17);
      uVar18 = CONCAT35((int3)((ulong)in_d5 >> 0x28),uVar16);
      uVar19 = (ulong)uVar14 & 0xff000000ff;
      uVar20 = (ulong)uVar16 & 0xff000000ff;
      in_d4 = NEON_rev64(uVar15 ^ (uVar15 ^ CONCAT17((char)((ulong)in_d4 >> 0x38),
                                                     CONCAT16((char)((ulong)in_d4 >> 0x30),
                                                              CONCAT15((char)((ulong)in_d4 >> 0x28),
                                                                       CONCAT14(*puVar11,CONCAT13((
                                                  char)((ulong)in_d4 >> 0x18),
                                                  CONCAT12((char)((ulong)in_d4 >> 0x10),(short)uVar5
                                                          )))))) ^ 0x2000000020) &
                                  CONCAT44(-(uint)((int)(uVar19 >> 0x20) - 0x61U < 0x1a),
                                           -(uint)((int)uVar19 - 0x61U < 0x1a)),4);
      in_d5 = NEON_rev64(uVar18 ^ (uVar18 ^ CONCAT17((char)((ulong)in_d5 >> 0x38),
                                                     CONCAT16((char)((ulong)in_d5 >> 0x30),
                                                              CONCAT15((char)((ulong)in_d5 >> 0x28),
                                                                       CONCAT14(puVar11[-2],
                                                                                CONCAT13((char)((
                                                  ulong)in_d5 >> 0x18),
                                                  CONCAT12((char)((ulong)in_d5 >> 0x10),
                                                           (short)uVar17)))))) ^ 0x2000000020) &
                                  CONCAT44(-(uint)((int)(uVar20 >> 0x20) - 0x61U < 0x1a),
                                           -(uint)((int)uVar20 - 0x61U < 0x1a)),4);
      *puVar11 = (char)in_d4;
      puVar11[-2] = (char)in_d5;
      puVar11[1] = (char)((ulong)in_d4 >> 0x20);
      puVar11[-1] = (char)((ulong)in_d5 >> 0x20);
      puVar11 = puVar11 + -4;
    } while (uVar12 != 0);
    if (uVar1 != uVar9) goto LAB_012094e8;
  }
  iVar8 = (int)param_2[1];
LAB_01209518:
  iVar13 = uVar4 + 2;
  if (iVar13 < iVar8) {
    do {
      FUN_0121dcc0(param_2,iVar13,0x3a,1);
      iVar13 = iVar13 + 3;
    } while (iVar13 < (int)param_2[1]);
  }
  return param_2;
}

