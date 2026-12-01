// rea decompile_all
// name: Softphone::IPC::MessageBuilderBase::getStringFromMessage
// address: 0x8c223c
// body: available
// range: 0x8c223c-0x8c22bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Softphone::IPC::MessageBuilderBase::getStringFromMessage(ali::json::dict const&, ali::string
   const&) */

void __thiscall
Softphone::IPC::MessageBuilderBase::getStringFromMessage
          (MessageBuilderBase *this,dict *param_1,string *param_2)

{
  ulong uVar1;
  undefined1 *local_40;
  undefined4 local_38;
  undefined1 local_34 [4];
  undefined4 *local_30;
  undefined4 local_28;
  
  local_40 = local_34;
  local_38 = 0;
  local_34[0] = 0;
                    /* try { // try from 008c2264 to 008c2283 has its CatchHandler @ 008c22c0 */
  uVar1 = getStringFromMessage((dict *)this,(string *)param_1,(string *)&local_40);
  if ((uVar1 & 1) == 0) {
    local_28 = 0;
    local_30 = &DAT_002bc31a;
                    /* try { // try from 008c2298 to 008c22a3 has its CatchHandler @ 008c22bc */
    FUN_0121c414();
  }
  else {
    FUN_0121c350();
  }
  FUN_0121c4d4(&local_40);
  return;
}

