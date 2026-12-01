// rea decompile_all
// name: FUN_00de277c
// address: 0xde277c
// body: available
// range: 0xde277c-0xde2b73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00de277c(long param_1,undefined8 *param_2,long param_3)

{
  int iVar1;
  long *plVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  uint uVar6;
  long *plVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  char *pcVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  char *local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 local_210;
  undefined8 local_208;
  undefined4 *local_200;
  undefined4 local_1f8;
  undefined *local_1f0;
  undefined4 local_1e8;
  char *local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined1 *puStack_1b0;
  undefined8 local_1a8;
  long lStack_1a0;
  undefined8 local_198;
  long lStack_190;
  undefined8 local_188;
  long lStack_180;
  undefined8 local_178;
  long lStack_170;
  undefined8 local_168;
  long lStack_160;
  undefined8 local_158;
  long lStack_150;
  undefined8 local_148;
  long lStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  long local_118;
  undefined8 uStack_110;
  long local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  long lStack_e0;
  undefined8 local_d8;
  long lStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined4 local_68;
  
  uVar4 = *(uint *)(param_1 + 0x6bc);
  iVar1 = (*(int *)(param_1 + 0x6b8) - uVar4) + 0x80;
  iVar9 = (int)uVar4 % 0x80;
  iVar3 = 0x80 - iVar9;
  if (iVar1 <= 0x80 - iVar9) {
    iVar3 = iVar1;
  }
  uVar6 = uVar4;
  if ((iVar3 == 0) &&
     (iVar1 = *(int *)(param_1 + 0x6b8) + 1, *(int *)(param_1 + 0x6b8) = iVar1, iVar1 == 0x80)) {
    uVar6 = uVar4 - 0x80;
    *(undefined4 *)(param_1 + 0x6b8) = 0;
    uVar4 = uVar4 - 1;
    if (-1 < (int)uVar6) {
      uVar4 = uVar6;
    }
    iVar9 = uVar6 - (uVar4 & 0xffffff80);
  }
  plVar2 = (long *)(param_3 + 0x10);
  *(char **)(param_1 + (long)iVar9 * 8 + 0x6c0) = "parseSdp";
  *(uint *)(param_1 + 0x6bc) = uVar6 + 1;
  uStack_1d8 = CONCAT44(uStack_1d8._4_4_,7);
  local_1e0 = "Headers";
  uVar4 = FUN_0122bc3c(plVar2,&local_1e0,0xffffffff);
  if (((int)uVar4 < 0) || (lVar12 = *(long *)(*plVar2 + (ulong)uVar4 * 8), lVar12 == 0)) {
    lVar12 = FUN_0122c33c();
  }
  local_1e0 = "Content-Type";
  uStack_1d8 = CONCAT44(uStack_1d8._4_4_,0xc);
  uVar4 = FUN_0122bc3c((long *)(lVar12 + 0x10),&local_1e0,0xffffffff);
  if (((int)uVar4 < 0) ||
     (lVar13 = *(long *)(*(long *)(lVar12 + 0x10) + (ulong)uVar4 * 8), lVar13 == 0)) {
    lVar13 = FUN_0122c33c();
  }
  FUN_0122c3b8(&local_1e0);
  lStack_160 = (long)&local_158 + 4;
  puStack_1b0 = (undefined1 *)((long)&local_1a8 + 4);
  local_c8 = 0;
  lStack_190 = (long)&local_188 + 4;
  local_d8 = 0;
  lStack_180 = (long)&local_178 + 4;
  lStack_e0 = (long)&local_d8 + 4;
  lStack_1a0 = (long)&local_198 + 4;
  local_138 = 0;
  local_148 = 0;
  local_158 = 0;
  local_168 = 0;
  local_178 = 0;
  local_188 = 0;
  local_1a8 = 0;
  local_198 = 0;
  lStack_170 = (long)&local_168 + 4;
  lStack_150 = (long)&local_148 + 4;
  local_128 = 0;
  uStack_130 = 0;
  uStack_120 = 0;
  local_118 = (long)&uStack_110 + 4;
  lStack_140 = (long)&local_138 + 4;
  uStack_110 = 0;
  lStack_d0 = (long)&local_c8 + 4;
  local_108 = (long)&uStack_100 + 4;
  uStack_100 = 0;
  local_f8 = 0;
  uStack_f0 = 0;
  local_e8 = 0;
  uStack_c0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_98 = 0;
  local_a8 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  local_1f0 = &DAT_002bf363;
  local_1e8 = 4;
                    /* try { // try from 00de29ac to 00de29b3 has its CatchHandler @ 00de2b7c */
  lVar13 = FUN_008f6710(lVar13 + 0x20,&local_1f0);
  plVar7 = *(long **)(lVar13 + 8);
  if ((*(int *)((long)plVar7 + -4) == 0xf) &&
     (*plVar7 == 0x746163696c707061 && *(long *)((long)plVar7 + 7) == 0x7064732f6e6f6974)) {
    local_68 = 4;
    local_70 = &DAT_0029a3d5;
                    /* try { // try from 00de2a10 to 00de2a5f has its CatchHandler @ 00de2b78 */
    uVar4 = FUN_0122bc3c(plVar2,&local_70,0xffffffff);
    if (((int)uVar4 < 0) || (lVar13 = *(long *)(*plVar2 + (ulong)uVar4 * 8), lVar13 == 0)) {
      lVar13 = FUN_0122c33c();
    }
    puVar8 = *(undefined4 **)(lVar13 + 8);
    local_200 = &DAT_002bc31a;
    if (puVar8 != (undefined4 *)0x0) {
      local_200 = puVar8;
    }
    local_1f8 = puVar8[-1];
    uVar5 = FUN_01211bf4(&puStack_1b0,&local_200);
    if ((uVar5 & 1) != 0) {
                    /* try { // try from 00de2a64 to 00de2b33 has its CatchHandler @ 00de2b74 */
      FUN_0122c3d4(&local_230,lVar12);
      uVar17 = local_1b8;
      uVar16 = local_1c0;
      uVar15 = local_1c8;
      uVar11 = local_1d0;
      uVar10 = uStack_1d8;
      pcVar14 = local_1e0;
      uStack_1d8 = uStack_228;
      local_1e0 = local_230;
      uStack_228 = uVar10;
      local_230 = pcVar14;
      local_1d0 = local_220;
      local_220 = uVar11;
      local_1c8 = local_218;
      local_218 = uVar15;
      local_1c0 = local_210;
      local_210 = uVar16;
      local_1b8 = local_208;
      local_208 = uVar17;
      FUN_0122c6f4(&local_230);
      uVar17 = param_2[1];
      pcVar14 = (char *)*param_2;
      uVar10 = param_2[2];
      param_2[1] = uStack_1d8;
      *param_2 = local_1e0;
      uVar15 = param_2[3];
      param_2[2] = local_1d0;
      param_2[3] = local_1c8;
      uVar11 = param_2[4];
      uVar16 = param_2[5];
      param_2[4] = local_1c0;
      param_2[5] = local_1b8;
      local_1e0 = pcVar14;
      uStack_1d8 = uVar17;
      local_1d0 = uVar10;
      local_1c8 = uVar15;
      local_1c0 = uVar11;
      local_1b8 = uVar16;
      FUN_0120c228(param_2 + 6,&puStack_1b0);
      FUN_00dd2f58(param_1,param_2 + 6);
      uVar10 = 1;
      goto LAB_00de2b40;
    }
  }
  uVar10 = 0;
LAB_00de2b40:
  FUN_00d2e524(&puStack_1b0);
  FUN_0122c6f4(&local_1e0);
  return uVar10;
}

