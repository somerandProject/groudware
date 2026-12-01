// rea decompile_all
// name: FUN_00cd1fe4
// address: 0xcd1fe4
// body: available
// range: 0xcd1fe4-0xcd20bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00cd1fe4(long *param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long local_60;
  uint local_58;
  
  iVar4 = (int)param_1[1];
  iVar1 = *(int *)((long)param_1 + 0xc);
  local_58 = *(uint *)(param_2 + 1);
  uVar3 = (ulong)local_58;
  *(undefined4 *)(param_2 + 1) = 0;
  local_60 = *param_2;
  *param_2 = 0;
  if (iVar1 - iVar4 < (int)local_58) {
    FUN_00cd20f4(param_1,&local_60);
  }
  else if (local_58 != 0) {
    lVar2 = local_60 + 8;
    do {
      lVar6 = *(long *)(lVar2 + -8);
      lVar7 = *param_1;
      if (*(int *)(lVar6 + -4) != 0) {
        FUN_013a0a00(1,lVar6 + -8);
      }
      plVar5 = (long *)(lVar7 + (long)iVar4 * 0x18);
      *plVar5 = lVar6;
                    /* try { // try from 00cd2074 to 00cd2083 has its CatchHandler @ 00cd20bc */
      FUN_0121c350(plVar5 + 1,lVar2,0,0x7fffffff);
      uVar3 = uVar3 - 1;
      lVar2 = lVar2 + 0x18;
      iVar4 = (int)param_1[1] + 1;
      *(int *)(param_1 + 1) = iVar4;
    } while (uVar3 != 0);
  }
  return param_1;
}

