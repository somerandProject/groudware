// rea decompile_all
// name: FUN_0096db8c
// address: 0x96db8c
// body: available
// range: 0x96db8c-0x96de23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0096db8c(long *param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  undefined4 uStack_178;
  undefined3 uStack_174;
  undefined1 local_171;
  undefined4 local_170;
  undefined3 uStack_16c;
  undefined1 local_169;
  undefined4 local_168;
  undefined7 local_164;
  undefined1 uStack_15d;
  undefined7 uStack_15c;
  undefined1 local_155;
  undefined7 uStack_154;
  undefined1 local_14d;
  undefined7 uStack_14c;
  undefined1 local_145;
  undefined8 local_140;
  undefined8 uStack_138;
  int local_130 [2];
  long *local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined7 uStack_110;
  undefined1 local_109;
  undefined7 uStack_108;
  undefined1 local_101;
  undefined4 local_100;
  undefined3 uStack_fc;
  undefined1 local_f9;
  undefined7 local_f8;
  undefined1 uStack_f1;
  undefined7 uStack_f0;
  undefined1 local_e9;
  undefined7 local_e8;
  undefined1 uStack_e1;
  undefined7 uStack_e0;
  undefined1 local_d9;
  undefined7 local_d8;
  undefined1 uStack_d1;
  undefined7 uStack_d0;
  undefined1 local_c9;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined7 uStack_b0;
  undefined1 uStack_a9;
  undefined7 uStack_a8;
  undefined1 local_a1;
  undefined4 local_a0;
  undefined7 uStack_9c;
  undefined1 local_95;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined1 *local_50;
  undefined4 local_48;
  undefined1 local_44 [4];
  undefined1 *local_40;
  undefined4 local_38;
  undefined1 local_34 [4];
  
  if ((int)DAT_0145a330 < 1) {
    uVar7 = 0;
    if (DAT_0145a330 == 0) goto LAB_0096dc40;
  }
  else {
    uVar7 = 0;
    uVar8 = DAT_0145a330;
    do {
      uVar2 = uVar8 >> 1;
      uVar6 = (uint)uVar7;
      uVar1 = uVar2 + uVar6;
      bVar4 = *(ulong *)(DAT_0145a328 +
                        (-(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar1 << 4)) <
              param_2;
      if (bVar4) {
        uVar6 = uVar1 + 1;
      }
      uVar7 = (ulong)uVar6;
      uVar8 = uVar8 + ~uVar2;
      if (!bVar4) {
        uVar8 = uVar2;
      }
    } while (0 < (int)uVar8);
    if (uVar6 == DAT_0145a330) goto LAB_0096dc40;
  }
  if (*(ulong *)(DAT_0145a328 + (-(uVar7 >> 0x1f) & 0xfffffff000000000 | uVar7 << 4)) == param_2) {
    lVar5 = *(long *)(DAT_0145a328 + (long)(int)uVar7 * 0x10 + 8);
    *param_1 = lVar5;
    if (lVar5 == 0) {
      return;
    }
    *(int *)(lVar5 + 0xa4) = *(int *)(lVar5 + 0xa4) + 1;
    return;
  }
LAB_0096dc40:
  local_f8 = 0;
  local_a0 = 0;
  uStack_9c = 0x10001000000;
  uStack_f1 = 0;
  uStack_f0 = 0;
  local_50 = local_44;
  local_e8 = 0;
  uStack_e1 = 0;
  uStack_e0 = 0;
  local_d8 = 0;
  uStack_d1 = 0;
  uStack_d0 = 0;
  uStack_a8 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  local_70 = 0;
  uStack_58 = 0;
  local_60 = 0;
  local_40 = local_34;
  local_118 = 0;
  uStack_110 = 0;
  local_109 = 0;
  uStack_108 = 0;
  local_101 = 1;
  local_100 = 0;
  uStack_fc = 0;
  local_f9 = 1;
  local_e9 = 1;
  local_d9 = 1;
  local_c9 = 1;
  uStack_b0 = 0;
  uStack_a9 = 0;
  local_b8 = 0;
  uStack_c0 = 0;
  local_c8 = 0;
  local_a1 = 1;
  local_95 = 1;
  local_48 = 0;
  local_44[0] = 0;
  local_38 = 0;
  local_34[0] = 0;
                    /* try { // try from 0096dce4 to 0096dcf3 has its CatchHandler @ 0096de3c */
  FUN_006b1ea4(&local_c8,0,0,param_2,1);
  local_130[0] = 0;
  local_128 = (long *)0x0;
  local_120 = 0;
  uStack_174 = 0;
  uStack_178 = 0;
  local_171 = 1;
  local_170 = 0;
  uStack_16c = 0;
  local_169 = 1;
  local_168 = 1;
  local_164 = 0;
  uStack_15d = 0;
  uStack_15c = 0;
  local_155 = 1;
  uStack_14c = 0;
  uStack_154 = 0;
  local_14d = 0;
  local_145 = 1;
  local_140 = 0;
  uStack_138 = 0;
                    /* try { // try from 0096dd4c to 0096dd63 has its CatchHandler @ 0096de24 */
  (**(code **)(**(long **)(DAT_014693a0 + 0x6c0) + 0x10))
            (*(long **)(DAT_014693a0 + 0x6c0),local_130,&local_118,&uStack_178);
  FUN_0068c7fc(&uStack_138);
  FUN_0068c7fc(&local_140);
  if (local_130[0] == 1) {
    lVar5 = *local_128;
    *param_1 = lVar5;
    if (lVar5 != 0) {
      *(int *)(lVar5 + 0xa4) = *(int *)(lVar5 + 0xa4) + 1;
    }
  }
  else {
    *param_1 = 0;
  }
  if ((int)local_120 != 0) {
    iVar3 = (int)local_120 + -1;
    local_120 = CONCAT44(local_120._4_4_,iVar3);
    FUN_0068c7fc(local_128 + (long)iVar3 * 2);
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      lVar5 = (long)(int)local_120;
      local_120._4_4_ = (int)((ulong)local_120 >> 0x20);
      local_120 = CONCAT44(local_120._4_4_,(int)(lVar5 + -1));
      FUN_0068c7fc(local_128 + (lVar5 + -1) * 2);
    }
  }
  if (local_120._4_4_ != 0) {
    memset(local_128,0,(long)local_120._4_4_ << 4);
  }
  if (local_128 != (long *)0x0) {
    operator_delete__(local_128);
  }
  FUN_006b0e70(&local_118);
  return;
}

