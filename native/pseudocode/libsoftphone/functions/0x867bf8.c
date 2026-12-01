// rea decompile_all
// name: FUN_00867bf8
// address: 0x867bf8
// body: available
// range: 0x867bf8-0x867edf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00867bf8(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,long *param_8,
                 long *param_9,long *param_10)

{
  undefined8 uVar1;
  undefined8 local_1f8;
  long local_1f0;
  undefined **local_1e8;
  undefined **local_1e0;
  undefined8 local_1d8;
  undefined **local_1d0;
  long local_1c8;
  undefined **local_1c0;
  undefined **local_1b8;
  undefined8 local_1b0;
  undefined **local_1a8;
  long local_1a0;
  undefined **local_198;
  undefined **local_190;
  undefined8 local_188;
  undefined **local_180;
  long local_178;
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [64];
  undefined **local_e0;
  undefined8 local_d8;
  undefined **local_d0;
  undefined8 uStack_c8;
  undefined **local_c0;
  undefined8 uStack_b8;
  undefined **local_b0;
  undefined8 uStack_a8;
  undefined **local_a0;
  undefined8 uStack_98;
  undefined **local_90;
  undefined8 uStack_88;
  undefined **local_80;
  undefined8 uStack_78;
  undefined **local_70;
  undefined8 uStack_68;
  
  local_d8 = 0;
  local_e0 = &PTR_FUN_013f7730;
  local_d0 = &PTR_FUN_013f7730;
  uStack_c8 = 0;
  local_c0 = &PTR_FUN_013f7730;
  uStack_b8 = 0;
  local_b0 = &PTR_FUN_013f7730;
  uStack_a8 = 0;
  local_a0 = &PTR_FUN_013f7730;
  uStack_98 = 0;
  local_90 = &PTR_FUN_013f7730;
  uStack_88 = 0;
  local_80 = &PTR_FUN_013f7730;
  uStack_78 = 0;
  local_70 = &PTR_FUN_013f7730;
  uStack_68 = 0;
                    /* try { // try from 00867c68 to 00867c77 has its CatchHandler @ 00867f64 */
  FUN_0121c350(auStack_130,param_3,0,0x7fffffff);
                    /* try { // try from 00867c78 to 00867c8b has its CatchHandler @ 00867f54 */
  FUN_0121c350(auStack_140,param_4,0,0x7fffffff);
                    /* try { // try from 00867c8c to 00867c9f has its CatchHandler @ 00867f44 */
  FUN_0121c350(auStack_150,param_5,0,0x7fffffff);
                    /* try { // try from 00867ca0 to 00867cb3 has its CatchHandler @ 00867f34 */
  FUN_0121c350(auStack_160,param_6,0,0x7fffffff);
                    /* try { // try from 00867cb4 to 00867cc7 has its CatchHandler @ 00867f24 */
  FUN_0121c350(auStack_170,param_7,0,0x7fffffff);
  local_188 = *(undefined8 *)((long)param_8 + *(long *)(*param_8 + -0x18) + 8);
  local_178 = *(long *)((long)param_8 + *(long *)(*param_8 + -0x18) + 0x18);
  if (local_178 != 0) {
    *(int *)(local_178 + 4) = *(int *)(local_178 + 4) + 1;
  }
  local_180 = &PTR_FUN_013a97c0;
  local_198 = &PTR_LAB_013c4ec8;
  local_190 = &PTR_LAB_013c4ef0;
  local_1b0 = *(undefined8 *)((long)param_9 + *(long *)(*param_9 + -0x18) + 8);
  local_1a0 = *(long *)((long)param_9 + *(long *)(*param_9 + -0x18) + 0x18);
  if (local_1a0 != 0) {
    *(int *)(local_1a0 + 4) = *(int *)(local_1a0 + 4) + 1;
  }
  local_1a8 = &PTR_FUN_013a97c0;
  local_1c0 = &PTR_LAB_013c4ec8;
  local_1b8 = &PTR_LAB_013c4ef0;
  local_1d8 = *(undefined8 *)((long)param_10 + *(long *)(*param_10 + -0x18) + 8);
  local_1c8 = *(long *)((long)param_10 + *(long *)(*param_10 + -0x18) + 0x18);
  if (local_1c8 != 0) {
    *(int *)(local_1c8 + 4) = *(int *)(local_1c8 + 4) + 1;
  }
  local_1d0 = &PTR_FUN_013a97c0;
  local_1e8 = &PTR_LAB_013c4f30;
  local_1e0 = &PTR_LAB_013c4f58;
                    /* try { // try from 00867d98 to 00867dcb has its CatchHandler @ 00867ee4 */
  FUN_00868f1c(&local_e0,auStack_120,auStack_130,auStack_140,auStack_150,auStack_160,auStack_170,
               &local_198,&local_1c0,&local_1e8);
  local_1e0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_1d0);
  local_1b8 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_1a8);
  local_190 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_180);
  FUN_0121c4d4(auStack_170);
  FUN_0121c4d4(auStack_160);
  FUN_0121c4d4(auStack_150);
  FUN_0121c4d4(auStack_140);
  FUN_0121c4d4(auStack_130);
  uVar1 = *(undefined8 *)(param_2 + 0x30);
                    /* try { // try from 00867e28 to 00867e3b has its CatchHandler @ 00867ee0 */
  FUN_00653204(&local_1f8,uVar1,param_2,auStack_120);
  *param_1 = &DAT_013a97e0;
  param_1[1] = uVar1;
  param_1[3] = local_1f0;
  if (local_1f0 != 0) {
    *(int *)(local_1f0 + 4) = *(int *)(local_1f0 + 4) + 1;
  }
  param_1[2] = &PTR_FUN_013a97c0;
  FUN_0126cb58(&local_1f8);
  local_1f8 = 0;
  FUN_0064f074(auStack_120,&local_1f8,8);
  FUN_0126cb58(&local_70);
  FUN_0126cb58(&local_80);
  FUN_0126cb58(&local_90);
  FUN_0126cb58(&local_a0);
  FUN_0126cb58(&local_b0);
  FUN_0126cb58(&local_c0);
  FUN_0126cb58(&local_d0);
  FUN_0126cb58(&local_e0);
  return;
}

