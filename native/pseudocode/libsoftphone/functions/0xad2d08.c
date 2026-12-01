// rea decompile_all
// name: FUN_00ad2d08
// address: 0xad2d08
// body: available
// range: 0xad2d08-0xad2e1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ad2d08(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  char *pcStack_90;
  undefined4 local_88;
  undefined4 *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  undefined1 auStack_60 [16];
  undefined4 *local_50;
  undefined4 local_48;
  undefined1 local_44 [4];
  undefined4 *local_40;
  undefined4 local_38;
  char *local_30;
  undefined4 local_28;
  
  local_30 = (char *)*param_3;
  local_28 = *(undefined4 *)(param_3 + 1);
  FUN_0121c414(auStack_60,&local_30);
  local_28 = 0x22;
  local_30 = "/devices/%deviceId%/smart-contacts";
                    /* try { // try from 00ad2d4c to 00ad2d57 has its CatchHandler @ 00ad2e2c */
  FUN_0121d03c(auStack_60,&local_30);
  local_50 = (undefined4 *)local_44;
  local_48 = 0;
  local_44[0] = 0;
  FUN_0121c688(&local_50,auStack_60);
  local_68 = 0;
  local_78 = 0;
  local_70 = &DAT_002bc31a;
  local_40 = &DAT_002bc31a;
  if (local_50 != (undefined4 *)0x0) {
    local_40 = local_50;
  }
  local_80 = &DAT_002bc31a;
  local_38 = local_48;
  local_a8 = 0;
  uStack_a0 = 0;
  local_98 = 0;
  pcStack_90 = "x-cs-auth-token: %authToken%";
  local_88 = 0x1c;
  local_b8 = 0;
  uStack_b0 = 0;
  local_c0 = 0;
                    /* try { // try from 00ad2dc8 to 00ad2dfb has its CatchHandler @ 00ad2e1c */
  FUN_00800870(param_1,&local_40,&local_70,&local_80,&pcStack_90,4,0,&uStack_a0,&uStack_b0,&local_c0
               ,0);
  FUN_0121c4d4(&local_50);
  FUN_0121c4d4(auStack_60);
  return;
}

