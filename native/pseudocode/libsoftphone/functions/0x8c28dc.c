// rea decompile_all
// name: Softphone::IPC::MessageBuilderBase::buildBaseResponse
// address: 0x8c28dc
// body: available
// range: 0x8c28dc-0x8c29e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Softphone::IPC::MessageBuilderBase::buildBaseResponse(ali::json::dict const&) */

void Softphone::IPC::MessageBuilderBase::buildBaseResponse(dict *param_1)

{
  ulong uVar1;
  int *piVar2;
  dict *in_x1;
  string asStack_50 [16];
  undefined1 *local_40;
  undefined4 local_38;
  undefined1 local_34 [4];
  undefined *local_30;
  undefined4 local_28;
  
  buildBaseMessage();
  local_40 = local_34;
  local_38 = 0;
  local_34[0] = 0;
  local_30 = &DAT_00286a4e;
  local_28 = 2;
                    /* try { // try from 008c2924 to 008c292f has its CatchHandler @ 008c29f8 */
  FUN_0121c414(asStack_50,&local_30);
                    /* try { // try from 008c2930 to 008c293f has its CatchHandler @ 008c29e8 */
  uVar1 = getStringFromMessage(in_x1,asStack_50,(string *)&local_40);
  FUN_0121c4d4(asStack_50);
  if ((uVar1 & 1) == 0) {
                    /* try { // try from 008c2950 to 008c295b has its CatchHandler @ 008c29e4 */
    FUN_008bf0fc(&local_30,8);
    FUN_0121cd54(&local_40,&local_30,0,0x7fffffff);
    FUN_0121c4d4(&local_30);
  }
                    /* try { // try from 008c2978 to 008c29cb has its CatchHandler @ 008c29fc */
  piVar2 = (int *)FUN_0073a84c();
  if (*piVar2 != 1) {
    if (*piVar2 - 1U < 3) {
      FUN_01096c14(piVar2);
    }
    *piVar2 = 1;
    *(int **)(piVar2 + 2) = piVar2 + 5;
    piVar2[4] = 0;
    piVar2[5] = 0;
  }
  FUN_0121cbc8(piVar2 + 2,&local_40,0,0x7fffffff);
  FUN_0121c4d4(&local_40);
  return;
}

