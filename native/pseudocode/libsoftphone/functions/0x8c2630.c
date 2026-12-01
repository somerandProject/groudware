// rea decompile_all
// name: Softphone::IPC::MessageBuilderBase::buildBaseMessage
// address: 0x8c2630
// body: available
// range: 0x8c2630-0x8c289b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Softphone::IPC::MessageBuilderBase::buildBaseMessage() */

void Softphone::IPC::MessageBuilderBase::buildBaseMessage(void)

{
  long in_x0;
  int *piVar1;
  undefined8 *in_x8;
  char *local_40;
  undefined8 local_38;
  
  *in_x8 = 0;
  in_x8[1] = 0;
                    /* try { // try from 008c2650 to 008c26af has its CatchHandler @ 008c28bc */
  piVar1 = (int *)FUN_0073a84c();
  if (*piVar1 != 1) {
    if (*piVar1 - 1U < 3) {
      FUN_01096c14(piVar1);
    }
    *piVar1 = 1;
    *(int **)(piVar1 + 2) = piVar1 + 5;
    piVar1[4] = 0;
    piVar1[5] = 0;
  }
  local_40 = "client";
  local_38 = CONCAT44(local_38._4_4_,6);
  FUN_0121cc9c(piVar1 + 2,&local_40);
                    /* try { // try from 008c26b0 to 008c270f has its CatchHandler @ 008c28b8 */
  piVar1 = (int *)FUN_0073a84c();
  if (*piVar1 != 1) {
    if (*piVar1 - 1U < 3) {
      FUN_01096c14(piVar1);
    }
    *piVar1 = 1;
    *(int **)(piVar1 + 2) = piVar1 + 5;
    piVar1[4] = 0;
    piVar1[5] = 0;
  }
  local_40 = "null";
  local_38 = CONCAT44(local_38._4_4_,4);
  FUN_0121cc9c(piVar1 + 2,&local_40);
                    /* try { // try from 008c2710 to 008c2797 has its CatchHandler @ 008c28c0 */
  piVar1 = (int *)FUN_0073a84c();
  if (*piVar1 != 1) {
    if (*piVar1 - 1U < 3) {
      FUN_01096c14(piVar1);
    }
    *piVar1 = 1;
    *(int **)(piVar1 + 2) = piVar1 + 5;
    piVar1[4] = 0;
    piVar1[5] = 0;
  }
  FUN_0121cbc8(piVar1 + 2,in_x0 + 0x10,0,0x7fffffff);
  piVar1 = (int *)FUN_0073a84c();
  if (*piVar1 != 4) {
    if (*piVar1 - 1U < 3) {
      FUN_01096c14(piVar1);
    }
    *(undefined1 *)(piVar1 + 2) = 0;
    *piVar1 = 4;
  }
  local_40 = (char *)((long)&local_38 + 4);
  *(undefined1 *)(piVar1 + 2) = 0;
  local_38 = 0;
                    /* try { // try from 008c27b8 to 008c27c3 has its CatchHandler @ 008c28a0 */
  FUN_008c2d38(in_x0 + 8,&local_40,1);
                    /* try { // try from 008c27c4 to 008c27f3 has its CatchHandler @ 008c28a8 */
  piVar1 = (int *)FUN_0073a84c();
  if (*piVar1 != 1) {
    if (*piVar1 - 1U < 3) {
      FUN_01096c14(piVar1);
    }
    *piVar1 = 1;
    *(int **)(piVar1 + 2) = piVar1 + 5;
    piVar1[4] = 0;
    piVar1[5] = 0;
  }
  FUN_0121cd54(piVar1 + 2,&local_40,0,0x7fffffff);
  FUN_0121c4d4(&local_40);
                    /* try { // try from 008c2820 to 008c282b has its CatchHandler @ 008c289c */
  FUN_008bf0fc(&local_40,8);
                    /* try { // try from 008c282c to 008c285b has its CatchHandler @ 008c28a4 */
  piVar1 = (int *)FUN_0073a84c();
  if (*piVar1 != 1) {
    if (*piVar1 - 1U < 3) {
      FUN_01096c14(piVar1);
    }
    *piVar1 = 1;
    *(int **)(piVar1 + 2) = piVar1 + 5;
    piVar1[4] = 0;
    piVar1[5] = 0;
  }
  FUN_0121cd54(piVar1 + 2,&local_40,0,0x7fffffff);
  FUN_0121c4d4(&local_40);
  return;
}

