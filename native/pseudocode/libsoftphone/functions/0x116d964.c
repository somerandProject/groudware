// rea decompile_all
// name: FUN_0116d964
// address: 0x116d964
// body: available
// range: 0x116d964-0x116daa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x116da10 to 0x116c820 FUN_0116c820 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0116d964(long param_1)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  char *local_40;
  undefined8 local_38;
  
  puVar6 = &local_60;
  uVar2 = (**(code **)(**(long **)(param_1 + 8) + 0x58))();
  if ((uVar2 & 0xfffffffe) != 6) {
    return;
  }
  if (*(int *)(param_1 + 0x24) != *(int *)(param_1 + 0x20)) {
    return;
  }
  uVar1 = *(uint *)(param_1 + 0xd4);
  uVar3 = FUN_011829fc(param_1 + 0x10);
  if (((uVar3 & 1) != 0) && (1 < uVar1 - 7)) {
    return;
  }
  if (*(int *)(param_1 + 0x660) - 4U < 2) {
    if (((uVar1 < 8) && ((1 << (ulong)(uVar1 & 0x1f) & 0xe2U) != 0)) && (uVar2 == 6)) {
      FUN_0116c820(param_1,6);
      return;
    }
  }
  else if (*(int *)(param_1 + 0x660) == 3) {
    uVar4 = FUN_010ba17c(4);
    local_50 = 0;
    uStack_48 = 0;
    local_38 = 0x3200000003c;
    puVar6 = &local_50;
    uVar5 = 4;
    goto LAB_0116da88;
  }
  uVar4 = FUN_0107e9fc(3);
  local_38 = 0x3240000003c;
  uVar5 = 3;
  local_60 = 0;
  uStack_58 = 0;
LAB_0116da88:
  local_40 = "/builds/master/acrobits/ali/src/ali_net_tls_socket_impl2.cpp";
  FUN_0116c5fc(param_1,uVar5,uVar4,&local_40,puVar6);
  return;
}

