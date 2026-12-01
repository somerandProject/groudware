// rea decompile_all
// name: FUN_0093bf30
// address: 0x93bf30
// body: available
// range: 0x93bf30-0x93c0a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0093bf30(long param_1)

{
  uint uVar1;
  uint uVar2;
  long *plVar3;
  uint uVar4;
  ulong uVar5;
  long *plVar6;
  undefined1 auStack_70 [16];
  char *local_60;
  undefined4 local_58;
  
  uVar4 = *(uint *)(param_1 + 0x30);
  if (*(uint *)(param_1 + 0x34) != uVar4) {
    do {
      uVar1 = *(uint *)(param_1 + 0x28);
      uVar2 = 0;
      if (uVar1 != 0) {
        uVar2 = uVar4 / uVar1;
      }
      uVar1 = uVar4 - uVar2 * uVar1;
      uVar5 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3;
      *(uint *)(param_1 + 0x30) = uVar4 + 1;
      plVar6 = *(long **)(*(long *)(param_1 + 0x20) + uVar5);
      *(undefined8 *)(*(long *)(param_1 + 0x20) + uVar5) = 0;
      plVar3 = *(long **)(param_1 + 0x38);
      *(long **)(param_1 + 0x38) = plVar6;
      if (plVar3 != plVar6 && plVar3 != (long *)0x0) {
        (**(code **)(*plVar3 + 8))();
        plVar6 = *(long **)(param_1 + 0x38);
      }
      local_60 = "Request (id: %{}) started : %{}";
      local_58 = 0x1f;
      (**(code **)(*plVar6 + 0x38))(auStack_70,plVar6);
                    /* try { // try from 0093bfdc to 0093bfef has its CatchHandler @ 0093c0a8 */
      FUN_00948cec(param_1,&local_60,plVar6 + 1,auStack_70);
      FUN_0121c4d4(auStack_70);
      uVar5 = (**(code **)(*plVar6 + 0x28))(plVar6,param_1);
      if ((uVar5 & 1) != 0) {
        return;
      }
      plVar3 = *(long **)(param_1 + 0x38);
      local_60 = "Request (id: %{}) failed : %{}";
      local_58 = 0x1e;
      (**(code **)(*plVar3 + 0x38))(auStack_70,plVar3);
                    /* try { // try from 0093c034 to 0093c047 has its CatchHandler @ 0093c0a4 */
      FUN_00948cec(param_1,&local_60,plVar3 + 1,auStack_70);
      FUN_0121c4d4(auStack_70);
      (**(code **)(*plVar3 + 0x30))(plVar3,param_1);
      uVar4 = *(uint *)(param_1 + 0x30);
    } while (*(uint *)(param_1 + 0x34) != uVar4);
  }
  plVar3 = *(long **)(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0x38) = 0;
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 8))();
  }
  return;
}

