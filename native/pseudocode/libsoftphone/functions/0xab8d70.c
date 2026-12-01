// rea decompile_all
// name: FUN_00ab8d70
// address: 0xab8d70
// body: available
// range: 0xab8d70-0xab8f6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ab8d70(long param_1,undefined8 param_2,undefined8 param_3,char param_4)

{
  undefined8 *puVar1;
  undefined1 auStack_a0 [16];
  undefined1 *local_90;
  undefined4 local_88;
  undefined1 local_84 [4];
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  undefined8 local_70;
  undefined4 local_68;
  char *local_60;
  undefined4 local_58;
  long *local_50;
  undefined4 local_48;
  long *local_40;
  undefined4 local_38;
  undefined1 local_34 [4];
  char local_14 [4];
  
  local_58 = 0x3a;
  local_60 = "BroadsoftAgent CallThrough triggerGsmCall to template %{}\n";
  local_14[0] = param_4;
  FUN_00652d10(&local_50,&local_60,param_3);
  local_40 = (long *)&DAT_002bc31a;
  if (local_50 != (long *)0x0) {
    local_40 = local_50;
  }
  local_38 = local_48;
                    /* try { // try from 00ab8dd4 to 00ab8ddb has its CatchHandler @ 00ab8ff0 */
  FUN_00c30fe4(&local_40);
  FUN_0121c4d4(&local_50);
  if (*(long *)(param_1 + 0xe8) != 0) {
    local_70 = 0;
    local_80 = local_74;
    local_68 = 0;
    local_78 = 0;
    local_74[0] = 0;
    local_90 = local_84;
    local_88 = 0;
    local_84[0] = 0;
    local_60 = "BroadsoftAgent CallThrough triggerGsmCall to number %{}, immediate=%{}, cb ready\n";
    local_58 = 0x51;
                    /* try { // try from 00ab8e30 to 00ab8e43 has its CatchHandler @ 00ab8fcc */
    FUN_00ab669c(&local_50,&local_60,param_3,local_14);
    local_40 = (long *)&DAT_002bc31a;
    if (local_50 != (long *)0x0) {
      local_40 = local_50;
    }
    local_38 = local_48;
                    /* try { // try from 00ab8e5c to 00ab8e63 has its CatchHandler @ 00ab8fbc */
    FUN_00c30fe4(&local_40);
    FUN_0121c4d4(&local_50);
    if (local_14[0] == '\0') {
      local_40 = (long *)CONCAT71(local_40._1_7_,1);
                    /* try { // try from 00ab8ee4 to 00ab8ef3 has its CatchHandler @ 00ab8fa0 */
      FUN_00ab9004(&local_50,param_1 + 0xc0,&local_40,param_3);
      local_40 = local_50;
      local_50 = (long *)0x0;
                    /* try { // try from 00ab8f00 to 00ab8f17 has its CatchHandler @ 00ab8f6c */
      FUN_0130ac14(&local_40,0,0,0,0);
      if (local_40 != (long *)0x0) {
        (**(code **)(*local_40 + 8))();
      }
      if (local_50 != (long *)0x0) {
        (**(code **)(*local_50 + 8))();
      }
    }
    else {
                    /* try { // try from 00ab8e74 to 00ab8e87 has its CatchHandler @ 00ab8fb8 */
      FUN_0121c350(auStack_a0,param_3,0,0x7fffffff);
      local_40 = (long *)local_34;
      puVar1 = *(undefined8 **)(param_1 + 0xe8);
      local_38 = 0;
      local_34[0] = 0;
      FUN_0121c688(&local_40,auStack_a0);
                    /* try { // try from 00ab8eb4 to 00ab8ec3 has its CatchHandler @ 00ab8fa4 */
      (**(code **)*puVar1)(puVar1,1,&local_40);
      FUN_0121c4d4(&local_40);
      FUN_0121c4d4(auStack_a0);
    }
    FUN_0121c4d4(&local_90);
    FUN_0121c4d4(&local_80);
    FUN_007f4930(&local_70);
  }
  return;
}

