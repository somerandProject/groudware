// rea decompile_all
// name: FUN_00da649c
// address: 0xda649c
// body: available
// range: 0xda649c-0xda659f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00da649c(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  
  iVar6 = (int)param_1[1];
  lVar14 = (long)iVar6;
  if (iVar6 == (int)param_2[1]) {
    if (iVar6 == 0) {
      uVar7 = 1;
    }
    else {
      lVar15 = *param_1;
      lVar16 = *param_2;
      do {
        lVar14 = lVar14 + -1;
        lVar8 = lVar14 * 0x20;
        puVar1 = (undefined8 *)(lVar16 + lVar8);
        puVar2 = (undefined8 *)(lVar15 + lVar8);
        puVar10 = (undefined4 *)*puVar1;
        puVar12 = (undefined4 *)*puVar2;
        iVar6 = *(int *)(puVar1 + 1);
        lVar9 = (long)iVar6;
        puVar3 = &DAT_002bc31a;
        if (puVar10 != (undefined4 *)0x0) {
          puVar3 = puVar10;
        }
        puVar10 = &DAT_002bc31a;
        if (puVar12 != (undefined4 *)0x0) {
          puVar10 = puVar12;
        }
        if (iVar6 != *(int *)(puVar2 + 1)) goto LAB_00da6584;
        while (lVar9 != 0) {
          bVar4 = *(byte *)((long)puVar3 + lVar9 + -1);
          bVar5 = *(byte *)((long)puVar10 + lVar9 + -1);
          lVar9 = lVar9 + -1;
          uVar11 = bVar4 | 0x20;
          if (0x19 < bVar4 - 0x41) {
            uVar11 = (uint)bVar4;
          }
          uVar13 = bVar5 | 0x20;
          if (0x19 < bVar5 - 0x41) {
            uVar13 = (uint)bVar5;
          }
          if (uVar11 != uVar13) goto LAB_00da6584;
        }
        lVar9 = lVar15 + lVar8;
        lVar8 = lVar16 + lVar8;
        iVar6 = *(int *)(lVar9 + 0x18);
        if ((iVar6 != *(int *)(lVar8 + 0x18)) ||
           ((iVar6 != 0 &&
            (iVar6 = memcmp(*(void **)(lVar9 + 0x10),*(void **)(lVar8 + 0x10),(long)iVar6),
            iVar6 != 0)))) goto LAB_00da6584;
        uVar7 = 1;
      } while ((int)lVar14 != 0);
    }
  }
  else {
LAB_00da6584:
    uVar7 = 0;
  }
  return uVar7;
}

