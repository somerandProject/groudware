// rea decompile_all
// name: FUN_00d44a24
// address: 0xd44a24
// body: available
// range: 0xd44a24-0xd44b87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d44a24(long param_1)

{
  bool bVar1;
  short *psVar2;
  bool bVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  char *local_40;
  undefined4 local_38;
  
  lVar6 = *(long *)(param_1 + 0x10b8);
  if (lVar6 == 0) {
    uVar4 = (ulong)*(uint *)(param_1 + 0x1170);
    plVar5 = *(long **)(param_1 + 0x1168);
    do {
      if (uVar4 == 0) goto LAB_00d44ae0;
      if (*(int *)(*plVar5 + 0x68) == 0) {
        lVar6 = 0;
      }
      else {
        lVar6 = **(long **)(*plVar5 + 0x60);
      }
      plVar5 = plVar5 + 1;
      uVar4 = uVar4 - 1;
    } while (lVar6 == 0);
  }
  if (*(int *)(lVar6 + 0x18) == 3) {
    psVar2 = (short *)&DAT_002bc31a;
    if (*(short **)(lVar6 + 0x10) != (short *)0x0) {
      psVar2 = *(short **)(lVar6 + 0x10);
    }
    bVar3 = (char)psVar2[1] != '6';
    bVar1 = *psVar2 != 0x5049 || bVar3;
    local_40 = "IP6";
    if (*psVar2 != 0x5049 || bVar3) {
      local_40 = "IP4";
    }
  }
  else {
LAB_00d44ae0:
    local_40 = "IP4";
    bVar1 = true;
  }
  local_38 = 3;
  FUN_0121cc9c(param_1 + 0x1088,&local_40);
  local_40 = "172.26.170.170";
  if (!bVar1) {
    local_40 = "::1";
  }
  local_38 = 0xe;
  if (!bVar1) {
    local_38 = 3;
  }
  FUN_0121cc9c(param_1 + 0x1098,&local_40);
  if (*(long *)(param_1 + 0xef0) != 0) {
    FUN_0121cbc8(*(long *)(param_1 + 0xef0) + 0x50,param_1 + 0x1088,0,0x7fffffff);
    FUN_0121cbc8(*(long *)(param_1 + 0xef0) + 0x60,param_1 + 0x1098,0,0x7fffffff);
  }
  return;
}

