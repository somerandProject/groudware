// rea decompile_all
// name: FUN_010f9ff8
// address: 0x10f9ff8
// body: available
// range: 0x10f9ff8-0x10fa25f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_010f9ff8(undefined4 *param_1,long param_2)

{
  undefined4 *local_90;
  undefined4 local_88;
  undefined4 *local_80;
  undefined4 local_78;
  int local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined6 local_64;
  undefined2 uStack_5e;
  undefined6 uStack_5c;
  ulong local_50;
  int local_48;
  
  FUN_0121cbc8(param_2,param_1 + 4,0,0x7fffffff);
  local_64 = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_5e = 0;
  uStack_5c = 0;
  local_70 = 1;
                    /* try { // try from 010fa050 to 010fa057 has its CatchHandler @ 010fa28c */
  FUN_0104f834(&local_70,*param_1);
  local_48 = local_70 + -1;
  local_50 = (ulong)&local_70 | 4;
  FUN_0121cc9c(param_2 + 0x10,&local_50);
  local_70 = 0x2c77af;
  uStack_6c = 0;
  uStack_68 = 3;
  FUN_0121cc9c(param_2 + 0x20,&local_70);
  local_64 = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_5e = 0;
  uStack_5c = 0;
  local_70 = 1;
                    /* try { // try from 010fa0b0 to 010fa0b7 has its CatchHandler @ 010fa278 */
  FUN_0104f968(&local_70,param_1[2]);
  local_48 = local_70 + -1;
  local_50 = (ulong)&local_70 | 4;
  FUN_0121cc9c(param_2 + 0x30,&local_50);
  local_78 = 0;
  local_80 = &DAT_002bc31a;
  FUN_010bb8ec(&local_70,param_1 + 8,&local_80);
  FUN_0121c688(&local_70,param_2 + 0x40);
  FUN_0121c4d4(&local_70);
  local_64 = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_5e = 0;
  uStack_5c = 0;
  local_70 = 1;
                    /* try { // try from 010fa128 to 010fa12f has its CatchHandler @ 010fa274 */
  FUN_0104f968(&local_70,*(undefined2 *)(param_1 + 0x11));
  local_48 = local_70 + -1;
  local_50 = (ulong)&local_70 | 4;
  FUN_0121cc9c(param_2 + 0x50,&local_50);
  switch(param_1[1]) {
  case 0:
    uStack_68 = 4;
    local_70 = 0x29e439;
    break;
  case 1:
    uStack_68 = 5;
    local_70 = 0x2a0f41;
    break;
  case 2:
    uStack_68 = 5;
    local_70 = 0x2c7eaa;
    break;
  case 3:
    uStack_68 = 5;
    local_70 = 0x2af61b;
    break;
  default:
    goto switchD_010fa16c_default;
  }
  uStack_6c = 0;
  FUN_0121cc9c(param_2 + 0x60,&local_70);
  if (param_1[1] != 0) {
switchD_010fa16c_default:
    local_90 = &DAT_002bc31a;
    local_88 = 0;
    FUN_010bb8ec(&local_70,param_1 + 0x24,&local_90);
    FUN_0121c688(&local_70,param_2 + 0x70);
    FUN_0121c4d4(&local_70);
    local_64 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    uStack_5e = 0;
    uStack_5c = 0;
    local_70 = 1;
                    /* try { // try from 010fa220 to 010fa227 has its CatchHandler @ 010fa260 */
    FUN_0104f968(&local_70,*(undefined2 *)(param_1 + 0x2d));
    local_48 = local_70 + -1;
    local_50 = (ulong)&local_70 | 4;
    FUN_0121cc9c(param_2 + 0x80,&local_50);
  }
  return param_2;
}

