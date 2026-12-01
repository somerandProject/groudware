// rea decompile_all
// name: FUN_012efe34
// address: 0x12efe34
// body: available
// range: 0x12efe34-0x12f008b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012efe34(long *param_1,undefined8 param_2,long param_3,long param_4)

{
  bool bVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined **local_120;
  undefined8 local_118;
  undefined **local_110;
  long local_108;
  undefined8 local_100;
  undefined7 uStack_f8;
  undefined1 local_f1;
  undefined7 uStack_f0;
  bool local_e9;
  void *local_e8;
  undefined8 local_e0;
  undefined **local_d8;
  undefined **local_d0;
  undefined8 local_c8;
  undefined **local_c0;
  long local_b8;
  undefined1 auStack_b0 [32];
  undefined **local_90;
  undefined8 local_88;
  undefined **local_80;
  undefined8 uStack_78;
  undefined **local_70;
  undefined8 uStack_68;
  undefined **local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 local_48;
  
  local_88 = 0;
  local_90 = &PTR_FUN_013f7730;
  local_80 = &PTR_FUN_013f7730;
  uStack_78 = 0;
  local_70 = &PTR_FUN_013f7730;
  uStack_68 = 0;
  local_60 = &PTR_FUN_013f7730;
  uStack_58 = 0;
  local_c8 = *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 8);
  local_b8 = *(long *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18);
  if (local_b8 != 0) {
    *(int *)(local_b8 + 4) = *(int *)(local_b8 + 4) + 1;
  }
  local_c0 = &PTR_FUN_013a97c0;
  local_d8 = &PTR_LAB_013a9808;
  local_d0 = &PTR_LAB_013a9830;
                    /* try { // try from 012efee4 to 012efeeb has its CatchHandler @ 012f00e4 */
  FUN_006abc64(&local_e8,param_2);
  local_100 = 0;
  uStack_f8 = 0;
  local_f1 = 0;
  uStack_f0 = 0;
  local_e9 = true;
  bVar1 = *(char *)(param_3 + 0x17) == '\0';
  if (bVar1) {
    puVar3 = (undefined8 *)(param_3 + 7U & 0xfffffffffffffff8);
    local_50 = *puVar3;
    local_48 = *(undefined4 *)(puVar3 + 1);
                    /* try { // try from 012eff1c to 012eff27 has its CatchHandler @ 012f008c */
    FUN_00c74168(&local_100,&local_50);
  }
  local_e9 = !bVar1;
  local_118 = *(undefined8 *)(param_4 + 8);
  local_108 = *(long *)(param_4 + 0x18);
  if (local_108 != 0) {
    *(int *)(local_108 + 4) = *(int *)(local_108 + 4) + 1;
  }
  local_110 = &PTR_FUN_013a97c0;
  local_120 = &PTR_LAB_013e1af8;
                    /* try { // try from 012eff5c to 012eff7b has its CatchHandler @ 012f00a4 */
  FUN_012f0dd4(&local_90,auStack_b0,&local_d8,&local_e8,&local_100,&local_120);
  local_120 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_110);
  if (local_e9 == false) {
    FUN_00c740ac(&local_100);
    local_e9 = true;
  }
  if ((int)local_e0 != 0) {
    iVar2 = (int)local_e0 + -1;
    local_e0 = CONCAT44(local_e0._4_4_,iVar2);
    FUN_0121c4d4((void *)((long)local_e8 + (long)iVar2 * 0x10));
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      lVar4 = (long)(int)local_e0;
      local_e0._4_4_ = (int)((ulong)local_e0 >> 0x20);
      local_e0 = CONCAT44(local_e0._4_4_,(int)(lVar4 + -1));
      FUN_0121c4d4((void *)((long)local_e8 + (lVar4 + -1) * 0x10));
    }
  }
  if (local_e0._4_4_ != 0) {
    memset(local_e8,0,(long)local_e0._4_4_ << 4);
  }
  if (local_e8 != (void *)0x0) {
    operator_delete__(local_e8);
  }
  local_d0 = (undefined **)&DAT_013a97e0;
  local_e8 = (void *)0xffffffffffffffff;
  local_e0 = 0x3fffffff7fffffff;
  FUN_0126cb58(&local_c0);
                    /* try { // try from 012f0030 to 012f003b has its CatchHandler @ 012f0098 */
  FUN_0065ce14(&DAT_014a8430,auStack_b0);
  local_50 = 0;
  FUN_0064f074(auStack_b0,&local_50,4);
  FUN_0126cb58(&local_60);
  FUN_0126cb58(&local_70);
  FUN_0126cb58(&local_80);
  FUN_0126cb58(&local_90);
  return;
}

