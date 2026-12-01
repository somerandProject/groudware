// rea decompile_all
// name: FUN_0119cb38
// address: 0x119cb38
// body: available
// range: 0x119cb38-0x119cde3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0119cb38(undefined1 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  uint uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  ulong uVar6;
  size_t __n;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  void *pvVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined1 local_108 [8];
  undefined8 local_100;
  undefined8 local_f8;
  undefined2 local_f0;
  undefined1 local_ee;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined2 local_68;
  void *local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  local_100 = 0;
  local_f8 = 0;
  uStack_e0 = 0;
  local_e8 = 0;
  uStack_d0 = 0;
  local_d8 = 0;
  uStack_c0 = 0;
  local_c8 = 0;
  uStack_b0 = 0;
  local_b8 = 0;
  uStack_a0 = 0;
  local_a8 = 0;
  uStack_90 = 0;
  local_98 = 0;
  uStack_80 = 0;
  local_88 = 0;
  uStack_70 = 0;
  local_78 = 0;
  uStack_48 = param_2[1];
  local_50 = *param_2;
  local_108[0] = 0xff;
  local_f0 = 0;
  local_ee = 0xff;
  local_68 = 0;
  local_60 = (void *)0x0;
  local_58 = 0;
                    /* try { // try from 0119cbac to 0119cbd7 has its CatchHandler @ 0119cde4 */
  uVar6 = FUN_0119bca8(local_108,&local_50,param_2);
  if ((uVar6 & 1) != 0) {
    uStack_48 = param_2[1];
    local_50 = *param_2;
    uVar6 = FUN_011a0730(&local_60,&local_50,param_2);
    if ((uVar6 & 1) != 0) {
      uVar2 = *param_1;
      *param_1 = local_108[0];
      uVar7 = *(undefined8 *)(param_1 + 8);
      *(undefined8 *)(param_1 + 8) = local_100;
      uVar4 = *(undefined2 *)(param_1 + 0x18);
      *(undefined2 *)(param_1 + 0x18) = local_f0;
      uVar3 = param_1[0x1a];
      param_1[0x1a] = local_ee;
      uVar8 = *(undefined8 *)(param_1 + 0x20);
      uVar17 = *(undefined8 *)(param_1 + 0x10);
      *(undefined8 *)(param_1 + 0x10) = local_f8;
      *(undefined8 *)(param_1 + 0x20) = local_e8;
      uVar9 = *(undefined8 *)(param_1 + 0x30);
      *(undefined8 *)(param_1 + 0x30) = local_d8;
      uVar18 = *(undefined8 *)(param_1 + 0x28);
      *(undefined8 *)(param_1 + 0x28) = uStack_e0;
      uVar10 = *(undefined8 *)(param_1 + 0x40);
      *(undefined8 *)(param_1 + 0x40) = local_c8;
      uVar19 = *(undefined8 *)(param_1 + 0x38);
      *(undefined8 *)(param_1 + 0x38) = uStack_d0;
      uVar11 = *(undefined8 *)(param_1 + 0x50);
      *(undefined8 *)(param_1 + 0x50) = local_b8;
      uVar20 = *(undefined8 *)(param_1 + 0x48);
      *(undefined8 *)(param_1 + 0x48) = uStack_c0;
      uVar12 = *(undefined8 *)(param_1 + 0x60);
      *(undefined8 *)(param_1 + 0x60) = local_a8;
      uVar21 = *(undefined8 *)(param_1 + 0x58);
      *(undefined8 *)(param_1 + 0x58) = uStack_b0;
      uVar13 = *(undefined8 *)(param_1 + 0x70);
      *(undefined8 *)(param_1 + 0x70) = local_98;
      uVar22 = *(undefined8 *)(param_1 + 0x68);
      *(undefined8 *)(param_1 + 0x68) = uStack_a0;
      uVar14 = *(undefined8 *)(param_1 + 0x80);
      *(undefined8 *)(param_1 + 0x80) = local_88;
      uVar23 = *(undefined8 *)(param_1 + 0x78);
      *(undefined8 *)(param_1 + 0x78) = uStack_90;
      uVar15 = *(undefined8 *)(param_1 + 0x90);
      *(undefined8 *)(param_1 + 0x90) = local_78;
      uVar24 = *(undefined8 *)(param_1 + 0x88);
      *(undefined8 *)(param_1 + 0x88) = uStack_80;
      uVar5 = *(undefined2 *)(param_1 + 0xa0);
      *(undefined2 *)(param_1 + 0xa0) = local_68;
      uVar25 = *(undefined8 *)(param_1 + 0x98);
      *(undefined8 *)(param_1 + 0x98) = uStack_70;
      pvVar16 = *(void **)(param_1 + 0xa8);
      *(void **)(param_1 + 0xa8) = local_60;
      uVar1 = *(uint *)(param_1 + 0xb4);
      *(long *)(param_1 + 0xb0) = local_58;
      local_108[0] = uVar2;
      local_100 = uVar7;
      local_f8 = uVar17;
      local_f0 = uVar4;
      local_ee = uVar3;
      local_e8 = uVar8;
      uStack_e0 = uVar18;
      local_d8 = uVar9;
      uStack_d0 = uVar19;
      local_c8 = uVar10;
      uStack_c0 = uVar20;
      local_b8 = uVar11;
      uStack_b0 = uVar21;
      local_a8 = uVar12;
      uStack_a0 = uVar22;
      local_98 = uVar13;
      uStack_90 = uVar23;
      local_88 = uVar14;
      uStack_80 = uVar24;
      local_78 = uVar15;
      uStack_70 = uVar25;
      local_68 = uVar5;
      local_60 = pvVar16;
      local_58._4_4_ = uVar1;
      if (param_3 == (undefined8 *)0x0) {
        uVar7 = 1;
      }
      else {
        *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_2 + 1);
        uVar7 = 1;
        *param_3 = *param_2;
      }
      goto LAB_0119cd7c;
    }
  }
  uVar7 = 0;
LAB_0119cd7c:
  uVar1 = local_58._4_4_;
  __n = (size_t)(int)local_58._4_4_;
  local_58 = (ulong)local_58._4_4_ << 0x20;
  if (uVar1 != 0) {
    memset(local_60,0,__n);
  }
  if (local_60 != (void *)0x0) {
    operator_delete__(local_60);
  }
  local_60 = (void *)0xffffffffffffffff;
  local_58 = 0x3fffffff7fffffff;
  FUN_0118ab54(&local_100);
  return uVar7;
}

