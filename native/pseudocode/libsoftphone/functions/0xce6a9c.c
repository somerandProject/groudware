// rea decompile_all
// name: FUN_00ce6a9c
// address: 0xce6a9c
// body: available
// range: 0xce6a9c-0xce6bcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00ce6a9c(long param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  byte bVar3;
  byte bVar4;
  long lVar5;
  undefined8 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  undefined *local_60;
  undefined4 local_58;
  
  iVar11 = *(int *)(param_1 + 0x18);
  lVar12 = (long)iVar11;
  do {
    if (iVar11 == 0) {
      return 1;
    }
    lVar12 = lVar12 + -1;
    puVar6 = *(undefined8 **)(*(long *)(param_1 + 0x10) + lVar12 * 8);
    piVar7 = (int *)*puVar6;
    if ((piVar7[-1] == 7) && (*piVar7 == 0x723a7063 && *(int *)((long)piVar7 + 3) == 0x656c7572)) {
      local_60 = &DAT_00286a4e;
      local_58 = 2;
      lVar5 = FUN_008f6710(puVar6 + 4,&local_60);
      puVar8 = *(undefined4 **)(lVar5 + 8);
      lVar5 = (long)(int)puVar8[-1];
      puVar1 = &DAT_002bc31a;
      if (puVar8 != (undefined4 *)0x0) {
        puVar1 = puVar8;
      }
      puVar2 = &DAT_002bc31a;
      if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
        puVar2 = (undefined4 *)*param_2;
      }
      if (puVar8[-1] == *(int *)(param_2 + 1)) {
        do {
          if (lVar5 == 0) {
            return 0;
          }
          bVar3 = *(byte *)((long)puVar1 + lVar5 + -1);
          bVar4 = *(byte *)((long)puVar2 + lVar5 + -1);
          lVar5 = lVar5 + -1;
          uVar9 = bVar3 | 0x20;
          if (0x19 < bVar3 - 0x41) {
            uVar9 = (uint)bVar3;
          }
          uVar10 = bVar4 | 0x20;
          if (0x19 < bVar4 - 0x41) {
            uVar10 = (uint)bVar4;
          }
        } while (uVar9 == uVar10);
      }
    }
    iVar11 = (int)lVar12;
  } while( true );
}

