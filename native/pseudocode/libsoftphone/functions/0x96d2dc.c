// rea decompile_all
// name: FUN_0096d2dc
// address: 0x96d2dc
// body: available
// range: 0x96d2dc-0x96d86f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0096d2dc(double param_1,long param_2)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  long *plVar4;
  uint uVar5;
  long lVar6;
  undefined4 local_1d0 [2];
  long *local_1c8;
  undefined8 local_1c0;
  undefined4 local_1b8 [2];
  long *local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  long local_198;
  char *local_190;
  undefined4 local_188;
  undefined3 uStack_184;
  undefined1 local_181;
  undefined4 local_180;
  undefined7 local_17c;
  undefined1 uStack_175;
  undefined7 uStack_174;
  undefined1 local_16d;
  undefined7 uStack_16c;
  undefined1 local_165;
  undefined7 uStack_164;
  undefined1 local_15d;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  void *local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined7 uStack_120;
  undefined1 local_119;
  undefined7 uStack_118;
  char local_111;
  undefined4 local_110;
  undefined3 uStack_10c;
  undefined1 local_109;
  undefined7 local_108;
  undefined1 uStack_101;
  undefined7 uStack_100;
  undefined1 local_f9;
  undefined7 local_f8;
  undefined1 uStack_f1;
  undefined7 uStack_f0;
  undefined1 local_e9;
  undefined7 local_e8;
  undefined1 uStack_e1;
  undefined7 uStack_e0;
  char local_d9;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined7 uStack_c0;
  undefined1 local_b9;
  undefined7 uStack_b8;
  undefined1 local_b1;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined3 uStack_a8;
  undefined1 local_a5;
  long local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined1 *local_60;
  undefined4 local_58;
  undefined1 local_54 [4];
  undefined1 *local_50;
  undefined4 local_48;
  undefined1 local_44 [4];
  
  *(double *)(param_2 + 0x58) = param_1;
  if ((*(int *)(param_2 + 100) != 0) && (*(int *)(param_2 + 100) != 3)) {
    *(undefined4 *)(param_2 + 100) = 2;
  }
  local_128 = 0;
  uStack_120 = 0;
  local_111 = '\x01';
  local_b0 = 0;
  uStack_ac = 0x1000000;
  uStack_a8 = 0x100;
  local_50 = local_44;
  local_f9 = 1;
  local_e9 = 1;
  local_d9 = '\x01';
  local_b1 = 1;
  local_a5 = 1;
  local_60 = local_54;
  local_119 = 0;
  uStack_118 = 0;
  uStack_10c = 0;
  local_108 = 0;
  uStack_101 = 0;
  uStack_100 = 0;
  local_f8 = 0;
  uStack_f1 = 0;
  uStack_f0 = 0;
  local_e8 = 0;
  uStack_e1 = 0;
  uStack_e0 = 0;
  uStack_b8 = 0;
  uStack_d0 = 0;
  local_d8 = 0;
  uStack_c0 = 0;
  local_b9 = 0;
  uStack_c8 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  local_70 = 0;
  local_58 = 0;
  local_54[0] = 0;
  local_110 = 2;
  local_48 = 0;
  local_190 = "displayedDnInfo";
  local_44[0] = 0;
  local_188 = 0xf;
  local_109 = 0;
                    /* try { // try from 0096d3d4 to 0096d3df has its CatchHandler @ 0096d8a0 */
  FUN_0121c414(auStack_148,&local_190);
  local_138 = (void *)0x0;
  local_130 = 0;
                    /* try { // try from 0096d3e8 to 0096d45f has its CatchHandler @ 0096d8a8 */
  FUN_006aa814(&local_a0,auStack_148,0);
  local_b0 = 1;
  if (uStack_ac._3_1_ != '\0') {
    uStack_ac = uStack_ac & 0xffffff;
  }
  local_e8 = SUB87(param_1 + 0.001,0);
  uStack_e1 = (undefined1)((ulong)(param_1 + 0.001) >> 0x38);
  if (local_d9 != '\0') {
    local_d9 = '\0';
  }
  if (local_111 == '\0') {
    FUN_0121cbc8(&local_128,param_2,0,0x7fffffff);
  }
  else {
    FUN_0121c350(&local_128,param_2,0,0x7fffffff);
    local_111 = '\0';
  }
  local_1b8[0] = 0;
  local_1b0 = (long *)0x0;
  local_1a8 = (void *)0x0;
  local_190 = (char *)0x100000000000000;
  local_188 = 0;
  uStack_184 = 0;
  local_181 = 1;
  local_180 = 1;
  local_17c = 0;
  uStack_175 = 0;
  uStack_174 = 0;
  local_16d = 1;
  uStack_164 = 0;
  uStack_16c = 0;
  local_165 = 0;
  local_15d = 1;
  local_158 = 0;
  uStack_150 = 0;
                    /* try { // try from 0096d4bc to 0096d4cf has its CatchHandler @ 0096d890 */
  uVar2 = (**(code **)(**(long **)(DAT_014693a0 + 0x6c0) + 0x10))
                    (*(long **)(DAT_014693a0 + 0x6c0),local_1b8,&local_128,&local_190);
  FUN_0068c7fc(&uStack_150);
  FUN_0068c7fc(&local_158);
  if ((uVar2 & 1) != 0) {
    if ((int)local_1a8 != 0) {
      lVar6 = (long)(int)local_1a8 << 4;
      plVar4 = local_1b0;
      do {
        local_198 = *plVar4;
        uVar3 = *(undefined8 *)(DAT_014693a0 + 0x7e0);
        if (local_198 == 0) {
          local_198 = 0;
        }
        else {
          *(int *)(local_198 + 0xa4) = *(int *)(local_198 + 0xa4) + 1;
        }
                    /* try { // try from 0096d520 to 0096d527 has its CatchHandler @ 0096d8e0 */
        FUN_00ae28e0(uVar3,&local_198);
        FUN_006bcbd0(&local_198);
        plVar4 = plVar4 + 2;
        lVar6 = lVar6 + -0x10;
      } while (lVar6 != 0);
    }
  }
  if ((int)local_1a8 != 0) {
    iVar1 = (int)local_1a8 + -1;
    local_1a8 = (void *)CONCAT44(local_1a8._4_4_,iVar1);
    FUN_0068c7fc(local_1b0 + (long)iVar1 * 2);
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar6 = (long)(int)local_1a8;
      local_1a8._4_4_ = (int)((ulong)local_1a8 >> 0x20);
      local_1a8 = (void *)CONCAT44(local_1a8._4_4_,(int)(lVar6 + -1));
      FUN_0068c7fc(local_1b0 + (lVar6 + -1) * 2);
    }
  }
  if (local_1a8._4_4_ != 0) {
    memset(local_1b0,0,(long)local_1a8._4_4_ << 4);
  }
  if (local_1b0 != (long *)0x0) {
    operator_delete__(local_1b0);
  }
  local_190 = "deleteAfterDisplayedInSeconds";
  local_188 = 0x1d;
                    /* try { // try from 0096d5b8 to 0096d5c3 has its CatchHandler @ 0096d888 */
  FUN_0121c414(local_1b8,&local_190);
  local_1a8 = (void *)0x0;
  local_1a0 = 0;
  if ((int)uStack_98 != 0) {
    uVar2 = (long)(int)uStack_98 - 1;
    lVar6 = local_a0 + uVar2 * 0x20;
    uVar5 = (uint)uVar2;
    uStack_98 = CONCAT44(uStack_98._4_4_,uVar5);
    FUN_0065a1a8(lVar6 + 0x10);
    FUN_0121c4d4(lVar6);
    while (uVar5 != 0) {
      lVar6 = local_a0 + ((long)(int)uStack_98 + -1) * 0x20;
      uStack_98._4_4_ = (undefined4)((ulong)uStack_98 >> 0x20);
      uStack_98 = CONCAT44(uStack_98._4_4_,(int)((long)(int)uStack_98 + -1));
      FUN_0065a1a8(lVar6 + 0x10);
      FUN_0121c4d4(lVar6);
      uVar5 = (int)uVar2 - 1;
      uVar2 = (ulong)uVar5;
    }
  }
                    /* try { // try from 0096d620 to 0096d62f has its CatchHandler @ 0096d880 */
  FUN_006aa814(&local_a0,local_1b8,0);
  local_1d0[0] = 0;
  local_1c8 = (long *)0x0;
  local_1c0 = 0;
  local_190 = (char *)0x100000000000000;
  local_188 = 0;
  uStack_184 = 0;
  local_181 = 1;
  local_180 = 1;
  local_17c = 0;
  uStack_175 = 0;
  uStack_174 = 0;
  local_16d = 1;
  uStack_164 = 0;
  uStack_16c = 0;
  local_165 = 0;
  local_15d = 1;
  local_158 = 0;
  uStack_150 = 0;
                    /* try { // try from 0096d684 to 0096d697 has its CatchHandler @ 0096d870 */
  uVar2 = (**(code **)(**(long **)(DAT_014693a0 + 0x6c0) + 0x10))
                    (*(long **)(DAT_014693a0 + 0x6c0),local_1d0,&local_128,&local_190);
  FUN_0068c7fc(&uStack_150);
  FUN_0068c7fc(&local_158);
  if ((uVar2 & 1) != 0) {
    if ((int)local_1c0 != 0) {
      lVar6 = (long)(int)local_1c0 << 4;
      plVar4 = local_1c8;
      do {
        local_190 = (char *)*plVar4;
        *(int *)(local_190 + 0xa4) = *(int *)(local_190 + 0xa4) + 1;
                    /* try { // try from 0096d6d4 to 0096d6db has its CatchHandler @ 0096d8b0 */
        FUN_0097da00(param_1);
        FUN_006bcbd0(&local_190);
        plVar4 = plVar4 + 2;
        lVar6 = lVar6 + -0x10;
      } while (lVar6 != 0);
    }
  }
  if ((int)local_1c0 != 0) {
    iVar1 = (int)local_1c0 + -1;
    local_1c0 = CONCAT44(local_1c0._4_4_,iVar1);
    FUN_0068c7fc(local_1c8 + (long)iVar1 * 2);
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar6 = (long)(int)local_1c0;
      local_1c0._4_4_ = (int)((ulong)local_1c0 >> 0x20);
      local_1c0 = CONCAT44(local_1c0._4_4_,(int)(lVar6 + -1));
      FUN_0068c7fc(local_1c8 + (lVar6 + -1) * 2);
    }
  }
  if (local_1c0._4_4_ != 0) {
    memset(local_1c8,0,(long)local_1c0._4_4_ << 4);
  }
  if (local_1c8 != (long *)0x0) {
    operator_delete__(local_1c8);
  }
  if ((int)local_1a0 != 0) {
    iVar1 = (int)local_1a0 + -1;
    local_1a0 = CONCAT44(local_1a0._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_1a8 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar6 = (long)(int)local_1a0;
      local_1a0._4_4_ = (int)((ulong)local_1a0 >> 0x20);
      local_1a0 = CONCAT44(local_1a0._4_4_,(int)(lVar6 + -1));
      FUN_0121c4d4((void *)((long)local_1a8 + (lVar6 + -1) * 0x10));
    }
  }
  if (local_1a0._4_4_ != 0) {
    memset(local_1a8,0,(long)local_1a0._4_4_ << 4);
  }
  if (local_1a8 != (void *)0x0) {
    operator_delete__(local_1a8);
  }
  local_1a8 = (void *)0xffffffffffffffff;
  local_1a0 = 0x3fffffff7fffffff;
  FUN_0121c4d4(local_1b8);
  if ((int)local_130 != 0) {
    iVar1 = (int)local_130 + -1;
    local_130 = CONCAT44(local_130._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_138 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar6 = (long)(int)local_130;
      local_130._4_4_ = (int)((ulong)local_130 >> 0x20);
      local_130 = CONCAT44(local_130._4_4_,(int)(lVar6 + -1));
      FUN_0121c4d4((void *)((long)local_138 + (lVar6 + -1) * 0x10));
    }
  }
  if (local_130._4_4_ != 0) {
    memset(local_138,0,(long)local_130._4_4_ << 4);
  }
  if (local_138 != (void *)0x0) {
    operator_delete__(local_138);
  }
  local_130 = 0x3fffffff7fffffff;
  local_138 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(auStack_148);
  FUN_006b0e70(&local_128);
  return;
}

