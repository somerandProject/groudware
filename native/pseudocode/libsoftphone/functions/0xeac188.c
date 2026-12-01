// rea decompile_all
// name: FUN_00eac188
// address: 0xeac188
// body: available
// range: 0xeac188-0xeac2bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00eac188(long param_1,long *param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  byte bVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  ulong uVar11;
  undefined *local_60;
  undefined4 local_58;
  
  iVar10 = *(int *)(param_1 + 0x18);
  uVar11 = (ulong)iVar10;
  while (iVar10 != 0) {
    uVar11 = uVar11 - 1;
    plVar5 = *(long **)(*(long *)(param_1 + 0x10) + uVar11 * 8);
    plVar6 = (long *)*plVar5;
    if ((*(int *)((long)plVar6 + -4) == 0xb) &&
       (*plVar6 == 0x693a726574736f72 && *(long *)((long)plVar6 + 3) == 0x6d6574693a726574)) {
      local_60 = &DAT_00282e3d;
      local_58 = 3;
      lVar4 = FUN_008f6710(plVar5 + 4,&local_60);
      puVar7 = *(undefined4 **)(lVar4 + 8);
      lVar4 = (long)(int)puVar7[-1];
      puVar1 = &DAT_002bc31a;
      if (puVar7 != (undefined4 *)0x0) {
        puVar1 = puVar7;
      }
      if (puVar7[-1] == (int)param_2[1]) {
        do {
          if (lVar4 == 0) goto LAB_00eac2a0;
          bVar2 = *(byte *)((long)puVar1 + lVar4 + -1);
          bVar3 = *(byte *)(*param_2 + -1 + lVar4);
          lVar4 = lVar4 + -1;
          uVar8 = bVar2 | 0x20;
          if (0x19 < bVar2 - 0x41) {
            uVar8 = (uint)bVar2;
          }
          uVar9 = bVar3 | 0x20;
          if (0x19 < bVar3 - 0x41) {
            uVar9 = (uint)bVar3;
          }
        } while (uVar8 == uVar9);
      }
    }
    iVar10 = (int)uVar11;
  }
  uVar11 = (ulong)*(uint *)(param_1 + 0x18);
LAB_00eac2a0:
  return uVar11 & 0xffffffff;
}

