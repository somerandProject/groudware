// rea decompile_all
// name: FUN_00c8082c
// address: 0xc8082c
// body: available
// range: 0xc8082c-0xc80963 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00c8082c(undefined8 param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  undefined4 *local_88;
  undefined4 local_80;
  undefined4 local_78 [2];
  undefined *local_70;
  undefined4 local_68;
  undefined6 uStack_60;
  undefined2 local_5a;
  undefined4 uStack_58;
  undefined2 uStack_54;
  undefined4 *local_50;
  undefined4 local_48;
  undefined4 *local_40;
  undefined4 local_38;
  undefined4 *local_30;
  undefined4 local_28;
  undefined1 local_24 [4];
  ulong local_8;
  
  local_8 = 0;
  local_30 = (undefined4 *)local_24;
  local_28 = 0;
  local_24[0] = 0;
  if (*(int *)(param_2 + 1) == 0x13) {
    local_40 = &DAT_002bc31a;
    if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
      local_40 = (undefined4 *)*param_2;
    }
    local_38 = 0x13;
                    /* try { // try from 00c80880 to 00c8088b has its CatchHandler @ 00c80978 */
    FUN_0121d03c(&local_30,&local_40);
  }
  else {
    if (*(int *)(param_2 + 1) < 0x14) goto LAB_00c80948;
                    /* try { // try from 00c80898 to 00c808a7 has its CatchHandler @ 00c80974 */
    FUN_0121c350(&uStack_60,param_2,0,0x13);
    local_50 = &DAT_002bc31a;
    if ((undefined4 *)CONCAT26(local_5a,uStack_60) != (undefined4 *)0x0) {
      local_50 = (undefined4 *)CONCAT26(local_5a,uStack_60);
    }
    local_48 = uStack_58;
                    /* try { // try from 00c808c8 to 00c808d3 has its CatchHandler @ 00c80964 */
    FUN_0121d03c(&local_30,&local_50);
    FUN_0121c4d4(&uStack_60);
  }
  local_68 = 1;
  local_70 = &DAT_0027db01;
                    /* try { // try from 00c808f0 to 00c808fb has its CatchHandler @ 00c8097c */
  FUN_0121d03c(&local_30,&local_70);
  local_78[0] = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_60 = 0;
  local_5a = 0;
  local_88 = &DAT_002bc31a;
  if (local_30 != (undefined4 *)0x0) {
    local_88 = local_30;
  }
  local_80 = local_28;
                    /* try { // try from 00c80928 to 00c80947 has its CatchHandler @ 00c80980 */
  uVar1 = FUN_01222668(&uStack_60,local_78,&local_88);
  if ((uVar1 & 1) != 0) {
    FUN_01237200(&local_8,&uStack_60);
  }
LAB_00c80948:
  FUN_0121c4d4(&local_30);
  auVar2._8_8_ = 0;
  auVar2._0_8_ = local_8;
  return auVar2;
}

