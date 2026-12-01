// rea decompile_all
// name: FUN_00b006e8
// address: 0xb006e8
// body: available
// range: 0xb006e8-0xb0083f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00b006e8(long param_1,long *param_2,undefined8 param_3)

{
  ulong uVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined1 *puVar10;
  ulong uVar11;
  undefined4 uVar12;
  uint5 uVar13;
  undefined8 in_d3;
  ulong uVar14;
  undefined4 uVar15;
  uint5 uVar16;
  undefined8 in_d4;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  
  iVar5 = (int)param_2[1];
  lVar9 = (long)iVar5;
  if (iVar5 != 0) {
    lVar7 = *param_2;
    lVar6 = lVar9;
    if (2 < iVar5 - 1U) {
      uVar1 = (ulong)(iVar5 - 1U) + 1;
      uVar8 = uVar1 & 0x1fffffffc;
      lVar6 = lVar9 - uVar8;
      puVar10 = (undefined1 *)(lVar9 + lVar7 + -2);
      uVar11 = uVar8;
      do {
        uVar11 = uVar11 - 4;
        uVar12 = (undefined4)CONCAT71((int7)((ulong)in_d3 >> 8),puVar10[1]);
        uVar13 = CONCAT14(*puVar10,uVar12);
        uVar14 = CONCAT35((int3)((ulong)in_d3 >> 0x28),uVar13);
        uVar15 = (undefined4)CONCAT71((int7)((ulong)in_d4 >> 8),puVar10[-1]);
        uVar16 = CONCAT14(puVar10[-2],uVar15);
        uVar17 = CONCAT35((int3)((ulong)in_d4 >> 0x28),uVar16);
        uVar18 = (ulong)uVar13 & 0xff000000ff;
        uVar19 = (ulong)uVar16 & 0xff000000ff;
        in_d3 = NEON_rev64(uVar14 ^ (uVar14 ^ (CONCAT44((int)(uVar14 >> 0x20),uVar12) | 0x2000000020
                                              )) &
                                    CONCAT44(-(uint)((int)(uVar18 >> 0x20) - 0x41U < 0x1a),
                                             -(uint)((int)uVar18 - 0x41U < 0x1a)),4);
        in_d4 = NEON_rev64(uVar17 ^ (uVar17 ^ (CONCAT44((int)(uVar17 >> 0x20),uVar15) | 0x2000000020
                                              )) &
                                    CONCAT44(-(uint)((int)(uVar19 >> 0x20) - 0x41U < 0x1a),
                                             -(uint)((int)uVar19 - 0x41U < 0x1a)),4);
        *puVar10 = (char)in_d3;
        puVar10[-2] = (char)in_d4;
        puVar10[1] = (char)((ulong)in_d3 >> 0x20);
        puVar10[-1] = (char)((ulong)in_d4 >> 0x20);
        puVar10 = puVar10 + -4;
      } while (uVar11 != 0);
      if (uVar1 == uVar8) goto LAB_00b007ec;
    }
    lVar7 = lVar7 + -1;
    do {
      bVar3 = *(byte *)(lVar7 + lVar6);
      lVar9 = lVar6 + -1;
      bVar2 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        bVar2 = bVar3;
      }
      *(byte *)(lVar7 + lVar6) = bVar2;
      lVar6 = lVar9;
    } while ((int)lVar9 != 0);
  }
LAB_00b007ec:
  iVar5 = FUN_00b02cf8(param_1 + 0x10);
  lVar9 = *(long *)(param_1 + 0x10) + (long)iVar5 * 0x20;
  if (iVar5 == *(int *)(param_1 + 0x18)) {
    bVar4 = false;
  }
  else {
    iVar5 = FUN_008cd878(lVar9 + 0x10,param_3);
    bVar4 = iVar5 != *(int *)(lVar9 + 0x18);
  }
  return bVar4;
}

