// rea decompile_all
// name: FUN_00e99e98
// address: 0xe99e98
// body: available
// range: 0xe99e98-0xe99f87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e99e98(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  char *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  undefined1 auStack_60 [16];
  undefined **local_50;
  undefined8 *local_48;
  code *local_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined3 uStack_2c;
  undefined ***local_28;
  
  uStack_2c = 0;
  local_50 = &PTR_LAB_013e9c48;
  local_28 = &local_50;
  uStack_30 = 0;
  local_40 = FUN_00e9c5e4;
  uStack_38 = 0;
                    /* try { // try from 00e99edc to 00e99ee3 has its CatchHandler @ 00e99f90 */
  local_48 = param_1;
  FUN_010b952c(*param_1,&local_50);
  if (local_28 != (undefined ***)0x0) {
                    /* try { // try from 00e99ef4 to 00e99efb has its CatchHandler @ 00e99f88 */
    (*(code *)(*local_28)[3])(local_28,&local_50);
  }
  local_48 = (undefined8 *)CONCAT44(local_48._4_4_,0x13);
  local_50 = (undefined **)0x291bd3;
  FUN_0121c414(auStack_60,&local_50);
  local_70 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    local_70 = (undefined4 *)*param_2;
  }
  local_68 = *(undefined4 *)(param_2 + 1);
                    /* try { // try from 00e99f3c to 00e99f47 has its CatchHandler @ 00e99f8c */
  uVar1 = FUN_0121d03c(auStack_60,&local_70);
  local_78 = 0x65;
  local_80 = 
  "\" xml:lang=\"en\" version=\"1.0\" xmlns:stream=\"http://etherx.jabber.org/streams\" xmlns=\"jabber:client\">\n"
  ;
                    /* try { // try from 00e99f5c to 00e99f6f has its CatchHandler @ 00e99fa4 */
  uVar1 = FUN_0121d03c(uVar1,&local_80);
  FUN_00e9c750(param_1,uVar1);
  FUN_0121c4d4(auStack_60);
  return;
}

