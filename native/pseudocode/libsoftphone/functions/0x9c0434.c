// rea decompile_all
// name: FUN_009c0434
// address: 0x9c0434
// body: available
// range: 0x9c0434-0x9c0637 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009c0434(long param_1,undefined8 *param_2)

{
  undefined4 *local_d0;
  undefined4 local_c8;
  undefined1 *local_c0;
  int local_b8;
  undefined1 local_b4 [4];
  undefined1 *local_b0;
  undefined4 local_a8;
  undefined1 local_a4 [4];
  undefined1 *local_a0;
  undefined4 local_98;
  undefined1 local_94 [4];
  undefined1 *local_90;
  undefined4 local_88;
  undefined1 local_84 [4];
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  undefined1 *local_70;
  undefined4 local_68;
  undefined1 local_64 [4];
  undefined1 *local_60;
  undefined4 local_58;
  undefined1 local_54 [4];
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 uStack_44;
  undefined4 *local_40;
  undefined4 local_38;
  
  local_c0 = local_b4;
  local_b0 = local_a4;
  local_b8 = 0;
  local_b4[0] = 0;
  local_a0 = local_94;
  local_38 = *(undefined4 *)(param_2 + 1);
  local_a8 = 0;
  local_90 = local_84;
  local_a4[0] = 0;
  local_98 = 0;
  local_80 = local_74;
  local_94[0] = 0;
  local_88 = 0;
  local_70 = local_64;
  local_84[0] = 0;
  local_78 = 0;
  local_60 = local_54;
  local_74[0] = 0;
  local_68 = 0;
  local_40 = (undefined4 *)*param_2;
  local_64[0] = 0;
  local_58 = 0;
  local_54[0] = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  local_50 = 0;
  uStack_4c = 0;
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
                    /* try { // try from 009c04e0 to 009c04eb has its CatchHandler @ 009c064c */
  FUN_0121cc9c(&local_c0,&local_40);
  uStack_44 = local_b8 != 0;
  local_50 = 1;
                    /* try { // try from 009c0504 to 009c050f has its CatchHandler @ 009c0648 */
  FUN_009c0660(&local_d0,param_1);
  local_40 = &DAT_002bc31a;
  if (local_d0 != (undefined4 *)0x0) {
    local_40 = local_d0;
  }
  local_38 = local_c8;
                    /* try { // try from 009c0534 to 009c053f has its CatchHandler @ 009c0638 */
  FUN_0121cc9c(&local_90,&local_40);
  FUN_0121c4d4(&local_d0);
                    /* try { // try from 009c054c to 009c05d3 has its CatchHandler @ 009c064c */
  FUN_0121cbc8(param_1 + 0x18,&local_c0,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x28,&local_b0,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x38,&local_a0,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x48,&local_90,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x58,&local_80,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x68,&local_70,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x78,&local_60,0,0x7fffffff);
  *(ulong *)(param_1 + 0x88) = CONCAT44(uStack_4c,local_50);
  *(ulong *)(param_1 + 0x8d) = CONCAT17(uStack_44,CONCAT43(uStack_48,uStack_4c._1_3_));
  FUN_0121c4d4(&local_60);
  FUN_0121c4d4(&local_70);
  FUN_0121c4d4(&local_80);
  FUN_0121c4d4(&local_90);
  FUN_0121c4d4(&local_a0);
  FUN_0121c4d4(&local_b0);
  FUN_0121c4d4(&local_c0);
  return;
}

