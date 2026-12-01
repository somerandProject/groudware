// rea decompile_all
// name: FUN_00c5b7a8
// address: 0xc5b7a8
// body: available
// range: 0xc5b7a8-0xc5b967 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00c5b7a8(undefined8 *param_1,undefined8 param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  size_t __n;
  long lVar4;
  long *local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [8];
  int local_58;
  void *local_50;
  undefined8 local_48;
  long *local_40;
  undefined1 local_38 [8];
  long *local_30;
  undefined8 local_28;
  
  uStack_68 = param_1[1];
  local_70 = *param_1;
  FUN_00c5b9c0(auStack_60,&local_70);
  if (local_58 == 0 && (int)local_48 == 0) {
    uStack_78 = param_1[1];
    local_80 = *param_1;
                    /* try { // try from 00c5b7ec to 00c5b7f7 has its CatchHandler @ 00c5b9a0 */
    FUN_013027b0(&local_40,&local_80);
    if (local_40 == (long *)0x0) {
      uVar3 = 0;
      goto joined_r0x00c5b8c8;
    }
    local_30 = (long *)0x0;
    local_28 = 0;
                    /* try { // try from 00c5b804 to 00c5b82f has its CatchHandler @ 00c5b968 */
    uVar3 = FUN_01219ae4(local_40,&local_30);
    if ((uVar3 & 1) != 0) {
      local_90 = local_30;
      local_88 = (undefined4)local_28;
      FUN_0121cc9c(param_2,&local_90);
    }
    uVar2 = local_28._4_4_;
    __n = (size_t)(int)local_28._4_4_;
    local_28 = (ulong)local_28._4_4_ << 0x20;
    if (uVar2 != 0) {
      memset(local_30,0,__n);
    }
    if (local_30 != (long *)0x0) {
      operator_delete__(local_30);
    }
    if (local_40 != (long *)0x0) {
      (**(code **)(*local_40 + 8))();
      goto joined_r0x00c5b8c8;
    }
  }
  else {
    local_40 = (long *)(local_38 + 4);
    local_38 = (undefined1  [8])0x0;
                    /* try { // try from 00c5b880 to 00c5b88b has its CatchHandler @ 00c5b990 */
    FUN_010816cc(auStack_60,&local_40);
    local_30 = (long *)&DAT_002bc31a;
    if (local_40 != (long *)0x0) {
      local_30 = local_40;
    }
    local_28 = CONCAT44(local_28._4_4_,local_38._0_4_);
                    /* try { // try from 00c5b8ac to 00c5b8b7 has its CatchHandler @ 00c5b98c */
    uVar3 = FUN_0107fb68(&local_30,param_2);
    FUN_0121c4d4(&local_40);
  }
joined_r0x00c5b8c8:
  if ((int)local_48 != 0) {
    iVar1 = (int)local_48 + -1;
    local_48._4_4_ = (int)((ulong)local_48 >> 0x20);
    local_48 = CONCAT44(local_48._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_50 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar4 = (long)(int)local_48;
      local_48._4_4_ = (int)((ulong)local_48 >> 0x20);
      local_48 = CONCAT44(local_48._4_4_,(int)(lVar4 + -1));
      FUN_0121c4d4((void *)((long)local_50 + (lVar4 + -1) * 0x10));
    }
  }
  if (local_48._4_4_ != 0) {
    memset(local_50,0,(long)local_48._4_4_ << 4);
  }
  if (local_50 != (void *)0x0) {
    operator_delete__(local_50);
  }
  local_50 = (void *)0xffffffffffffffff;
  local_48 = 0x3fffffff7fffffff;
  FUN_0121c4d4(auStack_60);
  return uVar3 & 1;
}

