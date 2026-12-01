// rea decompile_all
// name: FUN_0116dc4c
// address: 0x116dc4c
// body: available
// range: 0x116dc4c-0x116dd67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x116dcd0 to 0x116d964 FUN_0116d964 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x116dd64 to 0x116cc7c FUN_0116cc7c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0116dc4c(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  char *local_40;
  undefined4 local_38;
  char *local_30;
  undefined8 local_28;
  
  if (*(int *)(param_1 + 0x660) == 4) {
    *(undefined1 *)(param_1 + 0x790) = 0;
    FUN_0109f158(param_1 + 0xd8);
    FUN_0116c820(param_1,3);
    (**(code **)(**(long **)(param_1 + 8) + 0x68))();
    if ((*(uint *)(param_1 + 0x660) & 0xfffffffe) != 6) {
      iVar1 = (**(code **)(**(long **)(param_1 + 8) + 0x58))();
      if (iVar1 - 6U < 2) {
        FUN_0116d964(param_1);
        return;
      }
      if (iVar1 == 4) {
        if (*(char *)(param_1 + 0x790) == '\0') {
          FUN_01182b20(param_1 + 0x10,param_1 + 0x728);
        }
        else {
          FUN_01182a8c();
        }
        FUN_0116cc7c(param_1);
        return;
      }
    }
  }
  else {
    uVar2 = FUN_0107e9fc(2);
    local_30 = "/builds/master/acrobits/ali/src/ali_net_tls_socket_impl2.cpp";
    local_40 = "Bad state";
    local_28 = 0x2680000003c;
    local_38 = 9;
    FUN_0116c5fc(param_1,2,uVar2,&local_30,&local_40);
  }
  return;
}

