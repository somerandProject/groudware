// rea decompile_all
// name: FUN_0122b744
// address: 0x122b744
// body: available
// range: 0x122b744-0x122b887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0122b744(long *param_1,undefined8 *param_2)

{
  undefined4 *__s1;
  uint uVar1;
  bool bVar2;
  int iVar3;
  void *pvVar4;
  undefined4 *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  
  uVar1 = *(uint *)(param_1 + 1);
  uVar14 = (ulong)uVar1;
  if (uVar1 == 0) {
    iVar3 = 0;
  }
  else {
    puVar10 = (undefined8 *)*param_1;
    uVar15 = 0;
    pvVar4 = (void *)*param_2;
    iVar8 = *(int *)(param_2 + 1);
    puVar12 = puVar10;
    do {
      puVar7 = (undefined8 *)*puVar12;
      puVar5 = (undefined4 *)*puVar7;
      __s1 = &DAT_002bc31a;
      if (puVar5 != (undefined4 *)0x0) {
        __s1 = puVar5;
      }
      if ((puVar5[-1] != iVar8) ||
         ((iVar8 != 0 && (iVar3 = memcmp(__s1,pvVar4,(long)iVar8), iVar3 != 0)))) {
        uVar6 = -(uVar15 >> 0x1f) & 0xfffffff800000000 | uVar15 << 3;
        *puVar12 = 0;
        uVar15 = (ulong)((int)uVar15 + 1);
        puVar9 = *(undefined8 **)((long)puVar10 + uVar6);
        *(undefined8 **)((long)puVar10 + uVar6) = puVar7;
        if ((puVar9 != puVar7) && (puVar9 != (undefined8 *)0x0)) {
          FUN_0122c6f4(puVar9);
          operator_delete(puVar9);
        }
      }
      iVar3 = (int)uVar15;
      uVar14 = uVar14 - 1;
      puVar12 = puVar12 + 1;
    } while (uVar14 != 0);
  }
  if (uVar1 - iVar3 != 0) {
    iVar8 = iVar3 - uVar1;
    do {
      lVar13 = *param_1;
      lVar11 = (long)(int)param_1[1] + -1;
      pvVar4 = *(void **)(lVar13 + lVar11 * 8);
      *(int *)(param_1 + 1) = (int)lVar11;
      if (pvVar4 != (void *)0x0) {
        FUN_0122c6f4(pvVar4);
        operator_delete(pvVar4);
      }
      bVar2 = iVar8 != -1;
      iVar8 = iVar8 + 1;
      *(undefined8 *)(lVar13 + lVar11 * 8) = 0xffffffffffffffff;
    } while (bVar2);
  }
  return uVar1 - iVar3;
}

