// rea decompile_all
// name: FUN_00c63824
// address: 0xc63824
// body: available
// range: 0xc63824-0xc6395b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c63824(long param_1)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  undefined8 *puVar6;
  long *local_58;
  undefined **local_50;
  undefined4 local_48;
  
  plVar4 = *(long **)(param_1 + 0x60);
  if (plVar4 != (long *)0x0) {
    *(int *)((long)plVar4 + 0xa4) = *(int *)((long)plVar4 + 0xa4) + 1;
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    lVar5 = (long)*(int *)(param_1 + 0x38) * 0x38;
    puVar6 = (undefined8 *)(*(long *)(param_1 + 0x30) + 0x30);
    do {
      local_48 = *(undefined4 *)(param_1 + 0x70);
      if (plVar4 != (long *)0x0) {
        *(int *)((long)plVar4 + 0xa4) = *(int *)((long)plVar4 + 0xa4) + 1;
      }
      local_50 = &PTR_LAB_013ab5f0;
                    /* try { // try from 00c638b8 to 00c638c3 has its CatchHandler @ 00c63964 */
      local_58 = plVar4;
      (*(code *)**(undefined8 **)*puVar6)((undefined8 *)*puVar6,&local_50,&local_58);
      plVar3 = local_58;
      if (local_58 != (long *)0x0) {
        if ((int)local_58[0x14] - 1U < 2) {
                    /* try { // try from 00c638dc to 00c638e3 has its CatchHandler @ 00c63960 */
          FUN_0096ea60(local_58);
        }
        iVar1 = *(int *)((long)plVar3 + 0xa4);
        iVar2 = iVar1 + -1;
        *(int *)((long)plVar3 + 0xa4) = iVar2;
        if (iVar2 == 0 || iVar1 < 1) {
          (**(code **)(*plVar3 + 8))(plVar3);
        }
      }
      lVar5 = lVar5 + -0x38;
      puVar6 = puVar6 + 7;
    } while (lVar5 != 0);
  }
  if (plVar4 != (long *)0x0) {
    if ((int)plVar4[0x14] - 1U < 2) {
                    /* try { // try from 00c6391c to 00c63923 has its CatchHandler @ 00c6395c */
      FUN_0096ea60(plVar4);
    }
    iVar1 = *(int *)((long)plVar4 + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)plVar4 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
  return;
}

