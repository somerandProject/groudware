// rea decompile_all
// name: FUN_00b7b944
// address: 0xb7b944
// body: available
// range: 0xb7b944-0xb7bbd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00b7b944(undefined8 param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  undefined4 uStack_1b8;
  undefined3 uStack_1b4;
  undefined1 local_1b1;
  undefined4 local_1b0;
  undefined3 uStack_1ac;
  undefined1 local_1a9;
  undefined4 local_1a8;
  undefined7 local_1a4;
  undefined1 uStack_19d;
  undefined7 uStack_19c;
  undefined1 local_195;
  undefined7 local_194;
  undefined1 uStack_18d;
  undefined7 uStack_18c;
  undefined1 local_185;
  long *local_180;
  long *local_178;
  undefined4 *local_170;
  undefined4 local_168;
  char *local_160;
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  void *local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined7 uStack_128;
  undefined1 local_121;
  undefined7 uStack_120;
  undefined1 local_119;
  undefined4 local_118;
  undefined3 uStack_114;
  undefined1 local_111;
  undefined7 local_110;
  undefined1 uStack_109;
  undefined7 uStack_108;
  undefined1 local_101;
  undefined7 local_100;
  undefined1 uStack_f9;
  undefined7 uStack_f8;
  undefined1 local_f1;
  undefined7 local_f0;
  undefined1 uStack_e9;
  undefined7 uStack_e8;
  undefined1 local_e1;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined7 uStack_c8;
  undefined1 local_c1;
  undefined7 uStack_c0;
  undefined1 local_b9;
  undefined4 local_b8;
  undefined7 uStack_b4;
  undefined1 local_ad;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined1 *local_68;
  undefined4 local_60;
  undefined1 local_5c [4];
  undefined1 *local_58;
  undefined4 local_50;
  undefined1 local_4c [4];
  undefined4 local_48 [2];
  undefined8 local_40;
  undefined8 uStack_38;
  
  local_48[0] = 0;
  local_b8 = 0;
  uStack_b4 = 0x10001000000;
  local_68 = local_5c;
  local_40 = 0;
  uStack_38 = 0;
  local_130 = 0;
  uStack_128 = 0;
  local_58 = local_4c;
  local_121 = 0;
  uStack_120 = 0;
  local_119 = 1;
  uStack_114 = 0;
  local_110 = 0;
  uStack_109 = 0;
  uStack_108 = 0;
  local_101 = 1;
  local_100 = 0;
  uStack_f9 = 0;
  uStack_f8 = 0;
  local_f1 = 1;
  local_f0 = 0;
  uStack_e9 = 0;
  uStack_e8 = 0;
  local_e1 = 1;
  uStack_c0 = 0;
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_c8 = 0;
  local_c1 = 0;
  uStack_d0 = 0;
  local_b9 = 1;
  local_ad = 1;
  uStack_a0 = 0;
  local_a8 = 0;
  uStack_90 = 0;
  local_98 = 0;
  uStack_80 = 0;
  local_88 = 0;
  uStack_70 = 0;
  local_78 = 0;
  local_118 = 1;
  local_60 = 0;
  local_5c[0] = 0;
  uStack_158 = 10;
  local_160 = "pushCallId";
  local_170 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    local_170 = (undefined4 *)*param_2;
  }
  local_168 = *(undefined4 *)(param_2 + 1);
  local_50 = 0;
  local_4c[0] = 0;
  local_111 = 0;
                    /* try { // try from 00b7ba2c to 00b7ba3b has its CatchHandler @ 00b7bbec */
  FUN_00a33be0(auStack_150,&local_160,&local_170);
                    /* try { // try from 00b7ba40 to 00b7ba4f has its CatchHandler @ 00b7bbf4 */
  FUN_006aa814(&local_a8,auStack_150,0);
  plVar4 = (long *)FUN_00bb8570();
  local_1a4 = 0;
  uStack_19d = 0;
  uStack_19c = 0;
  local_194 = 0;
  local_1b1 = 1;
  local_1a9 = 1;
  local_1a8 = 1;
  local_195 = 1;
  local_185 = 1;
  uStack_18d = 0;
  uStack_18c = 0;
  local_180 = (long *)0x0;
  local_178 = (long *)0x0;
  uStack_1b4 = 0;
  uStack_1b8 = 0;
  local_1b0 = 0;
  uStack_1ac = 0;
                    /* try { // try from 00b7ba94 to 00b7baa3 has its CatchHandler @ 00b7bbdc */
  uVar3 = (**(code **)(*plVar4 + 0x10))(plVar4,local_48,&local_130,&uStack_1b8);
  plVar4 = local_178;
  if (local_178 != (long *)0x0) {
    if ((int)local_178[0x14] - 1U < 2) {
                    /* try { // try from 00b7bac0 to 00b7bac7 has its CatchHandler @ 00b7bbd8 */
      FUN_0096ea60(local_178);
    }
    iVar1 = *(int *)((long)plVar4 + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)plVar4 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
  plVar4 = local_180;
  if (local_180 != (long *)0x0) {
    if ((int)local_180[0x14] - 1U < 2) {
                    /* try { // try from 00b7bb00 to 00b7bb07 has its CatchHandler @ 00b7bbd4 */
      FUN_0096ea60(local_180);
    }
    iVar1 = *(int *)((long)plVar4 + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)plVar4 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
  if ((int)local_138 != 0) {
    iVar1 = (int)local_138 + -1;
    local_138 = CONCAT44(local_138._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_140 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar5 = (long)(int)local_138;
      local_138._4_4_ = (int)((ulong)local_138 >> 0x20);
      local_138 = CONCAT44(local_138._4_4_,(int)(lVar5 + -1));
      FUN_0121c4d4((void *)((long)local_140 + (lVar5 + -1) * 0x10));
    }
  }
  if (local_138._4_4_ != 0) {
    memset(local_140,0,(long)local_138._4_4_ << 4);
  }
  if (local_140 != (void *)0x0) {
    operator_delete__(local_140);
  }
  local_140 = (void *)0xffffffffffffffff;
  local_138 = 0x3fffffff7fffffff;
  FUN_0121c4d4(auStack_150);
  FUN_006b0e70(&local_130);
  FUN_00777e34(&local_40);
  return uVar3 & 1;
}

