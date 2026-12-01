// rea decompile_all
// name: FUN_00a58444
// address: 0xa58444
// body: available
// range: 0xa58444-0xa587c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a58444(long *param_1,undefined8 *param_2,undefined8 *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  int local_1a8 [2];
  long *local_1a0;
  undefined8 uStack_198;
  char *local_190;
  undefined4 local_188;
  undefined3 uStack_184;
  undefined1 local_181;
  undefined4 local_180;
  undefined7 local_17c;
  undefined1 uStack_175;
  undefined7 uStack_174;
  undefined1 local_16d;
  undefined7 local_16c;
  undefined1 uStack_165;
  undefined7 uStack_164;
  undefined1 local_15d;
  long *local_158;
  long *local_150;
  undefined1 auStack_148 [16];
  void *local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined7 uStack_120;
  undefined1 local_119;
  undefined7 uStack_118;
  undefined1 local_111;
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
  undefined1 local_d9;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 *local_c8;
  undefined4 uStack_c0;
  undefined1 uStack_bc;
  undefined2 uStack_bb;
  undefined1 uStack_b9;
  undefined7 uStack_b8;
  char local_b1;
  int local_b0;
  undefined4 uStack_ac;
  undefined3 uStack_a8;
  undefined1 local_a5;
  undefined8 local_a0;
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
  
  local_111 = 1;
  local_f9 = 1;
  local_e9 = 1;
  local_d9 = 1;
  local_b1 = '\x01';
  local_a5 = 1;
  local_60 = local_54;
  uStack_10c = 0;
  local_50 = local_44;
  local_b0 = 0;
  uStack_ac = 0x1000000;
  uStack_a8 = 0x100;
  local_190 = (char *)*param_2;
  local_128 = 0;
  uStack_120 = 0;
  local_119 = 0;
  uStack_118 = 0;
  local_110 = 2;
  local_188 = *(undefined4 *)(param_2 + 1);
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
  uStack_c0 = 0;
  uStack_bc = 0;
  uStack_bb = 0;
  uStack_b9 = 0;
  local_c8 = (undefined1 *)0x0;
  uStack_d0 = 0;
  local_d8 = 0;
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
  local_48 = 0;
  local_44[0] = 0;
  local_109 = 0;
                    /* try { // try from 00a5851c to 00a58527 has its CatchHandler @ 00a5882c */
  FUN_0121c414(auStack_148,&local_190);
  if (local_b1 == '\0') {
    FUN_0121cd54(&local_c8,auStack_148,0,0x7fffffff);
  }
  else {
    local_c8 = &uStack_bc;
    uStack_c0 = 0;
    uStack_bc = 0;
    FUN_0121c688(&local_c8,auStack_148);
    local_b1 = '\0';
  }
  FUN_0121c4d4(auStack_148);
  local_190 = "transportId";
  local_188 = 0xb;
                    /* try { // try from 00a58588 to 00a58597 has its CatchHandler @ 00a58824 */
  FUN_0121c414(auStack_148,&local_190);
  local_190 = (char *)*param_3;
  local_138 = (void *)0x0;
  local_130 = 0;
  local_188 = *(undefined4 *)(param_3 + 1);
                    /* try { // try from 00a585ac to 00a585b7 has its CatchHandler @ 00a587fc */
  FUN_0121c414(local_1a8,&local_190);
                    /* try { // try from 00a585bc to 00a585c7 has its CatchHandler @ 00a587ec */
  FUN_006aa684(&local_138,local_1a8,0);
  FUN_0121c4d4(local_1a8);
                    /* try { // try from 00a585d4 to 00a585e3 has its CatchHandler @ 00a587e8 */
  FUN_006aa814(&local_a0,auStack_148,0);
  if ((param_4 != 0) && (local_b0 = param_4, uStack_ac._3_1_ != '\0')) {
    uStack_ac = uStack_ac & 0xffffff;
  }
  local_190 = (char *)0x100000000000000;
  uStack_184 = 0;
  local_180 = 1;
  local_17c = 0;
  uStack_175 = 0;
  uStack_174 = 0;
  local_16d = 1;
  local_16c = 0;
  uStack_165 = 0;
  uStack_164 = 0;
  local_15d = 1;
  local_158 = (long *)0x0;
  local_150 = (long *)0x0;
  local_188 = 1;
  local_181 = 0;
  local_1a8[0] = 0;
  local_1a0 = (long *)0x0;
  uStack_198 = 0;
                    /* try { // try from 00a58658 to 00a5866b has its CatchHandler @ 00a587d0 */
  (**(code **)(**(long **)(DAT_014693a0 + 0x6c0) + 0x10))
            (*(long **)(DAT_014693a0 + 0x6c0),local_1a8,&local_128,&local_190);
  if ((local_1a8[0] < 1) || (lVar4 = *local_1a0, lVar4 == 0)) {
    *param_1 = 0;
  }
  else {
    iVar1 = *(int *)(lVar4 + 0xa4);
    *param_1 = lVar4;
    *(int *)(lVar4 + 0xa4) = iVar1 + 1;
  }
  FUN_00777e34(&local_1a0);
  plVar3 = local_150;
  if (local_150 != (long *)0x0) {
    if ((int)local_150[0x14] - 1U < 2) {
                    /* try { // try from 00a586c0 to 00a586c7 has its CatchHandler @ 00a587cc */
      FUN_0096ea60(local_150);
    }
    iVar1 = *(int *)((long)plVar3 + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)plVar3 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  plVar3 = local_158;
  if (local_158 != (long *)0x0) {
    if ((int)local_158[0x14] - 1U < 2) {
                    /* try { // try from 00a58700 to 00a58707 has its CatchHandler @ 00a587c8 */
      FUN_0096ea60(local_158);
    }
    iVar1 = *(int *)((long)plVar3 + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)plVar3 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  if ((int)local_130 != 0) {
    iVar1 = (int)local_130 + -1;
    local_130 = CONCAT44(local_130._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_138 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar4 = (long)(int)local_130;
      local_130._4_4_ = (int)((ulong)local_130 >> 0x20);
      local_130 = CONCAT44(local_130._4_4_,(int)(lVar4 + -1));
      FUN_0121c4d4((void *)((long)local_138 + (lVar4 + -1) * 0x10));
    }
  }
  if (local_130._4_4_ != 0) {
    memset(local_138,0,(long)local_130._4_4_ << 4);
  }
  if (local_138 != (void *)0x0) {
    operator_delete__(local_138);
  }
  local_138 = (void *)0xffffffffffffffff;
  local_130 = 0x3fffffff7fffffff;
  FUN_0121c4d4(auStack_148);
  FUN_006b0e70(&local_128);
  return;
}

