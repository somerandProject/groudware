// rea decompile_all
// name: FUN_00ddcdcc
// address: 0xddcdcc
// body: available
// range: 0xddcdcc-0xddd10f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00ddcdcc(long param_1,undefined8 *param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined1 *puStack_180;
  undefined8 local_178;
  long lStack_170;
  undefined8 local_168;
  long lStack_160;
  undefined8 local_158;
  long lStack_150;
  undefined8 local_148;
  long lStack_140;
  undefined8 local_138;
  long lStack_130;
  undefined8 local_128;
  long lStack_120;
  undefined8 local_118;
  long lStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  long local_e8;
  undefined8 uStack_e0;
  long local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  long lStack_b0;
  undefined8 local_a8;
  long lStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  uVar5 = *(uint *)(param_1 + 0x6bc);
  iVar1 = (*(int *)(param_1 + 0x6b8) - uVar5) + 0x80;
  iVar7 = (int)uVar5 % 0x80;
  iVar2 = 0x80 - iVar7;
  if (iVar1 <= 0x80 - iVar7) {
    iVar2 = iVar1;
  }
  uVar6 = uVar5;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(param_1 + 0x6b8) + 1, *(int *)(param_1 + 0x6b8) = iVar1, iVar1 == 0x80)) {
    uVar6 = uVar5 - 0x80;
    *(undefined4 *)(param_1 + 0x6b8) = 0;
    uVar5 = uVar5 - 1;
    if (-1 < (int)uVar6) {
      uVar5 = uVar6;
    }
    iVar7 = uVar6 - (uVar5 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar7 * 8 + 0x6c0) = "parseSdp";
  *(uint *)(param_1 + 0x6bc) = uVar6 + 1;
  FUN_0122c3b8(&local_1b0);
  puStack_180 = (undefined1 *)((long)&local_178 + 4);
  local_98 = 0;
  lStack_170 = (long)&local_168 + 4;
  local_a8 = 0;
  lStack_140 = (long)&local_138 + 4;
  lStack_b0 = (long)&local_a8 + 4;
  lStack_160 = (long)&local_158 + 4;
  local_108 = 0;
  local_118 = 0;
  local_128 = 0;
  local_178 = 0;
  local_168 = 0;
  lStack_150 = (long)&local_148 + 4;
  lStack_130 = (long)&local_128 + 4;
  local_138 = 0;
  local_158 = 0;
  lStack_120 = (long)&local_118 + 4;
  local_e8 = (long)&uStack_e0 + 4;
  local_148 = 0;
  lStack_110 = (long)&local_108 + 4;
  local_d8 = (long)&uStack_d0 + 4;
  local_f8 = 0;
  uStack_100 = 0;
  uStack_f0 = 0;
  uStack_e0 = 0;
  lStack_a0 = (long)&local_98 + 4;
  uStack_d0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_b8 = 0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_68 = 0;
  local_78 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
                    /* try { // try from 00ddcf5c to 00ddcf6b has its CatchHandler @ 00ddd124 */
  uVar5 = FUN_00de277c(param_1,&local_1b0,param_3);
  if ((uVar5 & 1) != 0) {
    puVar10 = (undefined8 *)*param_2;
    if (puVar10 == (undefined8 *)0x0) {
                    /* try { // try from 00ddcf7c to 00ddcf83 has its CatchHandler @ 00ddd120 */
      puVar10 = operator_new(0x170);
                    /* try { // try from 00ddcf88 to 00ddcf8b has its CatchHandler @ 00ddd110 */
      FUN_0122c3b8();
      puVar11 = (undefined8 *)*param_2;
      *param_2 = puVar10;
      puVar10[0x27] = 0;
      puVar10[0x26] = 0;
      puVar10[0x29] = 0;
      puVar10[0x28] = 0;
      puVar10[0x23] = 0;
      puVar10[0x22] = 0;
      puVar10[0x25] = 0;
      puVar10[0x24] = 0;
      puVar10[0x1f] = 0;
      puVar10[0x1e] = 0;
      puVar10[0x21] = 0;
      puVar10[0x20] = 0;
      puVar10[0x1b] = 0;
      puVar10[0x1a] = 0;
      puVar10[0x1d] = 0;
      puVar10[0x1c] = 0;
      puVar10[0x17] = 0;
      puVar10[0x16] = 0;
      puVar10[0x19] = 0;
      puVar10[0x18] = 0;
      puVar10[0x13] = 0;
      puVar10[0x12] = 0;
      puVar10[0x15] = 0;
      puVar10[0x14] = 0;
      puVar10[0xf] = 0;
      puVar10[0xe] = 0;
      puVar10[0x11] = 0;
      puVar10[0x10] = 0;
      puVar10[0xb] = 0;
      puVar10[10] = 0;
      puVar10[0xd] = 0;
      puVar10[0xc] = 0;
      puVar10[7] = 0;
      puVar10[6] = 0;
      puVar10[9] = 0;
      puVar10[8] = 0;
      puVar10[6] = (long)puVar10 + 0x3c;
      puVar10[8] = (long)puVar10 + 0x4c;
      puVar10[0x17] = 0;
      puVar10[0x16] = 0;
      puVar10[0x19] = 0;
      puVar10[0x18] = 0;
      puVar10[0xc] = (long)puVar10 + 0x6c;
      puVar10[0xe] = (long)puVar10 + 0x7c;
      puVar10[10] = (long)puVar10 + 0x5c;
      puVar10[0x12] = (long)puVar10 + 0x9c;
      puVar10[0x14] = (long)puVar10 + 0xac;
      puVar10[0x10] = (long)puVar10 + 0x8c;
      puVar10[0x19] = (long)puVar10 + 0xd4;
      puVar10[0x1a] = 0;
      puVar10[0x1b] = (long)puVar10 + 0xe4;
      puVar10[0x1d] = 0;
      puVar10[0x1e] = 0;
      puVar10[0x20] = (long)puVar10 + 0x10c;
      *(undefined1 *)(puVar10 + 0x1f) = 0;
      *(undefined4 *)(puVar10 + 0x26) = 0;
      puVar10[0x22] = (long)puVar10 + 0x11c;
      puVar10[0x24] = 0;
      puVar10[0x25] = 0;
      puVar10[0x27] = 0;
      puVar10[0x28] = 0;
      *(undefined4 *)(puVar10 + 0x29) = 0;
      puVar10[0x2b] = 0;
      puVar10[0x2a] = 0;
      puVar10[0x2d] = 0;
      puVar10[0x2c] = 0;
      if ((puVar11 != puVar10) && (puVar11 != (undefined8 *)0x0)) {
        FUN_00d2e524(puVar11 + 6);
        FUN_0122c6f4(puVar11);
        operator_delete(puVar11);
        puVar10 = (undefined8 *)*param_2;
      }
    }
    uVar3 = *puVar10;
    uVar4 = puVar10[1];
    *puVar10 = local_1b0;
    uVar8 = puVar10[2];
    uVar12 = puVar10[3];
    uVar9 = puVar10[4];
    puVar10[1] = local_1a8;
    puVar10[2] = local_1a0;
    *(undefined4 *)(puVar10 + 3) = (undefined4)local_198;
    *(undefined4 *)((long)puVar10 + 0x1c) = local_198._4_4_;
    uVar13 = puVar10[5];
    puVar10[4] = local_190;
    *(undefined4 *)(puVar10 + 5) = (undefined4)local_188;
    *(undefined4 *)((long)puVar10 + 0x2c) = local_188._4_4_;
    local_1b0 = uVar3;
    local_1a8 = uVar4;
    local_1a0 = uVar8;
    local_198 = uVar12;
    local_190 = uVar9;
    local_188 = uVar13;
                    /* try { // try from 00ddd0dc to 00ddd0e3 has its CatchHandler @ 00ddd124 */
    FUN_0120c228(puVar10 + 6,&puStack_180);
  }
  FUN_00d2e524(&puStack_180);
  FUN_0122c6f4(&local_1b0);
  return uVar5 & 1;
}

