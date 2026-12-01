// rea decompile_all
// name: FUN_0074c630
// address: 0x74c630
// body: available
// range: 0x74c630-0x74c76f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0074c630(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  undefined **local_a8;
  undefined8 uStack_a0;
  undefined8 *local_70;
  undefined1 auStack_60 [16];
  long local_50;
  int local_48;
  long *local_28;
  
  lVar3 = FUN_00c52b58();
  plVar4 = *(long **)(*(long *)(lVar3 + 0x18) + 8);
  (**(code **)(*plVar4 + 0x28))(&local_50,plVar4,param_2);
  local_a8 = &PTR_FUN_013a97c0;
  uStack_a0 = 0;
                    /* try { // try from 0074c680 to 0074c68b has its CatchHandler @ 0074c770 */
  FUN_0066d0b4(param_1,local_48,&local_a8);
  FUN_0126cb58(&local_a8);
  if (0 < local_48) {
    uVar5 = 0;
    do {
      local_28 = *(long **)(local_50 + uVar5 * 8);
      if (local_28 != (long *)0x0) {
        *(int *)((long)local_28 + 0xa4) = *(int *)((long)local_28 + 0xa4) + 1;
      }
                    /* try { // try from 0074c6e4 to 0074c6ef has its CatchHandler @ 0074c794 */
      FUN_006b6058(&local_a8,&local_28);
                    /* try { // try from 0074c6f0 to 0074c6ff has its CatchHandler @ 0074c780 */
      FUN_0066d1c8(param_1,uVar5 & 0xffffffff,&local_a8);
      local_70 = &DAT_013a97e0;
      FUN_0126cb58(auStack_60);
      plVar4 = local_28;
      if (local_28 != (long *)0x0) {
        if ((int)local_28[0x14] - 1U < 2) {
                    /* try { // try from 0074c724 to 0074c72b has its CatchHandler @ 0074c77c */
          FUN_0096ea60(local_28);
        }
        iVar1 = *(int *)((long)plVar4 + 0xa4);
        iVar2 = iVar1 + -1;
        *(int *)((long)plVar4 + 0xa4) = iVar2;
        if (iVar2 == 0 || iVar1 < 1) {
          (**(code **)(*plVar4 + 8))(plVar4);
        }
      }
      uVar5 = uVar5 + 1;
    } while ((long)uVar5 < (long)local_48);
  }
  FUN_00661b88(&local_50);
  return;
}

