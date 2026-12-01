// rea decompile_all
// name: FUN_0076a840
// address: 0x76a840
// body: available
// range: 0x76a840-0x76a95b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0076a840(undefined8 param_1)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  undefined4 *local_c0;
  undefined4 local_b8;
  undefined **local_b0;
  undefined8 uStack_a8;
  undefined8 *local_80;
  undefined1 auStack_70 [16];
  undefined4 *local_60;
  undefined4 local_58;
  
  lVar2 = FUN_00c52b58();
  plVar3 = (long *)(**(code **)(**(long **)(lVar2 + 0x20) + 0x10))();
  lVar2 = *plVar3;
  uVar1 = *(uint *)(plVar3 + 1);
  local_b0 = &PTR_FUN_013a97c0;
  uStack_a8 = 0;
                    /* try { // try from 0076a888 to 0076a897 has its CatchHandler @ 0076a95c */
  FUN_00772854(param_1,(ulong)uVar1,&local_b0);
  FUN_0126cb58(&local_b0);
  if (uVar1 != 0) {
    uVar4 = 0;
    do {
                    /* try { // try from 0076a8c8 to 0076a8db has its CatchHandler @ 0076a99c */
      FUN_0121c350(&local_c0,lVar2,0,0x7fffffff);
      local_60 = &DAT_002bc31a;
      if (local_c0 != (undefined4 *)0x0) {
        local_60 = local_c0;
      }
      local_58 = local_b8;
                    /* try { // try from 0076a8f4 to 0076a8ff has its CatchHandler @ 0076a98c */
      FUN_00678eb4(&local_b0,&local_60);
                    /* try { // try from 0076a900 to 0076a90f has its CatchHandler @ 0076a968 */
      FUN_00772968(param_1,uVar4 & 0xffffffff,&local_b0);
      FUN_012c2f94(&local_b0,&PTR_PTR_013ac1b8);
      local_80 = &DAT_013a97e0;
      FUN_0126cb58(auStack_70);
      FUN_0121c4d4(&local_c0);
      uVar4 = uVar4 + 1;
      lVar2 = lVar2 + 0x10;
    } while (uVar1 != uVar4);
  }
  return;
}

