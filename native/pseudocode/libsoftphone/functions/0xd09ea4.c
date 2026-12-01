// rea decompile_all
// name: FUN_00d09ea4
// address: 0xd09ea4
// body: available
// range: 0xd09ea4-0xd0a073 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00d09ea4(undefined8 param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  size_t __n;
  void *local_190;
  int local_188;
  int local_180 [2];
  void *local_178;
  undefined **local_170;
  undefined4 local_168 [28];
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  void *local_78;
  undefined8 local_70;
  pthread_mutex_t *local_68;
  void *local_60;
  undefined4 local_58;
  
  FUN_0132b0e0(&local_68,param_2 + 0x48);
  local_78 = (void *)0x0;
  local_70 = 0;
  local_170 = &PTR_FUN_013e5d48;
  FUN_0108d52c(local_168);
  local_58 = 0x20;
  uStack_80 = 0;
  local_88 = 0;
  uStack_90 = 0;
  local_98 = 0;
  uStack_a0 = 0;
  local_a8 = 0;
  uStack_b0 = 0;
  local_b8 = 0;
  uStack_c0 = 0;
  local_c8 = 0;
  uStack_d0 = 0;
  local_d8 = 0;
  uStack_e0 = 0;
  local_e8 = 0;
  uStack_f0 = 0;
  local_f8 = 0;
  local_60 = (void *)(param_2 + 0x160);
  FUN_00d22f14(local_168,&local_60);
                    /* try { // try from 00d09f38 to 00d09f43 has its CatchHandler @ 00d0a090 */
  FUN_00d0a0d4(&local_78,param_2 + 0x1a0,&local_170);
  local_170 = &PTR_FUN_013e5d48;
  uStack_f0 = 0;
  local_f8 = 0;
  uStack_e0 = 0;
  local_e8 = 0;
  uStack_d0 = 0;
  local_d8 = 0;
  uStack_c0 = 0;
  local_c8 = 0;
  uStack_b0 = 0;
  local_b8 = 0;
  uStack_a0 = 0;
  local_a8 = 0;
  uStack_90 = 0;
  local_98 = 0;
  uStack_80 = 0;
  local_88 = 0;
  FUN_0108d610(local_168);
  local_180[0] = 0;
  local_178 = (void *)0x0;
  local_170 = &PTR_LAB_013e5d80;
  FUN_0108d52c(local_168);
  local_60 = local_78;
  local_58 = (undefined4)local_70;
                    /* try { // try from 00d09f98 to 00d09fb7 has its CatchHandler @ 00d0a0a0 */
  (*(code *)local_170[2])(&local_170,&local_60);
  (*(code *)local_170[3])(&local_170,local_180);
  local_170 = &PTR_LAB_013e5d80;
  FUN_0108d610(local_168);
  local_168[0] = 0xf;
  local_170 = (undefined **)0x2bb170;
                    /* try { // try from 00d09fd8 to 00d09fe3 has its CatchHandler @ 00d0a088 */
  FUN_0121c414(param_1,&local_170);
  local_190 = local_178;
  local_188 = local_180[0];
                    /* try { // try from 00d09ff4 to 00d0a003 has its CatchHandler @ 00d0a078 */
  FUN_0108dfb0(param_1,&local_190,0);
  if (local_180[0] != 0) {
    memset(local_178,0,(long)local_180[0]);
  }
  local_180[0] = 0x7fffffff;
  if (local_178 != (void *)0x0) {
    operator_delete__(local_178);
  }
  uVar1 = local_70._4_4_;
  __n = (size_t)(int)local_70._4_4_;
  local_70 = (ulong)local_70._4_4_ << 0x20;
  if (uVar1 != 0) {
    memset(local_78,0,__n);
  }
  if (local_78 != (void *)0x0) {
    operator_delete__(local_78);
  }
                    /* try { // try from 00d0a054 to 00d0a057 has its CatchHandler @ 00d0a074 */
  iVar2 = pthread_mutex_unlock(local_68);
  return iVar2;
}

