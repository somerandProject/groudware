// rea decompile_all
// name: FUN_011ee2f8
// address: 0x11ee2f8
// body: available
// range: 0x11ee2f8-0x11ee3cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_011ee2f8(undefined8 *param_1,long param_2,uint param_3)

{
  bool bVar1;
  long *plVar2;
  undefined4 *puVar3;
  ulong uVar4;
  long local_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  long local_b0;
  int local_a8;
  undefined1 auStack_a0 [112];
  
  FUN_0108d24c(auStack_a0);
  if (param_3 != 0) {
    uVar4 = (ulong)param_3;
    puVar3 = (undefined4 *)(param_2 + 8);
    do {
      local_c0 = *(long *)(puVar3 + -2);
      local_b8 = *puVar3;
      FUN_01084f04(auStack_a0,&local_c0);
      uVar4 = uVar4 - 1;
      puVar3 = puVar3 + 4;
    } while (uVar4 != 0);
  }
  FUN_0108d3b4(&local_c0,auStack_a0);
  if (*(int *)(param_1 + 1) == 0x1c) {
    plVar2 = (long *)*param_1;
    bVar1 = (*plVar2 == local_c0 && plVar2[1] == CONCAT44(uStack_b4,local_b8)) &&
            (plVar2[2] == local_b0 && (int)plVar2[3] == local_a8);
  }
  else {
    bVar1 = false;
  }
  FUN_0108d330(auStack_a0);
  return bVar1;
}

