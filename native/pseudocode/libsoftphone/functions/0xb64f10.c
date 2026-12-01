// rea decompile_all
// name: FUN_00b64f10
// address: 0xb64f10
// body: available
// range: 0xb64f10-0xb65043 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b64f10(undefined8 param_1,long param_2)

{
  int iVar1;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 *local_50;
  undefined8 uStack_48;
  char *local_40;
  undefined4 local_38;
  char *local_30;
  undefined4 local_28;
  
  local_38 = 0x58;
  local_40 = 
  "--- http response ---\ncode: %{s}\ncontent-type: %{s}\ncontent-length: %{d}\nbody: %{s}\n---\n";
  FUN_00b0ad14(auStack_80);
  local_50 = (undefined1 *)((long)&uStack_48 + 4);
  uStack_48 = 0;
                    /* try { // try from 00b64f50 to 00b64f5b has its CatchHandler @ 00b65064 */
  FUN_0109fde4(auStack_80,&local_50);
  local_30 = "Content-Length";
  local_28 = 0xe;
                    /* try { // try from 00b64f74 to 00b64fcf has its CatchHandler @ 00b65068 */
  iVar1 = FUN_010f6a84(param_2 + 0x88,&local_30,0);
  if ((iVar1 < *(int *)(param_2 + 0x90)) && (*(long *)(param_2 + 0x88) != 0)) {
    FUN_0121c350(auStack_90,*(long *)(param_2 + 0x88) + (long)iVar1 * 0x20 + 0x10,0,0x7fffffff);
  }
  else {
    local_28 = 0;
    local_30 = "";
    FUN_0121c414(auStack_90,&local_30);
  }
                    /* try { // try from 00b64fd4 to 00b64fe3 has its CatchHandler @ 00b65054 */
  FUN_0121c350(&local_30,param_2 + 0xa8,0,0x80);
                    /* try { // try from 00b64fe8 to 00b64fff has its CatchHandler @ 00b65044 */
  FUN_009e797c(param_1,&local_40,param_2 + 0x68,&local_50,auStack_90,&local_30);
  FUN_0121c4d4(&local_30);
  FUN_0121c4d4(auStack_90);
  FUN_0121c4d4(&local_50);
  FUN_006a769c(auStack_60);
  FUN_0121c4d4(auStack_70);
  FUN_0121c4d4(auStack_80);
  return;
}

