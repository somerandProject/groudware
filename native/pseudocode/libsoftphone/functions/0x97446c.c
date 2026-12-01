// rea decompile_all
// name: FUN_0097446c
// address: 0x97446c
// body: available
// range: 0x97446c-0x97476f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0097446c(undefined8 param_1,long param_2,undefined8 *param_3,int param_4)

{
  int iVar1;
  long lVar2;
  undefined *local_148;
  undefined4 local_140 [4];
  undefined *local_130;
  undefined4 local_128;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  void *local_60;
  undefined8 local_58;
  undefined **local_50;
  undefined4 local_48;
  
  local_148 = (undefined *)*param_3;
  local_140[0] = *(undefined4 *)(param_3 + 1);
                    /* try { // try from 009744a0 to 009744af has its CatchHandler @ 00974848 */
  FUN_0121c414(&local_130,&local_148);
  local_148 = &DAT_002a4f57;
  if (param_4 != 0) {
    local_148 = &DAT_00281788;
  }
  local_140[0] = 1;
                    /* try { // try from 009744d8 to 009744ff has its CatchHandler @ 0097484c */
  FUN_0121c414(auStack_120,&local_148);
  FUN_0121c350(auStack_110,param_2,0,0x7fffffff);
                    /* try { // try from 00974508 to 00974517 has its CatchHandler @ 00974844 */
  FUN_0121c350(&local_50,param_2 + 0xa0,0,0x7fffffff);
                    /* try { // try from 00974518 to 00974527 has its CatchHandler @ 00974830 */
  FUN_010832b0(&local_148,&local_50);
  FUN_0121c4d4(&local_50);
                    /* try { // try from 00974534 to 00974633 has its CatchHandler @ 00974858 */
  FUN_0121c350(auStack_100,local_140,0,0x7fffffff);
  FUN_0121c350(auStack_f0,param_2 + 0x10,0,0x7fffffff);
  FUN_0121c350(auStack_e0,param_2 + 0x60,0,0x7fffffff);
  FUN_0121c350(auStack_d0,param_2 + 0x30,0,0x7fffffff);
  FUN_0121c350(auStack_c0,param_2 + 0x40,0,0x7fffffff);
  FUN_0121c350(auStack_b0,param_2 + 0x20,0,0x7fffffff);
  FUN_0121c350(auStack_a0,param_2 + 0x70,0,0x7fffffff);
  FUN_0121c350(auStack_90,param_2 + 0x80,0,0x7fffffff);
  FUN_0121c350(auStack_80,param_2 + 0x90,0,0x7fffffff);
  FUN_0121c350(auStack_70,param_2 + 0x50,0,0x7fffffff);
  local_60 = (void *)0x0;
  local_58 = 0;
  local_48 = 0xd;
                    /* try { // try from 00974644 to 0097464f has its CatchHandler @ 00974780 */
  local_50 = &local_130;
  FUN_006abd44(&local_60,&local_50);
  FUN_0121c4d4(auStack_70);
  FUN_0121c4d4(auStack_80);
  FUN_0121c4d4(auStack_90);
  FUN_0121c4d4(auStack_a0);
  FUN_0121c4d4(auStack_b0);
  FUN_0121c4d4(auStack_c0);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e0);
  FUN_0121c4d4(auStack_f0);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_110);
  FUN_0121c4d4(auStack_120);
  FUN_0121c4d4(&local_130);
  FUN_0121c4d4(local_140);
  local_128 = 1;
  local_130 = &DAT_002ad895;
                    /* try { // try from 009746e4 to 009746f3 has its CatchHandler @ 00974770 */
  FUN_008e2c88(param_1,local_60,(void *)((long)local_60 + (long)(int)local_58 * 0x10),&local_130,
               &local_148);
  if ((int)local_58 != 0) {
    iVar1 = (int)local_58 + -1;
    local_58 = CONCAT44(local_58._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_60 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar2 = (long)(int)local_58;
      local_58._4_4_ = (int)((ulong)local_58 >> 0x20);
      local_58 = CONCAT44(local_58._4_4_,(int)(lVar2 + -1));
      FUN_0121c4d4((void *)((long)local_60 + (lVar2 + -1) * 0x10));
    }
  }
  if (local_58._4_4_ != 0) {
    memset(local_60,0,(long)local_58._4_4_ << 4);
  }
  if (local_60 != (void *)0x0) {
    operator_delete__(local_60);
  }
  return;
}

