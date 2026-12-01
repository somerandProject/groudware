// rea decompile_all
// name: FUN_00c62e94
// address: 0xc62e94
// body: available
// range: 0xc62e94-0xc62fc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00c62e94(long *param_1,ulong *param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  ulong local_58 [4];
  undefined7 uStack_38;
  undefined1 local_31;
  undefined7 uStack_30;
  long *local_28;
  
  uVar1 = *(uint *)(param_1 + 1);
  local_58[0] = *param_2;
  if ((int)uVar1 < 1) {
    uVar5 = 0;
    if (uVar1 != 0) goto LAB_00c62f0c;
  }
  else {
    uVar5 = 0;
    uVar4 = uVar1;
    do {
      uVar2 = uVar4 >> 1;
      if (*(ulong *)(*param_1 + (long)(int)(uVar2 + uVar5) * 0x38) < local_58[0]) {
        uVar5 = uVar2 + uVar5 + 1;
        uVar2 = uVar4 + ~uVar2;
      }
      uVar4 = uVar2;
    } while (0 < (int)uVar2);
    if (uVar5 != uVar1) {
LAB_00c62f0c:
      lVar3 = *param_1;
      if (*(ulong *)(lVar3 + (long)(int)uVar5 * 0x38) == local_58[0]) goto LAB_00c62f9c;
    }
  }
  local_28 = (long *)0x0;
  local_58[2] = 0;
  local_58[1] = 0;
  uStack_38 = 0;
  local_58[3] = 0;
  local_31 = 0;
  uStack_30 = 0;
  if ((int)uVar1 < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00c62f50 to 00c62f7b has its CatchHandler @ 00c62fc8 */
    FUN_00c67ff8(param_1,uVar5,0,local_58);
  }
  else {
    FUN_00c68340(param_1,uVar5,0,local_58);
  }
  if (local_28 != (long *)0x0) {
                    /* try { // try from 00c62f94 to 00c62f97 has its CatchHandler @ 00c62fc4 */
    (**(code **)(*local_28 + 0x18))(local_28,local_58 + 1);
  }
  lVar3 = *param_1;
LAB_00c62f9c:
  return lVar3 + (long)(int)uVar5 * 0x38 + 8;
}

