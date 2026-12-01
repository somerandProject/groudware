// rea decompile_all
// name: FUN_00bf8e88
// address: 0xbf8e88
// body: available
// range: 0xbf8e88-0xbf8f57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bf8e88(undefined8 param_1,long param_2)

{
  long lVar1;
  char *local_60;
  undefined4 local_58;
  undefined1 auStack_50 [16];
  char *local_40;
  undefined4 local_38;
  
  local_40 = 
  "--- wsd dump ---\nvalid:%{d}\nurl:%{s}\nmethod=%{s}\ncontent-type:%{s}\nheaders:%{s}\npost-data:%{s}\ntimeout:%{d}\nlogging=%{s}\n---\n"
  ;
  local_38 = 0x7d;
  FUN_00b60164(auStack_50,*(undefined4 *)(param_2 + 0x70));
  if (*(uint *)(param_2 + 0x78) < 4) {
    lVar1 = (long)(int)*(uint *)(param_2 + 0x78) * 4;
    local_58 = *(undefined4 *)(&DAT_002cfa10 + lVar1);
    local_60 = &DAT_002d5374 + *(int *)(&DAT_002d5374 + lVar1);
  }
  else {
    local_58 = 9;
    local_60 = "<invalid>";
  }
                    /* try { // try from 00bf8f1c to 00bf8f3b has its CatchHandler @ 00bf8f58 */
  FUN_00bf9890(param_1,&local_40,param_2 + 0x7c,param_2,auStack_50,param_2 + 0x20,param_2 + 0x30,
               param_2 + 0x10,param_2 + 0x74,&local_60);
  FUN_0121c4d4(auStack_50);
  return;
}

