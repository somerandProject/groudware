// rea decompile_all
// name: FUN_0097adfc
// address: 0x97adfc
// body: available
// range: 0x97adfc-0x97b10b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0097adfc(long *param_1,undefined8 param_2,undefined8 *param_3,int *param_4)

{
  undefined **ppuVar1;
  int iVar2;
  int iVar3;
  undefined **ppuVar4;
  long *plVar5;
  uint uVar6;
  long lVar7;
  undefined *local_1a0;
  undefined4 local_198;
  undefined3 uStack_194;
  undefined1 local_191;
  undefined4 local_190;
  undefined7 local_18c;
  undefined1 uStack_185;
  undefined7 uStack_184;
  undefined1 local_17d;
  undefined7 local_17c;
  undefined1 uStack_175;
  undefined7 uStack_174;
  undefined1 local_16d;
  long *local_168;
  long *local_160;
  undefined1 auStack_158 [16];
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
  undefined4 local_c0;
  undefined1 local_bc;
  undefined2 uStack_bb;
  undefined1 local_b9;
  undefined7 uStack_b8;
  char local_b1;
  undefined4 local_b0;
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
  
  local_50 = local_44;
  local_128 = 0;
  uStack_120 = 0;
  local_b0 = 0;
  uStack_ac = 0x1000000;
  uStack_a8 = 0x100;
  local_119 = 0;
  uStack_118 = 0;
  local_111 = 1;
  uStack_10c = 0;
  local_108 = 0;
  uStack_101 = 0;
  uStack_100 = 0;
  local_f9 = 1;
  local_f8 = 0;
  uStack_f1 = 0;
  uStack_f0 = 0;
  local_e9 = 1;
  local_e8 = 0;
  uStack_e1 = 0;
  uStack_e0 = 0;
  local_d9 = 1;
  uStack_b8 = 0;
  uStack_d0 = 0;
  local_d8 = 0;
  local_c0 = 0;
  local_bc = 0;
  uStack_bb = 0;
  local_b9 = 0;
  local_c8 = (undefined1 *)0x0;
  local_b1 = '\x01';
  local_a5 = 1;
  local_60 = local_54;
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
  ppuVar1 = &PTR_s_pendingDeliveredDnInfo_013cfb80;
  if (*param_4 != 0) {
    ppuVar1 = &PTR_s_pendingDisplayedDnInfo_013cfb90;
  }
  local_110 = 2;
  ppuVar4 = &PTR_s_pendingDeliveredDnInfo_013cfb80;
  if (*param_4 != 0) {
    ppuVar4 = &PTR_s_pendingDisplayedDnInfo_013cfb90;
  }
  local_44[0] = 0;
  local_109 = 0;
  local_1a0 = *ppuVar1;
  local_198 = *(undefined4 *)(ppuVar4 + 1);
                    /* try { // try from 0097aef8 to 0097af03 has its CatchHandler @ 0097b144 */
  FUN_0121c414(auStack_148,&local_1a0);
  local_138 = (void *)0x0;
  local_130 = 0;
                    /* try { // try from 0097af0c to 0097af17 has its CatchHandler @ 0097b128 */
  FUN_006aa814(&local_a0,auStack_148,0);
  local_1a0 = (undefined *)*param_3;
  local_198 = *(undefined4 *)(param_3 + 1);
                    /* try { // try from 0097af28 to 0097af33 has its CatchHandler @ 0097b124 */
  FUN_0121c414(auStack_158,&local_1a0);
  if (local_b1 == '\0') {
    FUN_0121cd54(&local_c8,auStack_158,0,0x7fffffff);
  }
  else {
    local_c8 = &local_bc;
    local_c0 = 0;
    local_bc = 0;
    FUN_0121c688(&local_c8,auStack_158);
    local_b1 = '\0';
  }
  FUN_0121c4d4(auStack_158);
  local_b0 = 1;
  if (uStack_ac._3_1_ != '\0') {
    uStack_ac = uStack_ac & 0xffffff;
  }
  local_191 = 1;
  local_190 = 1;
  local_17d = 1;
  local_16d = 1;
  local_18c = 0;
  uStack_185 = 0;
  uStack_184 = 0;
  local_17c = 0;
  uStack_175 = 0;
  uStack_174 = 0;
  local_168 = (long *)0x0;
  local_160 = (long *)0x0;
  local_1a0 = (undefined *)0x100000000000000;
  local_198 = 0;
  uStack_194 = 0;
                    /* try { // try from 0097afd0 to 0097afe3 has its CatchHandler @ 0097b114 */
  uVar6 = (**(code **)(*param_1 + 0x10))(param_1,param_2,&local_128,&local_1a0);
  plVar5 = local_160;
  if (local_160 != (long *)0x0) {
    if ((int)local_160[0x14] - 1U < 2) {
                    /* try { // try from 0097b000 to 0097b007 has its CatchHandler @ 0097b110 */
      FUN_0096ea60(local_160);
    }
    iVar2 = *(int *)((long)plVar5 + 0xa4);
    iVar3 = iVar2 + -1;
    *(int *)((long)plVar5 + 0xa4) = iVar3;
    if (iVar3 == 0 || iVar2 < 1) {
      (**(code **)(*plVar5 + 8))(plVar5);
    }
  }
  plVar5 = local_168;
  if (local_168 != (long *)0x0) {
    if ((int)local_168[0x14] - 1U < 2) {
                    /* try { // try from 0097b040 to 0097b047 has its CatchHandler @ 0097b10c */
      FUN_0096ea60(local_168);
    }
    iVar2 = *(int *)((long)plVar5 + 0xa4);
    iVar3 = iVar2 + -1;
    *(int *)((long)plVar5 + 0xa4) = iVar3;
    if (iVar3 == 0 || iVar2 < 1) {
      (**(code **)(*plVar5 + 8))(plVar5);
    }
  }
  if ((int)local_130 != 0) {
    iVar2 = (int)local_130 + -1;
    local_130 = CONCAT44(local_130._4_4_,iVar2);
    FUN_0121c4d4((void *)((long)local_138 + (long)iVar2 * 0x10));
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      lVar7 = (long)(int)local_130;
      local_130._4_4_ = (int)((ulong)local_130 >> 0x20);
      local_130 = CONCAT44(local_130._4_4_,(int)(lVar7 + -1));
      FUN_0121c4d4((void *)((long)local_138 + (lVar7 + -1) * 0x10));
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
  return uVar6 & 1;
}

