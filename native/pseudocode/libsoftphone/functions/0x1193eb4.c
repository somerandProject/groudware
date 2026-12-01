// rea decompile_all
// name: FUN_01193eb4
// address: 0x1193eb4
// body: available
// range: 0x1193eb4-0x1193f87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1193f1c to 0x1193598 FUN_01193598 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01193eb4(long *param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 auStack_40 [16];
  char *local_30;
  undefined4 local_28;
  
  if ((*(char *)(*param_1 + 0x48) != '\0') && (*(char *)(param_1[0x15] + 0x48) != '\0')) {
    iVar1 = *(int *)((long)param_1 + 0xb4);
    if (iVar1 == 1) {
LAB_01193efc:
      *(undefined4 *)((long)param_1 + 0xb4) = 6;
      FUN_0109f05c(param_1 + 0x17);
      FUN_01193598(param_1);
      return;
    }
    if (iVar1 != 7) {
      if (iVar1 == 5) goto LAB_01193efc;
      uVar2 = FUN_0107e9fc(2);
      local_30 = "Disconnected condition in unexpected state.";
      local_28 = 0x2b;
      FUN_0121c414(auStack_40,&local_30);
                    /* try { // try from 01193f4c to 01193f6f has its CatchHandler @ 01193f88 */
      FUN_011921cc(param_1,2,uVar2,"/builds/master/acrobits/ali/src/ali_protocol_tls_client2.cpp",
                   0x1ef0000003c,auStack_40);
      FUN_0121c4d4(auStack_40);
    }
  }
  return;
}

