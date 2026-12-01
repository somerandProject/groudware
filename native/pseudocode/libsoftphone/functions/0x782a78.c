// rea decompile_all
// name: FUN_00782a78
// address: 0x782a78
// body: available
// range: 0x782a78-0x782f13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00782a78(undefined8 param_1,undefined8 param_2,undefined8 param_3,long *param_4)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  long *plVar5;
  long lVar6;
  undefined **local_210;
  long local_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined7 uStack_1e8;
  undefined1 local_1e1;
  undefined7 uStack_1e0;
  long *local_1d8;
  undefined1 auStack_1d0 [16];
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [16];
  undefined1 auStack_1a0 [16];
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [16];
  undefined1 auStack_170 [16];
  void *local_160;
  undefined8 local_158;
  char local_14f;
  void *local_148;
  undefined8 local_140;
  void *local_138;
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  void *local_c0;
  undefined8 local_b8;
  char local_af;
  void *local_a8;
  undefined8 local_a0;
  void *local_98;
  undefined **local_90;
  undefined **local_88;
  undefined8 local_80;
  undefined **local_78;
  long local_70;
  undefined **local_68;
  undefined **local_60;
  undefined8 uStack_58;
  undefined **local_50;
  long lStack_48;
  
  local_138 = (void *)FUN_012a18cc(param_2);
  if (local_138 != (void *)0x0) {
    *(int *)((long)local_138 + 0x68) = *(int *)((long)local_138 + 0x68) + 1;
  }
                    /* try { // try from 00782ac0 to 00782acb has its CatchHandler @ 00782fa8 */
  local_98 = local_138;
  FUN_0073126c(auStack_130,param_3);
                    /* try { // try from 00782acc to 00782ad3 has its CatchHandler @ 00782f8c */
  plVar5 = (long *)FUN_00782724(param_1);
  if (local_138 != (void *)0x0) {
    *(int *)((long)local_138 + 0x68) = *(int *)((long)local_138 + 0x68) + 1;
  }
                    /* try { // try from 00782aec to 00782af7 has its CatchHandler @ 00782f7c */
  FUN_00782fb0(auStack_1d0,auStack_130);
  local_80 = *(undefined8 *)((long)param_4 + *(long *)(*param_4 + -0x18) + 8);
  local_208 = *(long *)((long)param_4 + *(long *)(*param_4 + -0x18) + 0x18);
  if (local_208 != 0) {
    *(int *)(local_208 + 4) = *(int *)(local_208 + 4) + 1;
  }
  local_1d8 = (long *)0x0;
  local_210 = &PTR_FUN_013a97c0;
  uStack_1f8 = 0;
  local_200 = 0;
  uStack_1e8 = 0;
  uStack_1f0 = 0;
  local_1e1 = 0;
  uStack_1e0 = 0;
  if (local_208 != 0) {
    *(int *)(local_208 + 4) = *(int *)(local_208 + 4) + 2;
  }
  local_78 = &PTR_FUN_013a97c0;
  local_88 = &PTR_LAB_013bb4b8;
  local_90 = &PTR_LAB_013bb490;
  local_50 = &PTR_FUN_013a97c0;
  local_68 = &PTR_LAB_013bb490;
  local_60 = &PTR_LAB_013bb4b8;
                    /* try { // try from 00782b8c to 00782b97 has its CatchHandler @ 00782f30 */
  local_70 = local_208;
  uStack_58 = local_80;
  lStack_48 = local_208;
  local_1d8 = (long *)FUN_00789748(&local_68);
  local_60 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_50);
  local_88 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_78);
                    /* try { // try from 00782bc8 to 00782bdb has its CatchHandler @ 00782f20 */
  uVar4 = (**(code **)(*plVar5 + 0x28))(plVar5,&local_138,auStack_1d0,&local_200);
  if (local_1d8 != (long *)0x0) {
                    /* try { // try from 00782bf0 to 00782bf7 has its CatchHandler @ 00782f1c */
    (**(code **)(*local_1d8 + 0x18))(local_1d8,&local_200);
    local_1d8 = (long *)0x0;
  }
  FUN_0126cb58(&local_210);
  if ((int)local_140 != 0) {
    iVar1 = (int)local_140 + -1;
    local_140 = CONCAT44(local_140._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_148 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar6 = (long)(int)local_140;
      local_140._4_4_ = (int)((ulong)local_140 >> 0x20);
      local_140 = CONCAT44(local_140._4_4_,(int)(lVar6 + -1));
      FUN_0121c4d4((void *)((long)local_148 + (lVar6 + -1) * 0x10));
    }
  }
  if (local_140._4_4_ != 0) {
    memset(local_148,0,(long)local_140._4_4_ << 4);
  }
  if (local_148 != (void *)0x0) {
    operator_delete__(local_148);
  }
  local_148 = (void *)0xffffffffffffffff;
  local_140 = 0x3fffffff7fffffff;
  if (local_14f == '\0') {
    local_14f = '\x01';
  }
  if ((int)local_158 != 0) {
    iVar1 = (int)local_158 + -1;
    local_158 = CONCAT44(local_158._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_160 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar6 = (long)(int)local_158;
      local_158._4_4_ = (int)((ulong)local_158 >> 0x20);
      local_158 = CONCAT44(local_158._4_4_,(int)(lVar6 + -1));
      FUN_0121c4d4((void *)((long)local_160 + (lVar6 + -1) * 0x10));
    }
  }
  if (local_158._4_4_ != 0) {
    memset(local_160,0,(long)local_158._4_4_ << 4);
  }
  if (local_160 != (void *)0x0) {
    operator_delete__(local_160);
  }
  local_158 = 0x3fffffff7fffffff;
  local_160 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(auStack_170);
  FUN_006a769c(auStack_180);
  FUN_0121c4d4(auStack_190);
  FUN_0121c4d4(auStack_1a0);
  FUN_0121c4d4(auStack_1b0);
  FUN_0121c4d4(auStack_1c0);
  FUN_0121c4d4(auStack_1d0);
  pvVar3 = local_138;
  if (local_138 != (void *)0x0) {
    if (*(int *)((long)local_138 + 100) == 2) {
                    /* try { // try from 00782d5c to 00782d63 has its CatchHandler @ 00782f18 */
      FUN_0096bf10(local_138);
    }
    iVar1 = *(int *)((long)pvVar3 + 0x68);
    iVar2 = iVar1 + -1;
    *(int *)((long)pvVar3 + 0x68) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      FUN_0096cc04(pvVar3);
      operator_delete(pvVar3);
    }
  }
  if ((int)local_a0 != 0) {
    iVar1 = (int)local_a0 + -1;
    local_a0 = CONCAT44(local_a0._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_a8 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar6 = (long)(int)local_a0;
      local_a0._4_4_ = (int)((ulong)local_a0 >> 0x20);
      local_a0 = CONCAT44(local_a0._4_4_,(int)(lVar6 + -1));
      FUN_0121c4d4((void *)((long)local_a8 + (lVar6 + -1) * 0x10));
    }
  }
  if (local_a0._4_4_ != 0) {
    memset(local_a8,0,(long)local_a0._4_4_ << 4);
  }
  if (local_a8 != (void *)0x0) {
    operator_delete__(local_a8);
  }
  local_a0 = 0x3fffffff7fffffff;
  local_a8 = (void *)0xffffffffffffffff;
  if (local_af == '\0') {
    local_af = '\x01';
  }
  if ((int)local_b8 != 0) {
    iVar1 = (int)local_b8 + -1;
    local_b8 = CONCAT44(local_b8._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_c0 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar6 = (long)(int)local_b8;
      local_b8._4_4_ = (int)((ulong)local_b8 >> 0x20);
      local_b8 = CONCAT44(local_b8._4_4_,(int)(lVar6 + -1));
      FUN_0121c4d4((void *)((long)local_c0 + (lVar6 + -1) * 0x10));
    }
  }
  if (local_b8._4_4_ != 0) {
    memset(local_c0,0,(long)local_b8._4_4_ << 4);
  }
  if (local_c0 != (void *)0x0) {
    operator_delete__(local_c0);
  }
  local_b8 = 0x3fffffff7fffffff;
  local_c0 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(auStack_d0);
  FUN_006a769c(auStack_e0);
  FUN_0121c4d4(auStack_f0);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_110);
  FUN_0121c4d4(auStack_120);
  FUN_0121c4d4(auStack_130);
  pvVar3 = local_98;
  if (local_98 != (void *)0x0) {
    if (*(int *)((long)local_98 + 100) == 2) {
                    /* try { // try from 00782ecc to 00782ed3 has its CatchHandler @ 00782f14 */
      FUN_0096bf10(local_98);
    }
    iVar1 = *(int *)((long)pvVar3 + 0x68);
    iVar2 = iVar1 + -1;
    *(int *)((long)pvVar3 + 0x68) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      FUN_0096cc04(pvVar3);
      operator_delete(pvVar3);
    }
  }
  return uVar4;
}

