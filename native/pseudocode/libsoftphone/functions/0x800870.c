// rea decompile_all
// name: FUN_00800870
// address: 0x800870
// body: available
// range: 0x800870-0x800a17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00800870(long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5,int param_6,undefined4 param_7,undefined8 *param_8,
                 undefined8 *param_9,undefined8 *param_10,undefined4 param_11)

{
  undefined4 uVar1;
  char *local_70;
  undefined4 local_68;
  
  local_70 = (char *)*param_2;
  local_68 = *(undefined4 *)(param_2 + 1);
  FUN_0121c414(param_1,&local_70);
  local_70 = (char *)*param_3;
  local_68 = *(undefined4 *)(param_3 + 1);
                    /* try { // try from 008008d8 to 008008e3 has its CatchHandler @ 00800a84 */
  FUN_0121c414(param_1 + 0x10,&local_70);
  local_70 = (char *)*param_4;
  local_68 = *(undefined4 *)(param_4 + 1);
                    /* try { // try from 008008f8 to 00800903 has its CatchHandler @ 00800a7c */
  FUN_0121c414(param_1 + 0x20,&local_70);
  local_70 = (char *)*param_5;
  local_68 = *(undefined4 *)(param_5 + 1);
                    /* try { // try from 00800918 to 00800923 has its CatchHandler @ 00800a58 */
  FUN_0121c414(param_1 + 0x30,&local_70);
  local_70 = (char *)*param_8;
  local_68 = *(undefined4 *)(param_8 + 1);
                    /* try { // try from 00800938 to 00800943 has its CatchHandler @ 00800a48 */
  FUN_0121c414(param_1 + 0x40,&local_70);
  local_70 = (char *)*param_9;
  local_68 = *(undefined4 *)(param_9 + 1);
                    /* try { // try from 0080095c to 00800967 has its CatchHandler @ 00800a38 */
  FUN_0121c414(param_1 + 0x50,&local_70);
  local_70 = (char *)*param_10;
  local_68 = *(undefined4 *)(param_10 + 1);
                    /* try { // try from 00800980 to 0080098b has its CatchHandler @ 00800a28 */
  FUN_0121c414(param_1 + 0x60,&local_70);
  *(int *)(param_1 + 0x70) = param_6;
  *(undefined4 *)(param_1 + 0x74) = param_7;
  *(undefined1 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x78) = param_11;
  if (*(int *)(param_1 + 0x28) == 0) {
    local_68 = 0x21;
    local_70 = "application/x-www-form-urlencoded";
                    /* try { // try from 008009b8 to 008009c3 has its CatchHandler @ 00800a18 */
    FUN_0121cc9c(param_1 + 0x20,&local_70);
    param_6 = *(int *)(param_1 + 0x70);
  }
  *(bool *)(param_1 + 0x7c) = *(int *)(param_1 + 8) != 0;
  if (param_6 == 0) {
    uVar1 = 1;
    if (*(int *)(param_1 + 0x18) != 0) {
      uVar1 = 2;
    }
    if (*(int *)(param_1 + 8) == 0) {
      uVar1 = 0;
    }
    *(undefined4 *)(param_1 + 0x70) = uVar1;
  }
  return;
}

