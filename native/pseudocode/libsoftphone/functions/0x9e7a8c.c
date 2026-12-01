// rea decompile_all
// name: FUN_009e7a8c
// address: 0x9e7a8c
// body: available
// range: 0x9e7a8c-0x9e7c53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009e7a8c(undefined8 *param_1,long param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  void *pvVar2;
  undefined8 uVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  undefined4 *local_90 [2];
  undefined4 *local_80;
  undefined8 local_78;
  undefined1 auStack_70 [16];
  void *local_60;
  undefined8 local_58;
  undefined4 *local_50;
  undefined8 uStack_48;
  
  FUN_0121c350(auStack_70,param_2 + 8,0,0x7fffffff);
                    /* try { // try from 009e7ad4 to 009e7adb has its CatchHandler @ 009e7c70 */
  FUN_0078413c(&local_60,param_2 + 0x18);
  uVar6 = param_4[1];
  puVar5 = (undefined4 *)*param_4;
  local_50 = (undefined4 *)*param_3;
  uStack_48 = CONCAT44(uStack_48._4_4_,*(undefined4 *)(param_3 + 1));
                    /* try { // try from 009e7af4 to 009e7aff has its CatchHandler @ 009e7c68 */
  FUN_0121c414(local_90,&local_50);
                    /* try { // try from 009e7b00 to 009e7b1f has its CatchHandler @ 009e7c78 */
  uVar3 = FUN_0121d138(local_90,0x2e,1);
  local_50 = puVar5;
  uStack_48 = uVar6;
  FUN_0121d03c(uVar3,&local_50);
  local_80 = (undefined4 *)((long)&local_78 + 4);
  local_50 = &DAT_002bc31a;
  if (local_90[0] != (undefined4 *)0x0) {
    local_50 = local_90[0];
  }
  local_78 = 0;
                    /* try { // try from 009e7b4c to 009e7b57 has its CatchHandler @ 009e7c58 */
  FUN_0121d03c(&local_80,&local_50);
  local_50 = &DAT_002bc31a;
  if (local_80 != (undefined4 *)0x0) {
    local_50 = local_80;
  }
  uStack_48 = CONCAT44(uStack_48._4_4_,(undefined4)local_78);
                    /* try { // try from 009e7b70 to 009e7b7b has its CatchHandler @ 009e7c54 */
  FUN_00963450(auStack_70,&local_50);
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  FUN_0121c688(param_1,auStack_70);
  uVar3 = local_58;
  pvVar2 = local_60;
  local_60 = (void *)0x0;
  local_58 = 0;
  param_1[2] = pvVar2;
  param_1[3] = uVar3;
  FUN_0121c4d4(&local_80);
  FUN_0121c4d4(local_90);
  if ((int)local_58 != 0) {
    iVar1 = (int)local_58 + -1;
    local_58 = CONCAT44(local_58._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_60 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar4 = (long)(int)local_58;
      local_58._4_4_ = (int)((ulong)local_58 >> 0x20);
      local_58 = CONCAT44(local_58._4_4_,(int)(lVar4 + -1));
      FUN_0121c4d4((void *)((long)local_60 + (lVar4 + -1) * 0x10));
    }
  }
  if (local_58._4_4_ != 0) {
    memset(local_60,0,(long)local_58._4_4_ << 4);
  }
  if (local_60 != (void *)0x0) {
    operator_delete__(local_60);
  }
  local_60 = (void *)0xffffffffffffffff;
  local_58 = 0x3fffffff7fffffff;
  FUN_0121c4d4(auStack_70);
  return;
}

