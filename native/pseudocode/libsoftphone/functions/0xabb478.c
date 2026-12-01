// rea decompile_all
// name: FUN_00abb478
// address: 0xabb478
// body: available
// range: 0xabb478-0xabb65b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00abb478(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  int iVar1;
  void *pvVar2;
  undefined8 uVar3;
  long lVar4;
  long local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined4 local_78;
  char local_74 [4];
  undefined1 auStack_70 [16];
  void *local_60;
  undefined8 local_58;
  char *local_50;
  undefined4 local_48;
  
  *param_1 = &PTR_FUN_013d66d0;
  FUN_0121c350(param_1 + 1,param_2,0,0x7fffffff);
  param_1[3] = 0;
  param_1[4] = 0;
                    /* try { // try from 00abb4c4 to 00abb4db has its CatchHandler @ 00abb698 */
  FUN_0121c350(auStack_70,param_3,0,0x7fffffff);
                    /* try { // try from 00abb4e4 to 00abb4eb has its CatchHandler @ 00abb688 */
  FUN_0078413c(&local_60,param_3 + 0x10);
  local_90 = (long)&uStack_88 + 4;
  local_48 = *(undefined4 *)(param_2 + 1);
  local_50 = "";
  if ((char *)*param_2 != (char *)0x0) {
    local_50 = (char *)*param_2;
  }
  uStack_88 = 0;
                    /* try { // try from 00abb518 to 00abb523 has its CatchHandler @ 00abb670 */
  FUN_01237adc(&local_90,&local_50);
  local_48 = 10;
  local_50 = ".notifdata";
                    /* try { // try from 00abb538 to 00abb543 has its CatchHandler @ 00abb66c */
  FUN_0121d03c(&local_90,&local_50);
  local_80 = local_74;
  local_78 = 0;
  local_74[0] = '\0';
  FUN_0121c688(&local_80,&local_90);
  local_50 = "";
  if (local_80 != (char *)0x0) {
    local_50 = local_80;
  }
  local_48 = local_78;
                    /* try { // try from 00abb57c to 00abb587 has its CatchHandler @ 00abb65c */
  FUN_00963450(auStack_70,&local_50);
  *(undefined1 *)((long)param_1 + 0x34) = 0;
  param_1[5] = (undefined1 *)((long)param_1 + 0x34);
  *(undefined4 *)(param_1 + 6) = 0;
  FUN_0121c688(param_1 + 5,auStack_70);
  uVar3 = local_58;
  pvVar2 = local_60;
  local_60 = (void *)0x0;
  local_58 = 0;
  param_1[7] = pvVar2;
  param_1[8] = uVar3;
  FUN_0121c4d4(&local_80);
  FUN_0121c4d4(&local_90);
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

