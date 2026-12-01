// rea decompile_all
// name: FUN_00d5ea28
// address: 0xd5ea28
// body: available
// range: 0xd5ea28-0xd5ebdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00d5ea28(long param_1,undefined8 *param_2,long *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  uint uVar11;
  undefined4 *puVar12;
  long lVar13;
  long lVar14;
  uint uVar15;
  uint uVar16;
  long lVar17;
  long lVar18;
  int *piVar19;
  ulong uVar20;
  ulong uVar21;
  
  uVar3 = *(uint *)(param_1 + 0x10);
  puVar1 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*param_2;
  }
  if (uVar3 == 0) {
    return 0;
  }
  lVar13 = *param_3;
  uVar20 = 0;
  lVar17 = 0;
  lVar10 = *(long *)(param_1 + 8);
  iVar7 = *(int *)(param_2 + 1);
  uVar4 = *(uint *)(param_3 + 1);
  uVar11 = 0x7fffffff;
LAB_00d5eac0:
  lVar18 = *(long *)(lVar10 + uVar20 * 8);
  puVar12 = *(undefined4 **)(lVar18 + 0x28);
  puVar2 = &DAT_002bc31a;
  if (puVar12 != (undefined4 *)0x0) {
    puVar2 = puVar12;
  }
  if (iVar7 <= *(int *)(lVar18 + 0x30)) {
    lVar14 = (long)iVar7;
    do {
      if (lVar14 == 0) {
        if ((*(int *)(lVar18 + 0x30) == iVar7) || (*(char *)((long)puVar12 + (long)iVar7) == '/')) {
          if (uVar4 != 0) {
            uVar21 = 0;
            iVar8 = *(int *)(lVar18 + 0x40);
            piVar19 = (int *)(lVar13 + 0x38);
            puVar2 = &DAT_002bc31a;
            if (*(undefined4 **)(lVar18 + 0x38) != (undefined4 *)0x0) {
              puVar2 = *(undefined4 **)(lVar18 + 0x38);
            }
            goto LAB_00d5eb6c;
          }
          uVar21 = 0;
          goto LAB_00d5ea98;
        }
        break;
      }
      bVar5 = *(byte *)((long)puVar2 + lVar14 + -1);
      bVar6 = *(byte *)((long)puVar1 + lVar14 + -1);
      lVar14 = lVar14 + -1;
      uVar15 = bVar5 | 0x20;
      if (0x19 < bVar5 - 0x41) {
        uVar15 = (uint)bVar5;
      }
      uVar16 = bVar6 | 0x20;
      if (0x19 < bVar6 - 0x41) {
        uVar16 = (uint)bVar6;
      }
    } while (uVar15 == uVar16);
  }
  goto LAB_00d5eab4;
  while( true ) {
    uVar21 = uVar21 + 1;
    piVar19 = piVar19 + 0x12;
    if (uVar4 == uVar21) break;
LAB_00d5eb6c:
    puVar12 = &DAT_002bc31a;
    if (*(undefined4 **)(piVar19 + -2) != (undefined4 *)0x0) {
      puVar12 = *(undefined4 **)(piVar19 + -2);
    }
    if ((*piVar19 == iVar8) &&
       ((iVar8 == 0 || (iVar9 = memcmp(puVar12,puVar2,(long)iVar8), iVar9 == 0))))
    goto LAB_00d5ea98;
  }
LAB_00d5eab4:
  uVar20 = uVar20 + 1;
  if (uVar20 == uVar3) {
    return lVar17;
  }
  goto LAB_00d5eac0;
LAB_00d5ea98:
  uVar15 = (uint)uVar21;
  if (uVar15 == uVar4 || (int)uVar11 <= (int)uVar15) {
    lVar18 = lVar17;
    uVar15 = uVar11;
  }
  uVar11 = uVar15;
  lVar17 = lVar18;
  goto LAB_00d5eab4;
}

