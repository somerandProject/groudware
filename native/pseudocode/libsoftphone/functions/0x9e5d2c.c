// rea decompile_all
// name: FUN_009e5d2c
// address: 0x9e5d2c
// body: available
// range: 0x9e5d2c-0x9e5f9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009e5d2c(undefined8 *param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  void *local_c8;
  undefined4 local_c0;
  char *local_b8;
  undefined4 local_b0;
  char *local_a8;
  undefined4 local_a0;
  void *local_98;
  undefined4 local_90;
  int local_8c;
  void *local_80;
  undefined4 local_78;
  void *local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  *param_1 = param_2;
  param_1[4] = 0;
  param_1[3] = 0;
  puVar1 = param_1 + 1;
  param_1[2] = 0;
  *puVar1 = 0;
  param_1[6] = 0;
  param_1[5] = 0;
                    /* try { // try from 009e5d68 to 009e5d73 has its CatchHandler @ 009e5fec */
  FUN_009e667c(puVar1,0);
  *(undefined4 *)(param_1 + 7) = param_4;
  param_1[8] = 0;
  param_1[9] = 0;
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_68 = 0;
  local_70 = (void *)0x0;
                    /* try { // try from 009e5d88 to 009e5d97 has its CatchHandler @ 009e5fcc */
  FUN_009e667c(&local_70,0);
  local_98 = local_70;
  local_90 = (undefined4)uStack_68;
  FUN_0104a6d8(&local_98,0xe,0x42424242,4);
  local_98 = local_70;
  local_90 = (undefined4)uStack_68;
  FUN_0104a6d8(&local_98,0x12,0,4);
  *(undefined1 *)((long)local_70 + 5) = 2;
                    /* try { // try from 009e5df0 to 009e5dff has its CatchHandler @ 009e5fc4 */
  FUN_009e6044(&local_98,param_3,param_4);
  local_80 = local_98;
  local_78 = local_90;
                    /* try { // try from 009e5e10 to 009e5e27 has its CatchHandler @ 009e6020 */
  FUN_009e70b0(&local_70,&local_80);
  FUN_009e726c(&local_70,*param_1);
  local_90 = 0;
  if (local_8c != 0) {
    memset(local_98,0,(long)local_8c);
  }
  if (local_98 != (void *)0x0) {
    operator_delete__(local_98);
  }
  FUN_009e622c(&local_70);
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_68 = 0;
  local_70 = (void *)0x0;
                    /* try { // try from 009e5e60 to 009e5e6f has its CatchHandler @ 009e5fb0 */
  FUN_009e667c(&local_70,0);
  local_98 = local_70;
  local_90 = (undefined4)uStack_68;
  FUN_0104a6d8(&local_98,0xe,0x42424242,4);
  local_98 = local_70;
  local_90 = (undefined4)uStack_68;
  FUN_0104a6d8(&local_98,0x12,1,4);
  local_a0 = 8;
  local_a8 = "Acrobits";
                    /* try { // try from 009e5ed0 to 009e5edb has its CatchHandler @ 009e5fa8 */
  FUN_009e62e8(&local_98,&local_a8);
  local_b0 = 0x1a;
  local_b8 = "DESCRIPTION=Call Recording";
                    /* try { // try from 009e5ef0 to 009e5efb has its CatchHandler @ 009e5fa4 */
  FUN_009e6490(&local_98,&local_b8);
  local_c8 = local_98;
  local_c0 = local_90;
                    /* try { // try from 009e5f0c to 009e5f23 has its CatchHandler @ 009e6010 */
  FUN_009e70b0(&local_70,&local_c8);
  FUN_009e726c(&local_70,*param_1);
  local_90 = 0;
  if (local_8c != 0) {
    memset(local_98,0,(long)local_8c);
  }
  if (local_98 != (void *)0x0) {
    operator_delete__(local_98);
  }
  FUN_009e622c(&local_70);
                    /* try { // try from 009e5f50 to 009e5f5b has its CatchHandler @ 009e5f9c */
  FUN_009e667c(puVar1,2);
  local_70 = (void *)param_1[1];
  uStack_68 = CONCAT44(uStack_68._4_4_,*(undefined4 *)(param_1 + 2));
  FUN_0104a6d8(&local_70,0xe,0x42424242,4);
  return;
}

