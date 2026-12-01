// rea decompile_all
// name: FUN_011e2760
// address: 0x11e2760
// body: available
// range: 0x11e2760-0x11e2be3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011e2760(undefined8 param_1,undefined4 *param_2,undefined4 *param_3,long *param_4)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined4 *local_1a0;
  undefined4 local_198;
  undefined4 *local_190;
  undefined4 local_188;
  undefined4 *local_180;
  undefined4 local_178;
  undefined4 *local_170;
  undefined4 local_168;
  undefined4 *local_160;
  undefined4 local_158;
  undefined4 *local_150;
  undefined4 local_148;
  undefined4 *local_140;
  undefined4 local_138;
  undefined4 *local_130;
  undefined4 local_128;
  undefined4 *local_120;
  undefined4 local_118;
  undefined4 *local_110;
  undefined4 local_108;
  undefined4 *local_100;
  undefined4 local_f8;
  undefined4 *local_f0;
  undefined4 local_e8;
  long local_e0;
  long lStack_d8;
  undefined4 local_c8 [2];
  undefined4 *local_c0;
  undefined4 local_b8 [2];
  undefined4 *local_b0;
  undefined4 local_a8 [2];
  undefined4 *local_a0;
  undefined4 local_98 [2];
  undefined4 *local_90;
  undefined4 local_88 [2];
  undefined4 *local_80;
  undefined4 *local_78;
  undefined4 local_70;
  
  local_80 = local_88;
                    /* try { // try from 011e2798 to 011e27a7 has its CatchHandler @ 011e2bfc */
  FUN_0109c290(local_88,2,0);
  local_78 = *(undefined4 **)(param_2 + 2);
  local_90 = local_98;
  local_70 = *param_2;
  if (local_78 == param_2) {
    local_70 = 1;
  }
                    /* try { // try from 011e27c8 to 011e27d7 has its CatchHandler @ 011e2bf4 */
  FUN_0109becc(local_98,&local_78,0);
  local_a0 = local_a8;
                    /* try { // try from 011e27e0 to 011e27ef has its CatchHandler @ 011e2bec */
  FUN_0109c290(local_a8,1,0);
  local_b0 = local_b8;
                    /* try { // try from 011e27f8 to 011e2807 has its CatchHandler @ 011e2be4 */
  FUN_0109c290(local_b8,1,0);
  lStack_d8 = param_4[1];
  local_e0 = *param_4;
  local_c0 = local_c8;
  iVar2 = FUN_0109c414(&local_e0);
  if (iVar2 != 0) {
    uVar4 = iVar2 - 1;
    do {
      local_f0 = local_b0;
      local_e8 = local_b8[0];
      if (local_b0 == local_b8) {
        local_e8 = 1;
      }
                    /* try { // try from 011e2860 to 011e2b37 has its CatchHandler @ 011e2c08 */
      FUN_011b40a0(param_1,local_a8,&local_f0);
      local_78 = local_a0;
      local_70 = local_a8[0];
      if (local_a0 == local_a8) {
        local_70 = 1;
      }
      FUN_0109becc(local_b8,&local_78,0);
      uVar1 = uVar4 + 0x1f;
      if (-1 < (int)uVar4) {
        uVar1 = uVar4;
      }
      if ((*(uint *)(*param_4 + (long)(int)(((int)uVar1 >> 5 ^ 0xffffffffU) + (int)param_4[1]) * 4)
           >> (ulong)(uVar4 & 0x1f) & 1) == 0) {
        local_100 = local_80;
        local_f8 = local_88[0];
        if (local_80 == local_88) {
          local_f8 = 1;
        }
        FUN_011b40a0(param_1,local_98,&local_100);
        local_78 = *(undefined4 **)(param_2 + 2);
        local_70 = *param_2;
        if (local_78 == param_2) {
          local_70 = 1;
        }
        uVar3 = FUN_0109becc(local_c8,&local_78,0);
        local_110 = local_a0;
        local_108 = local_a8[0];
        if (local_a0 == local_a8) {
          local_108 = 1;
        }
        FUN_011b40a0(param_1,uVar3,&local_110);
        local_120 = local_c0;
        local_118 = local_c8[0];
        if (local_c0 == local_c8) {
          local_118 = 1;
        }
        FUN_011e2c3c(param_1,local_98,&local_120);
        FUN_011e22a8(param_1,local_88);
        local_78 = local_a0;
        local_70 = local_a8[0];
        if (local_a0 == local_a8) {
          local_70 = 1;
        }
        uVar3 = FUN_0109becc(local_c8,&local_78,0);
        local_130 = local_a0;
        local_128 = local_a8[0];
        if (local_a0 == local_a8) {
          local_128 = 1;
        }
        FUN_011e11e4(param_1,uVar3,&local_130);
        local_140 = local_c0;
        local_138 = local_c8[0];
        if (local_c0 == local_c8) {
          local_138 = 1;
        }
        FUN_011e2c3c(param_1,local_88,&local_140);
      }
      else {
        local_150 = *(undefined4 **)(param_3 + 2);
        local_148 = *param_3;
        if (local_150 == param_3) {
          local_148 = 1;
        }
        FUN_011b40a0(param_1,local_b8,&local_150);
        local_160 = local_90;
        local_158 = local_98[0];
        if (local_90 == local_98) {
          local_158 = 1;
        }
        FUN_011b40a0(param_1,local_88,&local_160);
        local_78 = *(undefined4 **)(param_2 + 2);
        local_70 = *param_2;
        if (local_78 == param_2) {
          local_70 = 1;
        }
        uVar3 = FUN_0109becc(local_c8,&local_78,0);
        local_170 = local_a0;
        local_168 = local_a8[0];
        if (local_a0 == local_a8) {
          local_168 = 1;
        }
        FUN_011b40a0(param_1,uVar3,&local_170);
        local_180 = local_c0;
        local_178 = local_c8[0];
        if (local_c0 == local_c8) {
          local_178 = 1;
        }
        FUN_011e2c3c(param_1,local_88,&local_180);
        FUN_011e22a8(param_1,local_98);
        local_78 = local_b0;
        local_70 = local_b8[0];
        if (local_b0 == local_b8) {
          local_70 = 1;
        }
        uVar3 = FUN_0109becc(local_c8,&local_78,0);
        local_190 = local_b0;
        local_188 = local_b8[0];
        if (local_b0 == local_b8) {
          local_188 = 1;
        }
        FUN_011e11e4(param_1,uVar3,&local_190);
        local_1a0 = local_c0;
        local_198 = local_c8[0];
        if (local_c0 == local_c8) {
          local_198 = 1;
        }
        FUN_011e2c3c(param_1,local_98,&local_1a0);
      }
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0xffffffff);
  }
  local_78 = local_a0;
  if (local_a0 == local_a8) {
    local_a8[0] = 1;
  }
                    /* try { // try from 011e2b58 to 011e2b93 has its CatchHandler @ 011e2c04 */
  local_70 = local_a8[0];
  FUN_0109becc(param_3,&local_78,0);
  local_78 = local_80;
  if (local_80 == local_88) {
    local_88[0] = 1;
  }
  local_70 = local_88[0];
  uVar3 = FUN_0109becc(param_2,&local_78,0);
  FUN_0109c34c(local_c8);
  FUN_0109c34c(local_b8);
  FUN_0109c34c(local_a8);
  FUN_0109c34c(local_98);
  FUN_0109c34c(local_88);
  return uVar3;
}

