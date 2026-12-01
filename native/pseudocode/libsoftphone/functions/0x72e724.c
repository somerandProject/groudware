// rea decompile_all
// name: FUN_0072e724
// address: 0x72e724
// body: available
// range: 0x72e724-0x72ea23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0072e724(undefined8 *param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined4 *local_f0 [2];
  long local_e0;
  undefined8 uStack_d8;
  undefined8 *local_d0;
  undefined8 local_c8;
  undefined1 auStack_c0 [16];
  undefined4 *local_b0;
  undefined8 local_a8;
  long local_a0;
  undefined8 uStack_98;
  undefined8 *local_90;
  undefined1 auStack_88 [8];
  undefined8 local_80;
  undefined8 local_78;
  undefined4 *local_70;
  undefined8 local_68;
  
  param_1[1] = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  param_1[3] = 0;
  param_1[2] = (long)param_1 + 0x1c;
  param_1[4] = (long)param_1 + 0x2c;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[5] = 0;
  param_1[8] = (long)param_1 + 0x4c;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[9] = 0;
                    /* try { // try from 0072e794 to 0072e79b has its CatchHandler @ 0072eadc */
  FUN_00658598(&local_a0,param_2 + 8);
                    /* try { // try from 0072e79c to 0072e7ab has its CatchHandler @ 0072eab4 */
  FUN_0072eae4(&local_e0,&local_a0);
  FUN_0121cd54(param_1,&local_e0,0,0x7fffffff);
  FUN_0121c4d4(&local_e0);
  local_90 = &DAT_013a97e0;
  FUN_0126cb58(&local_80);
                    /* try { // try from 0072e7e0 to 0072e7e7 has its CatchHandler @ 0072eaac */
  FUN_00658598(&local_e0,param_2 + 0x18);
                    /* try { // try from 0072e7e8 to 0072e7f3 has its CatchHandler @ 0072ea98 */
  FUN_0072eae4(&local_b0,&local_e0);
  local_a0 = (long)&uStack_98 + 4;
  local_90 = (undefined8 *)(auStack_88 + 4);
  local_70 = &DAT_002bc31a;
  if (local_b0 != (undefined4 *)0x0) {
    local_70 = local_b0;
  }
  uStack_98 = 0;
  auStack_88 = (undefined1  [8])0x0;
  local_80 = 0;
  local_78 = 0;
  local_68 = CONCAT44(local_68._4_4_,(undefined4)local_a8);
                    /* try { // try from 0072e834 to 0072e83f has its CatchHandler @ 0072ea70 */
  FUN_0109fa80(&local_a0,&local_70);
  FUN_0121cd54(param_1 + 2,&local_a0,0,0x7fffffff);
  FUN_0121cd54(param_1 + 4,&local_90,0,0x7fffffff);
  uVar3 = local_78;
  uVar2 = local_80;
  local_80 = 0;
  local_78 = 0;
  local_70 = (undefined4 *)param_1[6];
  local_68 = param_1[7];
  param_1[6] = uVar2;
  param_1[7] = uVar3;
  FUN_006a769c(&local_70);
  FUN_006a769c(&local_80);
  FUN_0121c4d4(&local_90);
  FUN_0121c4d4(&local_a0);
  FUN_0121c4d4(&local_b0);
  local_d0 = &DAT_013a97e0;
  FUN_0126cb58(auStack_c0);
                    /* try { // try from 0072e8c8 to 0072e8cf has its CatchHandler @ 0072ea68 */
  FUN_00658598(&local_a0,param_2 + 0x28);
                    /* try { // try from 0072e8d0 to 0072e8db has its CatchHandler @ 0072ea54 */
  FUN_0072eae4(local_f0,&local_a0);
  local_b0 = (undefined4 *)((long)&local_a8 + 4);
  local_70 = &DAT_002bc31a;
  if (local_f0[0] != (undefined4 *)0x0) {
    local_70 = local_f0[0];
  }
  local_a8 = 0;
                    /* try { // try from 0072e900 to 0072e90b has its CatchHandler @ 0072ea3c */
  FUN_0121d03c(&local_b0,&local_70);
  local_e0 = (long)&uStack_d8 + 4;
  local_d0 = (undefined8 *)0x0;
  local_c8 = 0;
  local_70 = &DAT_002bc31a;
  if (local_b0 != (undefined4 *)0x0) {
    local_70 = local_b0;
  }
  uStack_d8 = 0;
  local_68 = CONCAT44(local_68._4_4_,(undefined4)local_a8);
                    /* try { // try from 0072e938 to 0072e943 has its CatchHandler @ 0072ea24 */
  FUN_0108146c(&local_e0,&local_70);
  FUN_0121cd54(param_1 + 8,&local_e0,0,0x7fffffff);
  FUN_0072ec74(param_1 + 10,&local_d0);
  if ((int)local_c8 != 0) {
    iVar1 = (int)local_c8 + -1;
    local_c8 = CONCAT44(local_c8._4_4_,iVar1);
    FUN_0121c4d4(local_d0 + (long)iVar1 * 2);
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar4 = (long)(int)local_c8;
      local_c8._4_4_ = (int)((ulong)local_c8 >> 0x20);
      local_c8 = CONCAT44(local_c8._4_4_,(int)(lVar4 + -1));
      FUN_0121c4d4(local_d0 + (lVar4 + -1) * 2);
    }
  }
  if (local_c8._4_4_ != 0) {
    memset(local_d0,0,(long)local_c8._4_4_ << 4);
  }
  if (local_d0 != (undefined8 *)0x0) {
    operator_delete__(local_d0);
  }
  local_d0 = (undefined8 *)0xffffffffffffffff;
  local_c8 = 0x3fffffff7fffffff;
  FUN_0121c4d4(&local_e0);
  FUN_0121c4d4(&local_b0);
  FUN_0121c4d4(local_f0);
  local_90 = &DAT_013a97e0;
  FUN_0126cb58(&local_80);
  return;
}

