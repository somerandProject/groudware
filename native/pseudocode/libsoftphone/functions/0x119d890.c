// rea decompile_all
// name: FUN_0119d890
// address: 0x119d890
// body: available
// range: 0x119d890-0x119daab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0119d890(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  ulong uVar2;
  ushort uVar3;
  ulong uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  ushort *puVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  ushort *local_c0;
  uint local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_38;
  
  iVar1 = *(int *)(param_2 + 1);
  uStack_48 = 0;
  local_50 = 0;
  local_38 = 0;
  local_40 = 0;
  uStack_68 = 0;
  local_70 = 0;
  local_58 = 0;
  local_60 = 0;
  uStack_88 = 0;
  local_90 = 0;
  local_78 = 0;
  local_80 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  local_98 = 0;
  local_a0 = 0;
  if (iVar1 == 0) {
    local_60 = 0;
    local_70 = 0;
    local_80 = 0;
    local_90 = 0;
    local_a0 = 0;
    local_b0 = 0;
    uStack_a8 = 0;
    local_98 = 0;
    uStack_88 = 0;
    local_78 = 0;
    uStack_68 = 0;
    local_58._0_4_ = 0;
LAB_0119d918:
    uVar23 = param_1[1];
    param_1[1] = uStack_a8;
    uVar16 = param_1[3];
    uVar14 = 1;
    uVar13 = *param_1;
    *param_1 = local_b0;
    uVar12 = param_1[2];
    param_1[2] = local_a0;
    uVar17 = param_1[5];
    uVar11 = param_1[4];
    param_1[4] = local_90;
    uVar10 = param_1[6];
    param_1[6] = local_80;
    uVar18 = param_1[7];
    uVar9 = param_1[8];
    param_1[8] = local_70;
    uVar8 = param_1[10];
    param_1[10] = local_60;
    uVar19 = param_1[9];
    param_1[9] = uStack_68;
    uVar21 = param_1[0xd];
    uVar20 = param_1[0xb];
    *(undefined4 *)(param_1 + 0xb) = (undefined4)local_58;
    *(undefined4 *)((long)param_1 + 0x5c) = local_58._4_4_;
    uVar6 = param_1[0xc];
    uVar7 = param_1[0xe];
    param_1[0xd] = uStack_48;
    uVar22 = param_1[0xf];
    param_1[3] = local_98;
    param_1[5] = uStack_88;
    param_1[7] = local_78;
    param_1[0xc] = local_50;
    param_1[0xe] = local_40;
    param_1[0xf] = local_38;
    local_b0 = uVar13;
    uStack_a8 = uVar23;
    local_a0 = uVar12;
    local_98 = uVar16;
    local_90 = uVar11;
    uStack_88 = uVar17;
    local_80 = uVar10;
    local_78 = uVar18;
    local_70 = uVar9;
    uStack_68 = uVar19;
    local_60 = uVar8;
    local_58 = uVar20;
    local_50 = uVar6;
    uStack_48 = uVar21;
    local_40 = uVar7;
    local_38 = uVar22;
  }
  else {
    if (1 < iVar1) {
      uVar5 = (uint)*(ushort *)*param_2;
      uVar5 = ((uVar5 & 0xff00) << 8 | uVar5 << 0x18) >> 0x10;
      if (uVar5 <= iVar1 - 2U) {
        if (uVar5 != 0) {
          puVar15 = (ushort *)*param_2 + 1;
          do {
            if (((int)uVar5 < 2) || (uVar5 - 2 < 2)) goto LAB_0119d8e4;
            uVar2 = ((ulong)puVar15[1] & 0xff00) << 0x28 | (ulong)puVar15[1] << 0x38;
            uVar3 = (ushort)(uVar2 >> 0x30);
            if (uVar5 - 4 < (uint)uVar3) goto LAB_0119d8e4;
            local_c0 = puVar15 + 2;
                    /* try { // try from 0119da58 to 0119da63 has its CatchHandler @ 0119daac */
            local_b8 = (uint)uVar3;
            uVar4 = FUN_0119dac0(&local_b0,
                                 (((ulong)*puVar15 & 0xff00) << 0x28 | (ulong)*puVar15 << 0x38) >>
                                 0x30,&local_c0);
            if ((uVar4 & 1) == 0) goto LAB_0119d8e4;
            uVar5 = (uVar5 - 2) - (uVar3 + 2);
            puVar15 = (ushort *)((long)puVar15 + (uVar2 >> 0x30) + 4);
          } while (uVar5 != 0);
        }
        goto LAB_0119d918;
      }
    }
LAB_0119d8e4:
    uVar14 = 0;
  }
  FUN_0118ba74(&local_b0);
  return uVar14;
}

