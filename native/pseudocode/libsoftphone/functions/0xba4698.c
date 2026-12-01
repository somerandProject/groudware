// rea decompile_all
// name: FUN_00ba4698
// address: 0xba4698
// body: available
// range: 0xba4698-0xba482b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ba4698(long param_1,long param_2,uint param_3)

{
  long *plVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  char *local_40;
  undefined4 local_38;
  
  plVar1 = (long *)(param_2 + 0x10);
  local_40 = "prefKeys";
  local_38 = 8;
  uVar2 = FUN_0122bc3c(plVar1,&local_40,0xffffffff);
  if ((int)uVar2 < 0) {
LAB_00ba46ec:
    lVar4 = FUN_0122c33c();
  }
  else {
    lVar4 = *(long *)(*plVar1 + (ulong)uVar2 * 8);
    if (lVar4 == 0) goto LAB_00ba46ec;
  }
  FUN_00baa7b0(param_1,lVar4,param_3 & 1);
  local_38 = 6;
  local_40 = "addons";
  uVar2 = FUN_0122bc3c(plVar1,&local_40,0xffffffff);
  if ((int)uVar2 < 0) {
LAB_00ba4734:
    lVar4 = FUN_0122c33c();
  }
  else {
    lVar4 = *(long *)(*plVar1 + (ulong)uVar2 * 8);
    if (lVar4 == 0) goto LAB_00ba4734;
  }
  FUN_00bab1e8(param_1,lVar4);
  local_38 = 9;
  local_40 = "rewriting";
  uVar3 = FUN_0122bc3c(plVar1,&local_40,0xffffffff);
  if ((int)uVar3 < 0) {
LAB_00ba477c:
    uVar3 = FUN_0122c33c();
    uVar5 = uVar3;
  }
  else {
    uVar5 = *(ulong *)(*plVar1 + (uVar3 & 0xffffffff) * 8);
    if (uVar5 == 0) goto LAB_00ba477c;
  }
  FUN_00bab8e0(uVar3,param_1 + 0x140,uVar5);
  local_38 = 0xb;
  local_40 = "ccRewriting";
  uVar3 = FUN_0122bc3c(plVar1,&local_40,0xffffffff);
  if ((int)uVar3 < 0) {
LAB_00ba47c4:
    uVar3 = FUN_0122c33c();
    uVar5 = uVar3;
  }
  else {
    uVar5 = *(ulong *)(*plVar1 + (uVar3 & 0xffffffff) * 8);
    if (uVar5 == 0) goto LAB_00ba47c4;
  }
  FUN_00bab8e0(uVar3,param_1 + 0x1f0,uVar5);
  local_38 = 0x14;
  local_40 = "incomingCallRewriter";
  uVar3 = FUN_0122bc3c(plVar1,&local_40,0xffffffff);
  if (-1 < (int)uVar3) {
    uVar5 = *(ulong *)(*plVar1 + (uVar3 & 0xffffffff) * 8);
    if (uVar5 != 0) goto LAB_00ba4810;
  }
  uVar3 = FUN_0122c33c();
  uVar5 = uVar3;
LAB_00ba4810:
  FUN_00bab8e0(uVar3,param_1 + 0x2a0,uVar5);
  return;
}

