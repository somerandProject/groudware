// rea decompile_all
// name: FUN_009e4c10
// address: 0x9e4c10
// body: available
// range: 0x9e4c10-0x9e4d37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009e4c10(undefined8 *param_1,undefined4 param_2,undefined8 *param_3,undefined8 *param_4)

{
  long lVar1;
  void *pvVar2;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  undefined4 local_60 [2];
  long *local_58;
  long *local_50;
  undefined4 local_48;
  long *local_40;
  undefined4 local_38;
  long *local_18;
  
  local_58 = (long *)*param_3;
  *param_3 = 0;
  local_60[0] = param_2;
  if (*(int *)(param_4 + 1) == 0) {
                    /* try { // try from 009e4c60 to 009e4c9f has its CatchHandler @ 009e4da4 */
    lVar1 = FUN_00bb87e4();
    (**(code **)(*(long *)(lVar1 + 0x3ee0) + 0x18))(&local_50,lVar1 + 0x3ee0);
    local_38 = local_48;
    local_40 = local_50;
    local_50 = (long *)0x0;
    local_48 = 0;
    FUN_0121c414(&local_80,&local_40);
    local_70 = &DAT_002bc31a;
    if (local_80 != (undefined4 *)0x0) {
      local_70 = local_80;
    }
    local_68 = local_78;
                    /* try { // try from 009e4cc0 to 009e4ccf has its CatchHandler @ 009e4d38 */
    FUN_009e4dc4(&local_18,local_60,&local_70);
    FUN_0121c4d4(&local_80);
  }
  else {
    uStack_88 = param_4[1];
    local_90 = *param_4;
                    /* try { // try from 009e4c4c to 009e4c5b has its CatchHandler @ 009e4d48 */
    FUN_009e4dc4(&local_18,local_60,&local_90);
  }
                    /* try { // try from 009e4cd8 to 009e4cdf has its CatchHandler @ 009e4d7c */
  pvVar2 = operator_new(0x40);
  local_40 = local_18;
                    /* try { // try from 009e4cec to 009e4cf7 has its CatchHandler @ 009e4d4c */
  FUN_009e0a28(pvVar2,param_2,&local_40);
  *param_1 = pvVar2;
  if (local_40 != (long *)0x0) {
    (**(code **)(*local_40 + 8))();
  }
  if (local_58 != (long *)0x0) {
    (**(code **)(*local_58 + 8))();
  }
  return;
}

