// rea decompile_all
// name: FUN_00de4450
// address: 0xde4450
// body: available
// range: 0xde4450-0xde45af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00de4450(long param_1,long *param_2)

{
  ulong uVar1;
  byte bVar2;
  undefined4 *__s1;
  undefined4 *__s2;
  byte bVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined1 *puVar9;
  ulong uVar10;
  undefined4 uVar11;
  uint5 uVar12;
  undefined8 in_d3;
  ulong uVar13;
  undefined4 uVar14;
  uint5 uVar15;
  undefined8 in_d4;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  
  iVar4 = (int)param_2[1];
  lVar8 = (long)iVar4;
  if (iVar4 != 0) {
    lVar6 = *param_2;
    lVar5 = lVar8;
    if (2 < iVar4 - 1U) {
      uVar1 = (ulong)(iVar4 - 1U) + 1;
      uVar7 = uVar1 & 0x1fffffffc;
      lVar5 = lVar8 - uVar7;
      puVar9 = (undefined1 *)(lVar8 + lVar6 + -2);
      uVar10 = uVar7;
      do {
        uVar10 = uVar10 - 4;
        uVar11 = (undefined4)CONCAT71((int7)((ulong)in_d3 >> 8),puVar9[1]);
        uVar12 = CONCAT14(*puVar9,uVar11);
        uVar13 = CONCAT35((int3)((ulong)in_d3 >> 0x28),uVar12);
        uVar14 = (undefined4)CONCAT71((int7)((ulong)in_d4 >> 8),puVar9[-1]);
        uVar15 = CONCAT14(puVar9[-2],uVar14);
        uVar16 = CONCAT35((int3)((ulong)in_d4 >> 0x28),uVar15);
        uVar17 = (ulong)uVar12 & 0xff000000ff;
        uVar18 = (ulong)uVar15 & 0xff000000ff;
        in_d3 = NEON_rev64(uVar13 ^ (uVar13 ^ (CONCAT44((int)(uVar13 >> 0x20),uVar11) | 0x2000000020
                                              )) &
                                    CONCAT44(-(uint)((int)(uVar17 >> 0x20) - 0x41U < 0x1a),
                                             -(uint)((int)uVar17 - 0x41U < 0x1a)),4);
        in_d4 = NEON_rev64(uVar16 ^ (uVar16 ^ (CONCAT44((int)(uVar16 >> 0x20),uVar14) | 0x2000000020
                                              )) &
                                    CONCAT44(-(uint)((int)(uVar18 >> 0x20) - 0x41U < 0x1a),
                                             -(uint)((int)uVar18 - 0x41U < 0x1a)),4);
        *puVar9 = (char)in_d3;
        puVar9[-2] = (char)in_d4;
        puVar9[1] = (char)((ulong)in_d3 >> 0x20);
        puVar9[-1] = (char)((ulong)in_d4 >> 0x20);
        puVar9 = puVar9 + -4;
      } while (uVar10 != 0);
      if (uVar1 == uVar7) goto LAB_00de4548;
    }
    lVar6 = lVar6 + -1;
    do {
      bVar3 = *(byte *)(lVar6 + lVar5);
      lVar8 = lVar5 + -1;
      bVar2 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        bVar2 = bVar3;
      }
      *(byte *)(lVar6 + lVar5) = bVar2;
      lVar5 = lVar8;
    } while ((int)lVar8 != 0);
  }
LAB_00de4548:
  lVar8 = *(long *)(param_1 + 0xa0);
  if (lVar8 != 0) {
    iVar4 = *(int *)(lVar8 + 0x10);
    __s1 = &DAT_002bc31a;
    if (*(undefined4 **)(lVar8 + 8) != (undefined4 *)0x0) {
      __s1 = *(undefined4 **)(lVar8 + 8);
    }
    __s2 = &DAT_002bc31a;
    if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
      __s2 = (undefined4 *)*param_2;
    }
    if (iVar4 == (int)param_2[1]) {
      if (iVar4 == 0) {
        return true;
      }
      iVar4 = memcmp(__s1,__s2,(long)iVar4);
      return iVar4 == 0;
    }
  }
  return false;
}

